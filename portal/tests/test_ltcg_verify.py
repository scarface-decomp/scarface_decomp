"""portal/tools/ltcg_verify.py: the stub object and the map reader (no compiler needed)."""
import msvc_verify as MV
import ltcg_verify as L


def test_the_stub_object_defines_every_symbol_it_is_given():
    obj = L.stub_object(["?sub_00401000@@YAXXZ", "_sub_00402000"], ["_DAT_00800000", "__fltused"], ["__except_list"])
    coff = MV.CoffObject(obj)
    by_name = {s.name: s for s in coff.symbols.values()}
    assert by_name["?sub_00401000@@YAXXZ"].section == 1 and by_name["_sub_00402000"].value == 16
    assert by_name["_DAT_00800000"].section == 2 and by_name["__fltused"].value == 16
    assert by_name["__except_list"].section == -1
    assert coff.sections[0].data[0] == 0xC3 and coff.sections[0].data[16] == 0xC3


def test_undefined_symbols_sorts_functions_from_data():
    class S:
        def __init__(self, name, section, typ, storage=2, value=0):
            self.name, self.section, self.type, self.storage, self.value = name, section, typ, storage, value
    class C:
        symbols = {0: S("?f@@YAXXZ", 0, 0x20), 1: S("_DAT_00800000", 0, 0), 2: S("__fltused", 0, 0x20),
                   3: S("?g@@YAXXZ", 1, 0x20), 4: S("__except_list", 0, 0)}
    funcs, data, absolute = L.undefined_symbols(C())
    assert funcs == ["?f@@YAXXZ"] and data == ["_DAT_00800000", "__fltused"] and absolute == ["__except_list"]


def test_read_map_reads_publics_and_statics():
    text = """
  Address         Publics by Value              Rva+Base     Lib:Object

 0001:00000000       ?f@@YAXXZ                  10001000 f   cand.obj
 0001:00000010       _sub_00402000              10001010 f   stubs.obj
 0002:00000000       __real@3fc00000            10002000     cand.obj
 0000:00000000       __except_list              00000000     <absolute>
"""
    syms = L.read_map(text)
    assert [(m.name, m.va, m.obj) for m in syms] == [("?f@@YAXXZ", 0x10001000, "cand.obj"),
                                                    ("_sub_00402000", 0x10001010, "stubs.obj"),
                                                    ("__real@3fc00000", 0x10002000, "cand.obj")]
