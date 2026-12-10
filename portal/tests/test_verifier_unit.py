"""Verifier pieces that need neither the compiler nor the game files."""
import msvc_verify as MV
import queue_builder as QB
import reverify_all as RV
import name_hardcoded_addresses as NH
from msvc_verify import ObjFunction


# ---------------------------------------------------------------- address-named symbols

def test_address_named_symbols():
    assert MV.address_named("_DAT_00439DA4") == 0x00439DA4
    assert MV.address_named("?DAT_00439DA4@@3DA") == 0x00439DA4        # C++ decorated
    assert MV.address_named("?sub_00412340@@YAXXZ") == 0x00412340
    assert MV.address_named("@sub_0032C850@8") == 0x0032C850             # extern "C" __fastcall
    assert MV.address_named("?g_007F5A70@core@@3PAXA") == 0x007F5A70
    assert MV.address_named("_g_pCoreMemoryPool") is None
    assert MV.address_named("_DAT_0043") is None                       # needs all 8 digits
    assert MV.address_named("_mySub_00412340") is None


# ---------------------------------------------------------------- decorated-name hints

def test_split_scopes_respects_templates():
    assert MV._split_scopes("a::B<c::D>::E") == ["a", "B<c::D>", "E"]


def test_decorated_hint_forms():
    assert MV.decorated_hint("content::Stats", "vfunc_03") == "vfunc_03@Stats@content@"
    assert MV.decorated_hint("Stats", "~Stats") == "??_GStats@|??1Stats@"
    assert MV.decorated_hint("Path", "Path") == "??0Path@"
    assert MV.decorated_hint("ConcreteClassRep<EmpireHUD>", "CreateFromPool") == (
        "CreateFromPool@?$ConcreteClassRep@VEmpireHUD@@@|CreateFromPool@?$ConcreteClassRep@UEmpireHUD@@@")


def test_reverify_symbol_matching():
    assert RV.match_from_symbol("core::MemorySpaceAsyncRequest_Copy::vfunc_01") == "vfunc_01@MemorySpaceAsyncRequest_Copy@core@"
    assert RV.member_match("Stats", "~Stats") == "??_GStats@|??1Stats@"


def _fn(name):
    return ObjFunction(name, 1, 0, 1, b"\xC3", [])


def test_select_function_alternatives_and_ambiguity():
    funcs = [_fn("??_GStats@content@@UAEPAXI@Z"), _fn("??1Stats@content@@UAE@XZ"), _fn("?vfunc_25@FileFix@core@@UAEPADXZ")]
    fn, _ = MV.select_function(funcs, "??_GStats@|??1Stats@")
    assert fn.name.startswith("??_GStats@")
    fn, _ = MV.select_function(funcs, "??_GNope@|??1Stats@")
    assert fn.name.startswith("??1Stats@")
    fn, why = MV.select_function(funcs, "Stats@")
    assert fn is None and "Several functions" in why                    # never guesses
    fn, why = MV.select_function(funcs, "")
    assert fn is None                                                   # several and no hint: no fallback


def test_the_start_up_code_of_a_global_stands_for_the_address_name():
    """A dynamic initializer cannot be named sub_XXXXXXXX: the compiler calls it _$E1. With one in the object
    and nothing carrying the address name, it is the target; with two, nothing is guessed."""
    funcs = [_fn("??0Row@@QAE@P8Owner@@AEXXZ@Z"), _fn("_$E1")]
    fn, why = MV.select_function(funcs, "sub_0072A950")
    assert fn is funcs[1] and why == ""
    fn, why = MV.select_function(funcs + [_fn("_$E2")], "sub_0072A950")
    assert fn is None
    fn, why = MV.select_function(funcs + [_fn("_sub_0072A950")], "sub_0072A950")
    assert fn.name == "_sub_0072A950"


def test_select_function_ignores_eh_helpers():
    funcs = [_fn("?f@A@@QAEXXZ"), _fn("__ehhandler$?f@A@@QAEXXZ"), _fn("__unwindfunclet$?f@A@@QAEXXZ$0")]
    fn, _ = MV.select_function(funcs, "")
    assert fn.name == "?f@A@@QAEXXZ"


# ---------------------------------------------------------------- RTTI names

def test_demangle_rtti():
    assert QB.demangle_rtti(".?AVString@core@@") == "core::String"
    assert QB.demangle_rtti(".?AV?$ConcreteClassRep@VFEObject@@@@") == "ConcreteClassRep<FEObject>"
    assert QB.demangle_rtti(".?AV?$Function2@XPBDPBD@CScript@@") == "CScript::Function2<void, const char*, const char*>"
    assert QB.demangle_rtti(".?AV?$TrackFactoryTemplate@V?$FightActionController@VEnterExitScriptTrack@fight@@@FightTree@@@fight@@") == \
        "fight::TrackFactoryTemplate<FightTree::FightActionController<fight::EnterExitScriptTrack>>"


def test_rtti_match_hint_matches_member_decoration():
    # ?vfunc_00@?$ConcreteClassRep@VFEObject@@@@UAEPAXXZ is how cl decorates the member
    hint = QB.rtti_match_hint(".?AV?$ConcreteClassRep@VFEObject@@@@", "vfunc_00")
    assert hint in "?vfunc_00@?$ConcreteClassRep@VFEObject@@@@UAEPAXXZ"


# ---------------------------------------------------------------- binaries

def test_xbe_sections_are_classified_by_name(tiny_xbe):
    kinds = {s.name: (s.is_code, s.library) for s in tiny_xbe.sections}
    assert kinds[".text"] == (True, False)
    assert kinds[".data"] == (False, False)          # flagged executable in the header, but it is data
    assert kinds["D3D"] == (True, True)              # XDK library code, not game code
    assert [s.name for s in tiny_xbe.game_code_sections()] == [".text"]


def test_xbe_read_by_address(tiny_xbe):
    assert tiny_xbe.read(0x11000, 6) == bytes.fromhex("B8 00 00 03 00 C3")
    assert tiny_xbe.read(0x30000, 4) == bytes.fromhex("78 56 34 12")
    assert tiny_xbe.read(0x11000 + 18, 4) is None    # runs past the section


def test_function_extent(tiny_xbe):
    from sf_binaries import function_extent
    e = function_extent(tiny_xbe, 0x11000, set())
    assert e.ok and e.size == 6


def test_a_number_someone_looked_at_is_not_a_hard_coded_address(tmp_path, monkeypatch):
    """U+10FFFF, Unicode's last code point, lies inside the Xbox game's code range. reports/numbers_not_addresses.json
    lists it for the one function that compares against it; anywhere else, and as memory to read, it still counts."""
    import json
    from pathlib import Path
    from types import SimpleNamespace as NS
    image = NS(image_base=0x10000, path=Path("Default.XBE"), sections=[NS(va=0x11000, vsize=0x300000, raw_size=0x300000)])
    listed = tmp_path / "numbers.json"
    listed.write_text(json.dumps({"numbers": [{"file": "default.xbe", "va": "0x002A9610", "value": "0x0010FFFF", "why": "w"},
                                              {"file": "game.xbe", "va": "0x002A9610", "value": "0x00110000"}, {"junk": 1}]}))
    monkeypatch.setattr(MV, "NUMBERS_FILE", listed)
    assert MV.reviewed_numbers(image, 0x2A9610) == {0x10FFFF}
    assert MV.reviewed_numbers(image, 0x2A9430) == set() and MV.reviewed_numbers(image, None) == set()
    monkeypatch.setattr(MV, "NUMBERS_FILE", tmp_path / "missing.json")
    assert MV.reviewed_numbers(image, 0x2A9610) == set()

    find = lambda code, numbers=None: MV.find_hardcoded_addresses(bytes.fromhex(code), set(), image, numbers)
    assert find("3D FF FF 10 00") == ["+0x0: cmp eax, 0x10ffff"]             # not listed: an address
    assert find("3D FF FF 10 00", {0x10FFFF}) == []                          # cmp eax, 0x10FFFF, listed
    assert find("3D 00 00 11 00", {0x10FFFF}) == ["+0x0: cmp eax, 0x110000"]
    assert len(find("A1 FF FF 10 00", {0x10FFFF})) == 1                      # mov eax, [0x10FFFF]: memory at it


# ---------------------------------------------------------------- hard-coded address rewrite

def test_hardcoded_shapes():
    rx, make = NH.SHAPES[0]
    m = rx.match("unsigned int __cdecl sub_001CDC80(void) { return 0x00439DA4; }")
    assert make(m.group(1), "00439DA4", False) == \
        'extern "C" char DAT_00439DA4; void* __cdecl sub_001CDC80(void) { return &DAT_00439DA4; }'
    assert make("sub_000111A0", "000111A0", True) == "void* __cdecl sub_000111A0(void) { return (void*)&sub_000111A0; }"
    rx, make = NH.SHAPES[1]
    m = rx.match("unsigned int __cdecl sub_00012340(void) { return *(const unsigned int*)0x00419E48; }")
    assert "return DAT_00419E48;" in make(m.group(1), "00419E48", False)
    rx, make = NH.SHAPES[2]
    m = rx.match("float __cdecl sub_0001EF60(void) { return *(const float*)0x00471508; }")
    assert make(m.group(1), "00471508", False).startswith('extern "C" const float DAT_00471508;')


def test_names_are_read_off_compiled_symbols_only_when_that_takes_no_guessing():
    q = MV.qualified_name
    assert q("?Reload@Weapon@game@@QAEXXZ") == "game::Weapon::Reload"
    assert q("?Tick@@YAXXZ") == "Tick" and q("_Tick") == "Tick" and q("_Tick@8") == "Tick"
    assert q("@Tick@12") == "Tick" and q("@@Tick") is None   # extern "C" __fastcall
    assert q("??0Weapon@@QAE@XZ") == "Weapon::Weapon"     # the default constructor, as names.json writes one
    assert q("??0Glyph@pure3d@@QAE@XZ") == "pure3d::Glyph::Glyph"
    # a constructor with arguments: `X::X` cannot say which overload, so only an exact "decorated" entry counts
    assert q("??0ShadowMeshTopology@pure3d@@QAE@II@Z") is None and q("??0Weapon@@QAE@ABV0@@Z") is None
    assert q("??0?$List@H@@QAE@XZ") is None               # a template's constructor
    # names.json's X::~X is the scalar deleting destructor (it takes the delete flag); the plain one is not it
    assert q("??_GFlowClient@@UAEPAXI@Z") == "FlowClient::~FlowClient"
    assert q("??_GGlyph@pure3d@@QAEPAXI@Z") == "pure3d::Glyph::~Glyph"
    assert q("??1FlowClient@@UAE@XZ") is None and q("??1Glyph@pure3d@@QAE@XZ") is None
    assert q("??_G?$List@H@@UAEPAXI@Z") is None and q("??2@YAPAXI@Z") is None   # a template's, operator new
    assert q("??_EFlowClient@@UAEPAXI@Z") is None          # the vector deleting destructor is not named so
    assert q("?Get@?$List@H@@QAEHXZ") is None             # a template
    assert q("?Fire@Weapon@1@QAEXXZ") is None             # a back-reference in the scope
    assert q("__imp__Sleep@4") is None and q("sub_00011000") is None


def _registry(monkeypatch, entries):
    """The registry's default.xbe entries, for registry_vouches, without reading the real registry."""
    monkeypatch.setattr(MV, "_registry_entries",
                        lambda image: entries if image.path.name.lower() == "default.xbe" else {})


class _FakeImage:
    """Just what registry_vouches reads: the file's name and bytes at addresses."""
    def __init__(self, name, mem):
        from pathlib import Path
        self.path, self.mem = Path(name), mem

    def read(self, va, n):
        return self.mem.get(va, b"")[:n] or None


def test_the_registry_vouches_for_a_compiler_helper_only_as_itself(monkeypatch):
    """A call to cl's own helper (the vector constructor iterator) is checked by the registry entry that
    was matched as that helper: same file, that exact address, `match` equal to the helper's token."""
    entries = {0x12380: {"match": "??_H", "size": 48}, 0x12400: {"match": "??_I", "size": 40},
               0x13000: {"match": "", "size": 48}}
    _registry(monkeypatch, entries)
    img = _FakeImage("default.xbe", {})
    h = "??_H@YGXPAXIHP6EPAX0@Z@Z"
    assert MV.registry_vouches(h, img, 0x12380) == "??_H"
    assert MV.registry_vouches(h, img, 0x12390) == ""                 # not a registry entry
    assert MV.registry_vouches(h, img, 0x13000) == ""                 # an entry matched as something else
    assert MV.registry_vouches(h, img, 0x12400) == ""                 # ??_H against a ??_I entry
    assert MV.registry_vouches("??_I@YGXPAXIHP6EXPAX@Z@Z", img, 0x12380) == ""   # ??_I against ??_H
    assert MV.registry_vouches("??_Hx@YGXPAXIHP6EPAX0@Z@Z", img, 0x12380) == ""  # no prefix matching
    assert MV.registry_vouches("?sub_00012380@@YAXXZ", img, 0x12380) == ""       # not compiler-made
    assert MV.registry_vouches(h, _FakeImage("Scarface.exe", {}), 0x12380) == ""  # another game file


def test_the_registry_vouches_for_an_empty_destructor_folded_into_a_bare_ret(monkeypatch):
    """The game calling a one-byte `ret` proves the destructor is empty; the linker folds every empty
    function into one copy, so that address has another function's name in the registry."""
    entries = {0x2A9290: {"match": "", "size": 1}, 0x2A92A0: {"match": "", "size": 1},
               0x2A92B0: {"match": "", "size": 3}}
    _registry(monkeypatch, entries)
    img = _FakeImage("default.xbe", {0x2A9290: b"\xC3", 0x2A92A0: b"\xCC", 0x2A92B0: b"\xC2\x04\x00"})
    d = "??1Glyph@pure3d@@QAE@XZ"
    assert MV.registry_vouches(d, img, 0x2A9290)                       # accepted, with the reason
    assert MV.registry_vouches(d, img, 0x2A92A0) == ""                 # one byte, but not ret
    assert MV.registry_vouches(d, img, 0x2A92B0) == ""                 # a bigger entry
    assert MV.registry_vouches(d, img, 0x2A92C0) == ""                 # not a registry entry
    assert MV.registry_vouches("??1Glyph@pure3d@@QAE@H@Z", img, 0x2A9290) == ""   # takes an argument
    assert MV.registry_vouches("??1Glyph@pure3d@@UAE@XZ", img, 0x2A9290) == ""    # virtual
    assert MV.registry_vouches("?Reset@Glyph@pure3d@@QAEXXZ", img, 0x2A9290) == ""  # not a destructor


def test_only_the_compilers_own_array_helpers_are_vouched_for(monkeypatch):
    """operator new[] / delete[] (??_U / ??_V) can be replaced and overloaded by a program, so an entry matched
    as one of them says nothing about another overload; the iterators the compiler writes itself can be."""
    entries = {0x25400: {"match": "??_I", "size": 40}, 0x30000: {"match": "??_U", "size": 12},
               0x30100: {"match": "??_V", "size": 9}}
    _registry(monkeypatch, entries)
    img = _FakeImage("default.xbe", {})
    assert MV.registry_vouches("??_I@YGXPAXIHP6EXPAX@Z@Z", img, 0x25400) == "??_I"
    assert MV.registry_vouches("??_U@YAPAXI@Z", img, 0x30000) == ""
    assert MV.registry_vouches("??_U@YAPAXIW4HeapID@@@Z", img, 0x30000) == ""
    assert MV.registry_vouches("??_V@YAXPAX@Z", img, 0x30100) == ""


def test_an_empty_destructor_is_not_vouched_for_when_this_object_defines_a_body(monkeypatch):
    """When the object file itself defines ??1X with real code (an inline destructor cl did not inline), that
    code is what gets linked, not the game's folded `ret`, so the registry cannot vouch for it."""
    _registry(monkeypatch, {0x2A9290: {"match": "", "size": 1}})
    img = _FakeImage("default.xbe", {0x2A9290: b"\xC3"})
    d = "??1Glyph@pure3d@@QAE@XZ"
    assert MV.registry_vouches(d, img, 0x2A9290)                        # only declared here
    assert MV.registry_vouches(d, img, 0x2A9290, b"\xC3")               # defined here, and empty
    assert MV.registry_vouches(d, img, 0x2A9290, b"\x8B\x01\x50\xE8\x00\x00\x00\x00\x59\xC3") == ""


def test_the_registry_is_read_by_game_file_and_again_when_it_changes(monkeypatch, tmp_path):
    import json
    import time
    reg = tmp_path / "verified_registry.json"
    def write(entries):
        reg.write_text(json.dumps({"binaries": {"xb": {"file": "Default.XBE"}, "pc": {"file": "Scarface.exe"},
                                                "ps2": {"name": "PS2 game"}},
                                   "entries": entries}), encoding="utf-8")
    write({"xb:0x00012380": {"bin": "xb", "va": "0x00012380", "match": "??_H", "size": 48},
           "pc:0x00401000": {"bin": "pc", "va": "0x00401000", "size": 1},
           "ps2:0x00100000": {"bin": "ps2", "va": "0x00100000", "size": 4},
           "xb:bad": {"bin": "xb", "va": "zz", "size": 4}})
    monkeypatch.setattr(MV, "REGISTRY_FILE", reg)
    monkeypatch.setattr(MV, "_REGISTRY_CACHE", {"stamp": None, "by_file": {}})
    xb, pc, other = _FakeImage("default.xbe", {}), _FakeImage("SCARFACE.EXE", {}), _FakeImage("game.xbe", {})
    assert MV._registry_entries(xb) == {0x12380: {"match": "??_H", "size": 48}}   # name matched without case
    assert set(MV._registry_entries(pc)) == {0x401000}
    assert MV._registry_entries(other) == {}                                       # PS2 has no file: left out
    time.sleep(0.01)
    write({"xb:0x00025400": {"bin": "xb", "va": "0x00025400", "match": "??_I", "size": 40}})
    assert set(MV._registry_entries(xb)) == {0x25400}                              # the new file is read


def test_names_json_can_give_the_exact_compiled_name():
    import names as N
    data = {"names": {"xb:0x00257AD0": {"name": "pure3d::ShadowMeshTopology::ShadowMeshTopology",
                                        "decorated": "??0ShadowMeshTopology@pure3d@@QAE@II@Z"},
                      "xb:0x00257970": {"name": "pure3d::ShadowMeshVertices::ShadowMeshVertices"}}}
    got = N.addresses(data, "xb")
    assert got["??0ShadowMeshTopology@pure3d@@QAE@II@Z"] == 0x257AD0
    assert "pure3d::ShadowMeshTopology::ShadowMeshTopology" not in got   # looked up by its exact name only
    assert got["pure3d::ShadowMeshVertices::ShadowMeshVertices"] == 0x257970
    assert "??0ShadowMeshVertices@pure3d@@QAE@II@Z" not in got
    # two overloads share the C++ name: the default one by name, the other by its exact compiled name
    two = {"schema": N.SCHEMA, "names": {
        "xb:0x00255CD0": {"name": "pure3d::Shader::Shader", "by": "someone", "why": "its vtable's type information"},
        "xb:0x00255D10": {"name": "pure3d::Shader::Shader", "decorated": "??0Shader@pure3d@@QAE@PBDH@Z",
                          "by": "someone", "why": "its vtable's type information"}}}
    got = N.addresses(two, "xb")
    assert got["pure3d::Shader::Shader"] == 0x255CD0 and got["??0Shader@pure3d@@QAE@PBDH@Z"] == 0x255D10
    assert not [p for p in N.problems(two) if "already the name" in p]
    same = {"schema": N.SCHEMA, "names": {k: dict(v, decorated=None) if "decorated" in v else v
                                          for k, v in two["names"].items()}}
    for v in same["names"].values():
        v.pop("decorated", None)
    assert [p for p in N.problems(same) if "already the name" in p]
    entry = {"name": "pure3d::Topology::Topology", "by": "someone", "why": "its vtable's type information"}
    ok = {"schema": N.SCHEMA, "names": {"xb:0x00257AD0": dict(entry, decorated="??0Topology@pure3d@@QAE@II@Z")}}
    bad = {"schema": N.SCHEMA, "names": {"xb:0x00257AD0": dict(entry, decorated="Topology(int, int)")}}
    assert not [p for p in N.problems(ok) if "decorated" in p]
    assert [p for p in N.problems(bad) if "decorated" in p]


def test_an_adjustor_thunk_is_found_without_its_name():
    """sub ecx, N; jmp method: written by the compiler and named after the method it jumps to, so the
    target's own name (its slot in the second base's table) never appears in the object."""
    assert MV.is_adjustor_thunk("?sub_00248820@ControllerSystemXBox@core@@W3AEXXZ")
    assert MV.is_adjustor_thunk("?Tick@Car@@WBA@AEXH@Z")                      # a bigger step back
    assert not MV.is_adjustor_thunk("?sub_00248820@ControllerSystemXBox@core@@UAEXXZ")
    assert not MV.is_adjustor_thunk("??0ControllerSystemXBox@core@@QAE@XZ")
    funcs = [_fn("??0Base0@core@@QAE@XZ"), _fn("??0ControllerSystemXBox@core@@QAE@XZ"),
             _fn("?sub_00248820@ControllerSystemXBox@core@@W3AEXXZ")]
    got, why = MV.select_function(funcs, "vfunc_00@ControllerSystemXBox@core@@")
    assert got is funcs[2] and why == ""
    # a function that does carry the name still wins, and two thunks are not guessed between
    named = funcs + [_fn("?vfunc_00@ControllerSystemXBox@core@@UAEXXZ")]
    assert MV.select_function(named, "vfunc_00@ControllerSystemXBox@core@@")[0] is named[3]
    two = funcs + [_fn("?sub_00248900@ControllerSystemXBox@core@@W3AEXXZ")]
    assert MV.select_function(two, "vfunc_00@ControllerSystemXBox@core@@")[0] is None


def test_a_function_may_be_written_under_its_real_name():
    """Once reports/names.json ties a name to the address being checked, the code may define the function
    under that name; before, it had to keep sub_XXXXXXXX for ever, and nothing could read as finished."""
    funcs = [_fn("?Reload@Weapon@game@@QAEXXZ"), _fn("?Fire@Weapon@game@@QAEXXZ")]
    assert MV.select_function(funcs, "sub_0011E4A0")[0] is None                       # no name on record: no guess
    assert MV.select_function(funcs, "sub_0011E4A0", "game::Weapon::Reload")[0] is funcs[0]
    assert MV.select_function(funcs, "sub_0011E4A0|vfunc_03@Weapon", "game::Weapon::Fire")[0] is funcs[1]
    assert MV.select_function(funcs, "sub_0011E4A0", "game::Weapon::Aim")[0] is None  # that name isn't in the object
    # the address name still wins when the code uses it
    both = funcs + [_fn("?sub_0011E4A0@Weapon@game@@QAEXXZ")]
    assert MV.select_function(both, "sub_0011E4A0", "game::Weapon::Reload")[0] is both[2]
    # two overloads of the name: not guessed between
    two = [_fn("?Reload@Weapon@game@@QAEXXZ"), _fn("?Reload@Weapon@game@@QAEXH@Z")]
    assert MV.select_function(two, "sub_0011E4A0", "game::Weapon::Reload")[0] is None
    # a thunk named after the method is not the method
    thunk = [_fn("?Reload@Weapon@game@@W3AEXXZ"), _fn("??0Weapon@game@@QAE@XZ")]
    assert MV.select_function(thunk, "", "game::Weapon::Reload")[0] is thunk[0]        # (the thunk rule, as before)


def test_function_extent_takes_every_table_of_two_switches():
    """MSVC lays out a function with two switches as code, dword table, byte index table, dword table: the size
    takes all three (0x26ECB0's second table was left out, so its last 42 bytes looked like another function's)."""
    import struct
    from types import SimpleNamespace as NS
    from sf_binaries import function_extent
    base = 0x11000
    T1, IDX, T2, A, B = base + 0x1C, base + 0x24, base + 0x28, base + 0x19, base + 0x1A
    code = (bytes.fromhex("85C0" "740E") + b"\x0F\xB6\x88" + struct.pack("<I", IDX)
            + b"\xFF\x24\x8D" + struct.pack("<I", T1) + b"\xFF\x24\x85" + struct.pack("<I", T2)
            + b"\xC3\xC3\xCC" + struct.pack("<II", A, B) + b"\x00\x01\xCC\xCC" + struct.pack("<II", A, B)
            + b"\xCC" * 16)
    sec = NS(va=base, raw_size=len(code), vsize=len(code))
    img = NS(section_of=lambda va: sec if base <= va < base + len(code) else None,
             read=lambda va, n: code[va - base:va - base + n] if base <= va < base + len(code) else None)
    e = function_extent(img, base, set())
    assert e.ok and e.has_jump_table and e.size == 0x30


def _walk_image(base, code):
    from types import SimpleNamespace as NS
    sec = NS(va=base, raw_size=len(code), vsize=len(code))
    return NS(section_of=lambda va: sec if base <= va < base + len(code) else None,
              read=lambda va, n: code[va - base:va - base + n] if base <= va < base + len(code) else None)


def test_a_bounded_index_table_stops_at_a_solid_start_but_not_at_a_soft_one():
    """A start that is a function beyond doubt (vtable, matched, called from matched code) ends even a table
    its switch bounds; a byte-scan call target there (soft) does not (0x92F48 inside 0x92EA0's table)."""
    import struct
    from sf_binaries import function_extent
    base = 0x11000
    T, IDX, A, B = base + 0x20, base + 0x28, base + 0x1C, base + 0x1D
    code = (bytes.fromhex("3DFE000000" "7712") + b"\x0F\xB6\x80" + struct.pack("<I", IDX)
            + b"\xFF\x24\x85" + struct.pack("<I", T) + b"\xC3" * 9 + b"\xCC\xCC"
            + struct.pack("<II", A, B) + bytes([0, 1] + [1] * 253) + b"\xCC" * 16)
    img = _walk_image(base, code)
    there = IDX + 28
    assert function_extent(img, base, {there}).size == IDX - base + 255                  # soft: taken in full
    assert function_extent(img, base, {there}, solid_starts={there}).size == there - base  # solid: stops there


def test_a_start_only_the_function_around_it_jumps_to_is_a_label():
    """0x294DC7 was queued as a function: it is the join label inside 0x294D90's prologue."""
    from queue_builder import is_label
    base = 0x11000
    # f: test eax,eax; je L; xor eax,eax; L: inc eax; ret   (L = base + 6)
    code = bytes.fromhex("85C0" "7402" "33C0" "40" "C3") + b"\xCC" * 10
    img = _walk_image(base, code)
    L = base + 6
    assert is_label(img, L, base, 8, solid=set(), called=set())
    assert not is_label(img, L, base, 8, solid={L}, called=set())          # in a vtable / matched: a function
    assert not is_label(img, L, base, 8, solid=set(), called={L})          # a decoded call goes there
    assert not is_label(img, base + 5, base, 8, solid=set(), called=set())  # nothing jumps there
    assert not is_label(img, L, base, 5, solid=set(), called=set())        # not inside that function


def test_an_unrelated_cmp_does_not_bound_the_index_table():
    """Only `cmp reg, N; ja` on the register the index table is read through bounds that table. Here the cmp
    is on ECX and the index is EAX: the table ends at the next known function, not N + 1 bytes later
    (the reviewer's case: 9 bytes into the next function)."""
    import struct
    from sf_binaries import function_extent
    base = 0x11000
    A = base + 0x1C                       # a case: ret
    T = base + 0x20                       # 0x90 dword entries
    I = T + 0x90 * 4                      # 16 index bytes
    nxt = (I + 16 + 15) & ~15             # the next function, 16-aligned
    code = (bytes.fromhex("83F93F" "7717") + bytes.fromhex("3B0500005000" "770F")
            + b"\x0F\xB6\x80" + struct.pack("<I", I) + b"\xFF\x24\x85" + struct.pack("<I", T))
    code += b"\xC3" * (A - base - len(code)) + b"\xC3\xC3\xCC\xCC"
    code += struct.pack("<I", A) * 0x90 + bytes(range(16))
    code += b"\xCC" * (nxt - base - len(code)) + bytes.fromhex("8B4424045 68B700485F6C3".replace(" ", "")) + b"\xCC" * 16
    img = _walk_image(base, code)
    e = function_extent(img, base, {nxt})
    assert e.ok and base + e.size <= nxt
    assert e.size == I + 16 - base


def test_a_bound_on_another_register_is_ignored_and_the_own_table_counts_the_cases():
    """The cmp right before `ja` is on EDX, the index is read through EAX: the bound (3 + 1 bytes) is not this
    table's. The table then ends where a byte is not one of this switch's own two cases."""
    import struct
    from sf_binaries import function_extent
    base = 0x11000
    A, B = base + 0x18, base + 0x19
    T = base + 0x1C
    I = T + 8
    code = (bytes.fromhex("83FA03" "7710") + b"\x0F\xB6\x80" + struct.pack("<I", I)
            + b"\xFF\x24\x85" + struct.pack("<I", T))
    code += b"\xC3" * (A - base - len(code)) + b"\xC3\xC3\xCC\xCC"
    code += struct.pack("<II", A, B) + bytes([0, 1, 1, 0, 1, 0]) + bytes([2, 7]) + b"\xCC" * 16
    img = _walk_image(base, code)
    assert function_extent(img, base, set()).size == I + 6 - base


def test_a_long_index_table_is_bounded_by_the_switch_not_by_a_false_start():
    """0x92EA0 tests `cmp eax, 0xFE` and indexes 255 bytes; a call found by byte scan lands 28 bytes into that
    table. The switch's own bound decides the table's length, so the false start does not cut it short."""
    import struct
    from types import SimpleNamespace as NS
    from sf_binaries import function_extent
    base = 0x11000
    T, IDX, A, B = base + 0x20, base + 0x28, base + 0x1C, base + 0x1D
    code = (bytes.fromhex("3DFE000000" "7712") + b"\x0F\xB6\x80" + struct.pack("<I", IDX)
            + b"\xFF\x24\x85" + struct.pack("<I", T) + b"\xC3" * 9 + b"\xCC\xCC"
            + struct.pack("<II", A, B) + bytes([0, 1] + [1] * 253) + b"\xCC" * 16)
    assert len(code) > IDX - base + 255
    sec = NS(va=base, raw_size=len(code), vsize=len(code))
    img = NS(section_of=lambda va: sec if base <= va < base + len(code) else None,
             read=lambda va, n: code[va - base:va - base + n] if base <= va < base + len(code) else None)
    false_start = IDX + 28
    assert function_extent(img, base, {false_start}).size == IDX - base + 255


def test_reverify_keeps_a_matched_functions_recorded_size_and_warns_when_the_walker_differs():
    """A match proved its size; a re-verify compares that many bytes and prints a warning where the walker
    measures something else (before, it used the walker's size, so a walker change could withdraw matches)."""
    RA = RV
    base = 0x11000
    code = bytes.fromhex("B8 01 00 00 00 C3") + b"\xCC" * 10      # the walker measures 6 bytes
    img = _walk_image(base, code)
    T = RA.Targets.__new__(RA.Targets)
    T.images, T.starts, T.warnings = {"xb": img}, {"xb": set()}, []
    T.recorded = {"xb:0x00011000": 5}
    data, note = T.target(RA.Claim("portal", "xb", base, "sub_00011000", "", claimed_size=5))
    assert data == code[:5] and T.warnings and "recorded 5 B kept" in T.warnings[0]
    T.recorded, T.warnings = {}, []                                    # not matched yet: the walker's size
    data, note = T.target(RA.Claim("x", "xb", base, "sub_00011000", "", claimed_size=5))
    assert data == code[:6] and not T.warnings and "actual function is 6 B" in note
    T.recorded = {"xb:0x00011000": 6}                                  # the same: no warning
    data, _note = T.target(RA.Claim("portal", "xb", base, "sub_00011000", ""))
    assert data == code[:6] and not T.warnings


def test_an_unnamed_slot_written_as_a_destructor_picks_the_deleting_destructor():
    funcs = [_fn("??$Release@UIRefCount@core@@@@YAXAAPAUIRefCount@core@@@Z"),
             _fn("??1CameraAnimationController@pure3d@@UAE@XZ"),
             _fn("??_GCameraAnimationController@pure3d@@UAEPAXI@Z")]
    fn, why = MV.select_function(funcs, "vfunc_03@CameraAnimationController@pure3d@")
    assert fn is not None and fn.name.startswith("??_G"), why
    fn, why = MV.select_function(funcs, "vfunc_03@OtherClass@pure3d@")
    assert fn is None


def test_select_function_takes_the_constructor_or_destructor_of_a_class_named_for_the_address():
    """A constructor cannot be called sub_XXXXXXXX: Class_<address> has it as its constructor or destructor."""
    helper = _fn("??0Class_00435D70@@QAE@XZ")                  # an inline constructor of another class
    ctor = _fn("??0Class_0041EE80@@QAE@XZ")
    assert MV.select_function([helper, ctor], "sub_0041EE80")[0] is ctor
    dtor = _fn("??1Class_0041EE80@@QAE@XZ")
    assert MV.select_function([helper, dtor], "sub_0041EE80")[0] is dtor
    assert MV.select_function([ctor, dtor], "sub_0041EE80")[0] is None     # both: the file must say which
    named = _fn("?sub_0041EE80@@YAXXZ")
    assert MV.select_function([ctor, named], "sub_0041EE80")[0] is named   # the address name still wins


def test_select_function_takes_the_one_function_with_the_slots_name():
    """vfunc_07 of a template class written as a plain class, beside the inline helpers a `new` brings."""
    helper, ctor = _fn("??2Class_006E9810@@SAPAXI@Z"), _fn("??0Derived_00645400@@QAE@XZ")
    slot = _fn("?vfunc_07@TrackFactoryTemplate_NIS__@fight@@UAEHXZ")
    assert MV.select_function([helper, ctor, slot], "vfunc_07@?$TrackFactoryTemplate@")[0] is slot
    other = _fn("?vfunc_07@Other@@UAEHXZ")
    assert MV.select_function([helper, slot, other], "vfunc_07@?$TrackFactoryTemplate@")[0] is None
