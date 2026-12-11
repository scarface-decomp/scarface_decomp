"""The verifier's checks on a function's exception frame (the PC build's /EHsc code), with the real cl.exe
13.10.3052 (skipped when it is not installed). Each test compiles a small class, lays the object file out
at made-up addresses the way a linker would (the "original"), and checks the same source against it."""
import struct

import msvc_verify as MV

from conftest import FLAGS, needs_compiler

pytestmark = needs_compiler

BASE = 0x00500000
CXX = 0x00600000            # where the made-up original keeps __CxxFrameHandler
BASE_DTOR = 0x00601000      # Base::~Base in the made-up original
BASE_VT = 0x00602010        # Base's vtable there (its type information is at 0x00602100)
MEMBER_DTOR = 0x00603000    # the destructor of a class without type information

SRC = """
void __cdecl sub_00604000(void* p);
class Base { public: Base() { m_Field04 = 0; } virtual ~Base(); int m_Field04; };
class Derived : public Base { public: Derived(int a); int m_Field08; };
Derived::Derived(int a) { m_Field08 = a; sub_00604000(this); }
"""


class Image:
    """Bytes at made-up addresses."""
    kind = "made-up"
    image_base = 0x00400000

    def __init__(self):
        self.parts = {}

    @property
    def sections(self):
        """What the hard-coded-address check asks for: where the image's bytes are."""
        from sf_binaries import Section
        return [Section("made-up", va, len(data), 0, len(data), False) for va, data in self.parts.items()]

    def put(self, va, data):
        self.parts[va] = bytearray(data)

    def read(self, va, n):
        for start, data in self.parts.items():
            if start <= va and va + n <= start + len(data):
                return bytes(data[va - start:va - start + n])
        return None

    def poke(self, va, data):
        for start, blob in self.parts.items():
            if start <= va < start + len(blob):
                blob[va - start:va - start + len(data)] = data


def type_information(image, vt, td, name):
    """A vtable at vt whose run-time type information names `name` (.?AVBase@@)."""
    col = td + 0x200
    image.parts = {a: d for a, d in image.parts.items() if a not in (vt - 4, td)}
    image.put(vt - 4, struct.pack("<I", col) + b"\0" * 8)
    block = bytearray(0x300)
    block[8:8 + len(name)] = name.encode()
    struct.pack_into("<4I", block, 0x200, 0, 0, 0, td)
    image.put(td, block)


def link(src, match, externs, flags=FLAGS):
    """Compile src and lay its sections out from BASE on, relocations applied: (image, the function's address,
    its bytes, {symbol: address})."""
    cr = MV.compile_cpp(src, flags)
    assert cr.ok, cr.error
    coff = MV.CoffObject(cr.obj)
    fn, why = MV.select_function(coff.functions(), match)
    assert fn is not None, why
    at, where = BASE, {}
    for sec in coff.sections:
        where[sec.index] = at
        at += (len(sec.data) + 0x1F) & ~0xF
    image = Image()
    address = {}
    for s in coff.symbols.values():
        if s is None:
            continue
        if s.section > 0:
            address[s.index] = where[s.section] + s.value
        elif s.name == "__except_list":
            address[s.index] = 0
        elif s.name in externs:
            address[s.index] = externs[s.name]
    for sec in coff.sections:
        data = bytearray(sec.data)
        for off, si, typ in sec.relocs:
            if si not in address or off + 4 > len(data):
                continue
            addend = struct.unpack_from("<i", data, off)[0]
            value = address[si] + addend
            if typ == MV.REL_REL32:
                value -= where[sec.index] + off + 4
            elif typ != MV.REL_DIR32:
                continue
            struct.pack_into("<I", data, off, value & 0xFFFFFFFF)
        image.put(where[sec.index], data)
    va = where[fn.section] + fn.offset
    names = {s.name: address.get(s.index) for s in coff.symbols.values() if s is not None}
    return image, va, image.read(va, fn.size), names


def original(src=SRC, match="??0Derived@@", externs=None):
    ext = {"___CxxFrameHandler": CXX, "??1Base@@UAE@XZ": BASE_DTOR, "?sub_00604000@@YAXPAX@Z": 0x00604000,
           "??1Class_00603000@@QAE@XZ": MEMBER_DTOR}
    ext.update(externs or {})
    image, va, code, names = link(src, match, ext)
    image.put(BASE_DTOR, (bytes.fromhex("C7 01") + struct.pack("<I", BASE_VT) + b"\xC3").ljust(64, b"\xCC"))   # mov [ecx], vtable; ret
    type_information(image, BASE_VT, 0x00602100, ".?AVBase@@")
    return image, va, code, names


def check(image, va, code, src=SRC, match="??0Derived@@", names=True):
    known = {"__CxxFrameHandler": CXX} if names else {}
    return MV.verify_submission(src, code, FLAGS, match, fn_va=va, image=image, known_names=known)


def test_a_frame_that_is_the_same_is_fully_checked():
    image, va, code, _ = original()
    r = check(image, va, code)
    assert r["ok"] and r["is_exact"] and r["reloc_unverified"] == 0 and not r["reloc_mismatch"]
    assert code[:2] == b"\x6A\xFF"                       # it really has a frame: push -1; push handler


def test_another_unwind_function_is_not_a_match():
    image, va, code, names = original()
    funclet = names["__ehhandler$??0Derived@@QAE@H@Z"] - 8      # mov ecx,[ebp-10h]; jmp ~Base, right before the stub
    assert image.read(funclet, 4) == bytes.fromhex("8B 4D F0 E9")
    image.poke(funclet, bytes.fromhex("8B 4D EC"))              # the original destroys something else
    r = check(image, va, code)
    assert r["ok"] and not r["is_exact"] and "unwind function" in " ".join(r["reloc_mismatch"])


def test_another_number_of_states_is_not_a_match():
    image, va, code, names = original()
    stub = names["__ehhandler$??0Derived@@QAE@H@Z"]
    info = struct.unpack("<I", image.read(stub + 1, 4))[0]
    image.poke(info + 4, struct.pack("<I", 2))                  # the original's frame has two states
    r = check(image, va, code)
    assert r["ok"] and not r["is_exact"] and "exception frame differs" in " ".join(r["reloc_mismatch"])


def test_the_frame_handler_has_to_be_tied_to_its_address():
    image, va, code, _ = original()
    r = check(image, va, code, names=False)                     # nothing says where __CxxFrameHandler is
    assert r["ok"] and r["is_exact"] and r["reloc_unverified"] == 1


def test_a_destructor_is_tied_by_the_vtable_it_stores():
    image, va, code, _ = original()
    type_information(image, BASE_VT, 0x00602100, ".?AVOther@@")  # the function there is another class's destructor
    r = check(image, va, code)
    assert r["ok"] and r["reloc_unverified"] == 1


def test_rtti_destructor_rule_reads_the_first_store_only():
    image = Image()
    type_information(image, BASE_VT, 0x00602100, ".?AVBase@@")
    image.put(BASE_DTOR, (bytes.fromhex("C7 01") + struct.pack("<I", BASE_VT) + b"\xC3").ljust(64, b"\xCC"))
    assert MV.rtti_vouches_destructor("??1Base@@UAE@XZ", image, BASE_DTOR)
    assert not MV.rtti_vouches_destructor("??1Derived@@UAE@XZ", image, BASE_DTOR)
    assert not MV.rtti_vouches_destructor("?Reset@Base@@QAEXXZ", image, BASE_DTOR)       # not a destructor's name
    image.put(BASE_DTOR, (b"\xE8\x00\x00\x00\x00" + bytes.fromhex("C7 01") + struct.pack("<I", BASE_VT) + b"\xC3").ljust(64, b"\xCC"))
    assert not MV.rtti_vouches_destructor("??1Base@@UAE@XZ", image, BASE_DTOR)           # a call comes first


def test_except_list_is_fs_zero():
    image, va, code, _ = original()
    at = code.index(bytes.fromhex("64 A1")) + 2
    image.poke(va + at, struct.pack("<I", 4))                   # the original reads fs:[4]
    r = check(image, va, image.read(va, len(code)))
    assert r["ok"] and not r["is_exact"] and "fs:[" in " ".join(r["reloc_mismatch"])


MEMBER = """
struct Class_00603000 { ~Class_00603000(); int m_Field00; };
class Base { public: virtual ~Base(); };
class Holder : public Base { public: virtual ~Holder(); Class_00603000 m_Field04; };
Holder::~Holder() {}
"""


def test_a_class_named_for_its_destructor_is_checked_against_that_address():
    image, va, code, _ = original(MEMBER, "??1Holder@@")
    r = check(image, va, code, MEMBER, "??1Holder@@")
    assert r["ok"] and r["is_exact"] and r["reloc_unverified"] == 0
    assert MV.destructor_named_for("??1Class_00603000@@QAE@XZ") == MEMBER_DTOR
    assert MV.destructor_named_for("??1Class_00603000_Part@@QAE@XZ") is None
    assert MV.constructor_named_for("??0Class_00603000@@QAE@XZ") == MEMBER_DTOR
    assert MV.constructor_named_for("??0Class_00603000@@QAE@HPBD@Z") == MEMBER_DTOR
    assert MV.constructor_named_for("??0Class_00603000_Part@@QAE@XZ") is None
    assert MV.constructor_named_for("??1Class_00603000@@QAE@XZ") is None
    # a class that needs both checked is named for both, constructor first
    assert MV.constructor_named_for("??0Class_00602000_and_00603000@@QAE@H@Z") == 0x00602000
    assert MV.destructor_named_for("??1Class_00602000_and_00603000@@QAE@XZ") == MEMBER_DTOR
    assert MV.destructor_named_for("??1Class_00602000_00603000@@QAE@XZ") is None
    assert MV.constructor_named_for("??0Class_00602000_and_Part@@QAE@XZ") is None

    image, va, code, _ = original(MEMBER, "??1Holder@@", {"??1Class_00603000@@QAE@XZ": 0x00603400})
    r = check(image, va, code, MEMBER, "??1Holder@@")           # the original's member destructor is elsewhere
    assert r["ok"] and r["reloc_unverified"] >= 1               # not tied: unverified, never a false match


def test_the_global_allocation_operators_are_tied_through_their_names():
    """`new T` calls ??2@YAPAXI@Z and a failed constructor's clean-up ??3@YAXPAX@Z: the functions names.json
    calls OperatorNew and OperatorDelete."""
    assert MV.GLOBAL_OPERATORS == {"??2@YAPAXI@Z": "OperatorNew", "??3@YAXPAX@Z": "OperatorDelete"}

    class Sym:
        name, section, value = "??3@YAXPAX@Z", 0, 0
    names = {"OperatorDelete": 0x0043CE70}
    assert MV._tied(None, Sym, None, 0x0043CE70, {}, names)[0] == "ok"
    assert MV._tied(None, Sym, None, 0x0043CE00, {}, names)[0] == "bad"


def test_a_class_named_for_its_operator_delete():
    """`??3Class_006E9810@@SAXPAX@Z` is the function at 0x006E9810; only the one-pointer form, only such a name."""
    assert MV.operator_delete_named_for("??3Class_006E9810@@SAXPAX@Z") == 0x006E9810
    assert MV.operator_delete_named_for("??3Class_006E9810@@SAXPAXH@Z") is None
    assert MV.operator_delete_named_for("??3Other@@SAXPAX@Z") is None

    class Sym:
        name, section, value = "??3Class_006E9810@@SAXPAX@Z", 0, 0
    assert MV._tied(None, Sym, None, 0x006E9810, {}, {})[0] == "ok"


def test_function_local_statics_are_tied_by_agreement():
    """A static local and its guard have no name the linker could be given: every reference must reach one
    address, that address must be data, and two statics may not share one."""
    class Sec:
        def __init__(self, code):
            self.chars = MV.IMAGE_SCN_CNT_CODE if code else 0
            self.is_code = code

    class Coff:
        sections = [Sec(True), Sec(False)]

    class Sym:
        def __init__(self, name, section=2):
            self.name, self.section, self.value = name, section, 0

    class Image:
        def section_of(self, va):
            return Sec(va < 0x00700000)

    fn = "?Lookup@@YAHXZ"
    cache, guard = Sym("?cache@?1??Lookup@@YAHXZ@4HA"), Sym("?$S1@?1??Lookup@@YAHXZ@4IA")
    assert MV.static_local_of(fn, cache, Coff) and MV.static_local_of(fn, guard, Coff)
    assert not MV.static_local_of("?Other@@YAHXZ", cache, Coff)          # another function's static
    assert not MV.static_local_of(fn, Sym("?table@@3HA"), Coff)          # a global
    assert not MV.static_local_of(fn, Sym(cache.name, 1), Coff)          # code, not data
    # a member taking a class nested in its own class: the back-reference is renumbered inside the static
    nested = "?f@C@@QAEXAAVRequest@1@PAVX@@M@Z"
    assert MV.static_local_of(nested, Sym("?s@?BD@??f@C@@QAEXAAVRequest@2@PAVX@@M@Z@4MA"), Coff)
    assert MV.static_local_of(nested, Sym("?$S1@?BD@??f@C@@QAEXAAVRequest@2@PAVX@@M@Z@4IA"), Coff)
    assert not MV.static_local_of(nested, Sym("?s@?BD@??g@C@@QAEXAAVRequest@2@PAVX@@M@Z@4MA"), Coff)
    seen = {}
    assert MV.tie_static(seen, cache, Image(), 0x0081C6E4)[0] == "ok"
    assert MV.tie_static(seen, cache, Image(), 0x0081C6E4)[0] == "ok"
    assert MV.tie_static(seen, cache, Image(), 0x0081C6E0)[0] == "bad"   # one static, two addresses
    assert MV.tie_static(seen, guard, Image(), 0x0081C6E4)[0] == "bad"   # two statics, one address
    assert MV.tie_static({}, guard, Image(), 0x00401000)[0] == "bad"     # in code


INIT_SRC = """
class Owner;
struct Row
{
    Row(void (Owner::*function)()) : m_Function(function) {}
    void (Owner::*m_Function)();
    int m_Field10;
    int m_Field14;
};
class Owner { public: void sub_00604000(); };
extern "C" { Row %s[2] = { Row(&Owner::sub_00604000), Row(0) }; }
"""


def test_the_start_up_code_of_a_global_is_picked_and_its_global_tied_by_name():
    """A table whose rows have a constructor is filled by start-up code the compiler writes and calls _$E1.
    That function is the target of a file that defines one such global (nothing in it can carry the sub_
    name), and the global itself, defined in the file and named for its address, is tied by that name."""
    ext = {"?sub_00604000@Owner@@QAEXXZ": 0x00604000}
    _image, _va, _code, names = link(INIT_SRC % "DAT_00000000", "sub_00500000", ext)
    at = names["_DAT_00000000"]                              # where this layout puts the table
    src = INIT_SRC % ("DAT_%08X" % at)
    image, va, code, names = link(src, "sub_00500000", ext)
    assert names["_DAT_%08X" % at] == at and len(code) > 20
    r = MV.verify_submission(src, code, FLAGS, "sub_%08X" % va, fn_va=va, image=image, known_names={})
    assert r["ok"] and r["is_exact"] and r["reloc_unverified"] == 0 and not r["reloc_mismatch"], r
    # the same code with the table named for another address is not a match
    wrong = INIT_SRC % ("DAT_%08X" % (at + 0x40))
    r = MV.verify_submission(wrong, code, FLAGS, "sub_%08X" % va, fn_va=va, image=image, known_names={})
    assert r["ok"] and not r["is_exact"] and "is named for" in " ".join(r["reloc_mismatch"]), r
