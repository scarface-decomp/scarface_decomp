"""The verifier's checks on addresses that carry no address in their name: an imported function's slot, the
linker's jump to an import, and a virtual function called by name. With the real cl.exe 13.10.3052 (skipped
when it is not installed); the "original" is the same source laid out at made-up addresses."""
import struct

import msvc_verify as MV

from conftest import FLAGS, needs_compiler
from test_exception_frames import Image, link

pytestmark = needs_compiler

SLOT = 0x00700010           # an import slot in the made-up original
THUNK = 0x00701000          # the linker's `jmp [slot]` there
METHOD = 0x00605000         # Shape::vfunc_01 in the made-up original

IMPORTED = """
extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
int __cdecl sub_00500000(const char* text) { return atoi(text) + 1; }
"""

THROUGH_A_JUMP = """
extern "C" int __cdecl _setjmp3(void* buffer, int count);
int __cdecl sub_00500000(void* buffer) { return _setjmp3(buffer, 0) + 1; }
"""

VIRTUAL = """
class Shape { public: virtual ~Shape(); virtual void vfunc_01(); int m_Field04; };
Shape::~Shape() { vfunc_01(); }
"""


def imports(image, table):
    """Make the made-up image answer as a PE file whose import slots are `table`."""
    image.kind = "pe"
    image.data = b"MZ"
    image._import_names = dict(table)
    return image


def shape(image, names):
    """Give Shape's vtable in the made-up original its run-time type information; the vtable's address."""
    vt, td = names["??_7Shape@@6B@"], 0x00702100
    block = bytearray(0x300)
    block[8:8 + len(b".?AVShape@@")] = b".?AVShape@@"
    struct.pack_into("<4I", block, 0x200, 0, 0, 0, td)
    image.put(td, block)
    image.poke(vt - 4, struct.pack("<I", td + 0x200))
    return vt


def check(image, va, code, src, match):
    return MV.verify_submission(src, code, FLAGS, match, fn_va=va, image=image, known_names={})


def test_an_import_is_checked_against_the_slot_of_its_own_name():
    image, va, code, _ = link(IMPORTED, "sub_00500000", {"__imp__atoi": SLOT})
    r = check(imports(image, {SLOT: "atoi"}), va, code, IMPORTED, "sub_00500000")
    assert r["ok"] and r["is_exact"] and r["reloc_unverified"] == 0 and r["reloc_checked"] == 1


DECORATED = """
extern "C" __declspec(dllimport) void __stdcall BinkSetVolume(void* bink, unsigned int track, int volume);
void __cdecl sub_00500000(void* bink) { BinkSetVolume(bink, 0, 100); }
"""


def test_a_library_that_exports_the_decorated_name_is_checked_by_it():
    """Bink exports `_BinkSetVolume@12`, underscore and argument bytes included, so the import table spells
    exactly what follows `__imp_` in the symbol. The plain name it would otherwise be compared with
    (BinkSetVolume) is not in the table; another function's decorated name is still a mismatch."""
    image, va, code, _ = link(DECORATED, "sub_00500000", {"__imp__BinkSetVolume@12": SLOT})
    r = check(imports(image, {SLOT: "_BinkSetVolume@12"}), va, code, DECORATED, "sub_00500000")
    assert r["ok"] and r["is_exact"] and r["reloc_unverified"] == 0 and r["reloc_checked"] == 1, r
    r = check(imports(image, {SLOT: "_BinkSetPan@12"}), va, code, DECORATED, "sub_00500000")
    assert r["ok"] and not r["is_exact"] and "import slot of '_BinkSetPan@12'" in " ".join(r["reloc_mismatch"])


def test_the_slot_of_another_import_is_not_a_match():
    image, va, code, _ = link(IMPORTED, "sub_00500000", {"__imp__atoi": SLOT})
    r = check(imports(image, {SLOT: "atol"}), va, code, IMPORTED, "sub_00500000")
    assert r["ok"] and not r["is_exact"] and "import slot of 'atol'" in " ".join(r["reloc_mismatch"])


def test_an_address_that_is_no_import_slot_stays_unchecked():
    image, va, code, _ = link(IMPORTED, "sub_00500000", {"__imp__atoi": SLOT})
    r = check(imports(image, {}), va, code, IMPORTED, "sub_00500000")
    assert r["ok"] and r["is_exact"] and r["reloc_unverified"] == 1


def test_import_names_are_read_the_way_an_import_table_spells_them():
    assert MV.import_named("__imp__atoi") == "atoi"
    assert MV.import_named("__imp__QueryPerformanceCounter@4") == "QueryPerformanceCounter"
    assert MV.import_named("__imp_??2@YAPAXI@Z") == "??2@YAPAXI@Z"
    assert MV.import_named("_atoi") == "" and MV.import_named("__imp_") == ""


def test_a_call_through_the_linkers_jump_is_checked_by_the_import_it_jumps_to():
    image, va, code, _ = link(THROUGH_A_JUMP, "sub_00500000", {"__setjmp3": THUNK})
    image.put(THUNK, b"\xFF\x25" + struct.pack("<I", SLOT) + b"\xCC" * 10)
    r = check(imports(image, {SLOT: "_setjmp3"}), va, code, THROUGH_A_JUMP, "sub_00500000")
    assert r["ok"] and r["is_exact"] and r["reloc_unverified"] == 0


def test_a_jump_to_another_import_is_not_a_match():
    image, va, code, _ = link(THROUGH_A_JUMP, "sub_00500000", {"__setjmp3": THUNK})
    image.put(THUNK, b"\xFF\x25" + struct.pack("<I", SLOT) + b"\xCC" * 10)
    r = check(imports(image, {SLOT: "longjmp"}), va, code, THROUGH_A_JUMP, "sub_00500000")
    assert r["ok"] and not r["is_exact"] and "calls the import 'longjmp'" in " ".join(r["reloc_mismatch"])


def test_a_virtual_function_called_by_name_is_checked_by_its_vtable_slot():
    image, va, code, names = link(VIRTUAL, "??1Shape@@", {"?vfunc_01@Shape@@UAEXXZ": METHOD})
    shape(image, names)
    r = check(image, va, code, VIRTUAL, "??1Shape@@")
    assert r["ok"] and r["is_exact"] and r["reloc_unverified"] == 0
    assert "slot 1 of the vtable" in " ".join(r["notes"])


def test_another_function_in_that_slot_leaves_the_call_unchecked():
    image, va, code, names = link(VIRTUAL, "??1Shape@@", {"?vfunc_01@Shape@@UAEXXZ": METHOD})
    image.poke(shape(image, names) + 4, struct.pack("<I", METHOD + 0x40))
    r = check(image, va, code, VIRTUAL, "??1Shape@@")
    assert r["ok"] and r["is_exact"] and r["reloc_unverified"] == 1


def test_a_vtable_the_type_information_does_not_name_for_the_class_vouches_for_nothing():
    image, va, code, names = link(VIRTUAL, "??1Shape@@", {"?vfunc_01@Shape@@UAEXXZ": METHOD})
    image.poke(names["??_7Shape@@6B@"] - 4, struct.pack("<I", 0))
    r = check(image, va, code, VIRTUAL, "??1Shape@@")
    assert r["ok"] and r["is_exact"] and r["reloc_unverified"] == 1


def test_a_c_import_declared_without_extern_c_is_left_unchecked():
    src = IMPORTED.replace('extern "C" ', "")
    image, va, code, _ = link(src, "sub_00500000", {"__imp_?atoi@@YAHPBD@Z": SLOT})
    r = check(imports(image, {SLOT: "atoi"}), va, code, src, "sub_00500000")
    assert r["ok"] and r["is_exact"] and r["reloc_unverified"] == 1 and 'extern "C"' in " ".join(r["notes"])
