"""Pairing a function with its twin in another build (portal/tools/pairing.py, the examiner's question E1).
Every program here is made up."""
import struct

from conftest import make_xbe

import pairing as P
from sf_binaries import BinaryImage

F = P.Function


def test_shape_text_calls_order_and_loose():
    a = {0x100: F(0x100, 40, "s1", "l1", [0x200, 0x300]), 0x200: F(0x200, 8, "s9", "l2"),
         0x300: F(0x300, 8, "s8", "l3"), 0x400: F(0x400, 30, "x", "lx", texts=("Hello",)),
         0x500: F(0x500, 30, "s5", "l5"), 0x510: F(0x510, 20, "aa", "la"), 0x520: F(0x520, 20, "ab", "lb"),
         0x600: F(0x600, 30, "s6", "l6"), 0x700: F(0x700, 40, "q", "lq")}
    b = {0x1100: F(0x1100, 40, "s1", "l1", [0x1200, 0x1300]), 0x1200: F(0x1200, 8, "t9", "l2"),
         0x1300: F(0x1300, 8, "t8", "l3"), 0x1400: F(0x1400, 31, "y", "ly", texts=("Hello",)),
         0x1500: F(0x1500, 30, "s5", "l5"), 0x1510: F(0x1510, 20, "ba", "la"), 0x1520: F(0x1520, 20, "bb", "lb"),
         0x1600: F(0x1600, 30, "s6", "l6"), 0x1700: F(0x1700, 40, "r", "lq")}
    got = P.pair(a, b)
    assert got[0x100] == (0x1100, "shape")
    assert got[0x200] == (0x1200, "calls") and got[0x300] == (0x1300, "calls")      # by their place in the calls
    assert got[0x400] == (0x1400, "text")                                          # the same strings
    assert got[0x510] == (0x1510, "order") and got[0x520] == (0x1520, "order")     # between 0x500 and 0x600
    assert got[0x700] == (0x1700, "loose shape")
    assert len(set(y for y, _h in got.values())) == len(got)                       # nothing paired twice


def test_the_same_name_in_both_builds_tells_copies_apart():
    """Two functions with one shape pair with nothing by shape; their names in reports/names.json say which
    is which. A name is taken with an agreeing shape, or when both builds read it from the game's own tables;
    a destructor's name needs the shape, a name on two functions is no name, and a function that was paired
    by its shape stays where it is."""
    a = {1: F(1, 40, "s", "l"), 2: F(2, 40, "s", "l"), 3: F(3, 30, "u", "lu"), 4: F(4, 30, "v", "lv"),
         5: F(5, 30, "w", "lw"), 6: F(6, 30, "only", "lo")}
    b = {11: F(11, 40, "s", "l"), 12: F(12, 40, "s", "l"), 13: F(13, 33, "u2", "lu2"), 14: F(14, 33, "v2", "lv2"),
         15: F(15, 33, "w2", "lw2"), 16: F(16, 30, "only", "lo")}
    table, shape_names = "the game's own script command table (x)", "the matched code's own shape (y)"
    names = {"xb:0x00000001": {"name": "Rep<A>::Init", "by": shape_names}, "pc:0x0000000C": {"name": "Rep<A>::Init", "by": shape_names},
             "xb:0x00000002": {"name": "Rep<B>::Init", "by": shape_names}, "pc:0x0000000B": {"name": "Rep<B>::Init", "by": shape_names},
             "xb:0x00000003": {"name": "Thing::Go", "by": table}, "pc:0x0000000D": {"name": "Thing::Go", "by": table},
             "xb:0x00000004": {"name": "Thing::~Thing", "by": table}, "pc:0x0000000E": {"name": "Thing::~Thing", "by": table},
             "xb:0x00000005": {"name": "Thing::Stop", "by": shape_names}, "pc:0x0000000F": {"name": "Thing::Stop", "by": table},
             "xb:0x00000006": {"name": "Thing::Other", "by": table}, "pc:0x0000000D ": {"name": "x"},
             "proto:0x00000001": {"name": "Thing::Go", "by": table}}
    by_name = P.named("xb", "pc", a, b, names)
    assert by_name == [(1, 12), (2, 11), (3, 13)]          # the shapes agree; both from the game's tables
    got = P.pair(a, b, by_name)
    assert got[1] == (12, "name") and got[2] == (11, "name") and got[3] == (13, "name")
    assert got[6] == (16, "shape") and 4 not in got and 5 not in got
    twice = dict(names, **{"pc:0x00000010": {"name": "Thing::Go", "by": table}})
    assert (3, 13) not in P.named("xb", "pc", a, b, twice)


def test_the_same_slot_of_the_same_class_in_both_builds():
    """Slot N of a class's virtual table pairs with slot N of that class's table in the other build, however
    unlike the two functions are. Tables of different lengths say nothing; a function whose tables disagree
    about its twin (folded copies) is left; an inherited function has one vote from every table it is in."""
    a = {va: F(va, 30, "a%d" % va, "la%d" % va) for va in (1, 2, 3, 4, 5, 6)}
    b = {va: F(va, 44, "b%d" % va, "lb%d" % va) for va in (11, 12, 13, 14, 15, 16, 17)}
    ta = {("Base", 0): [[1, 2]], ("Thing", 0): [[1, 3, 4]], ("Other", 0): [[5, 6]], ("Thing", 8): [[6]],
          ("Twice", 0): [[2], [2]]}
    tb = {("Base", 0): [[11, 12]], ("Thing", 0): [[11, 13, 14]], ("Other", 0): [[15, 16, 17]], ("Thing", 8): [[16]],
          ("Twice", 0): [[17]]}
    got = P.tabled(ta, tb, a, b)
    assert got == [(1, 11), (2, 12), (3, 13), (4, 14), (6, 16)]     # Other's tables differ in length: 5 unpaired
    tb[("Fold", 0)], ta[("Fold", 0)] = [[13]], [[4]]                  # 4 would also be 13, and 13 also 4's
    assert P.tabled(ta, tb, a, b) == [(1, 11), (2, 12), (6, 16)]
    pairs = P.pair(a, b, by_table=got)
    assert pairs[3] == (13, "table") and 5 not in pairs


def test_a_shape_found_twice_pairs_nothing_by_shape():
    a = {1: F(1, 40, "s", "l"), 2: F(2, 40, "s", "l")}
    b = {11: F(11, 40, "s", "l")}
    assert P.pair(a, b) == {}


def test_describing_code_sets_addresses_aside(tmp_path):
    # mov eax, [0x30000] ; push 0x30010 (a string) ; call +0 ; ret     at two different places, same shape
    def code(text_va, call_rel):
        return (b"\xA1" + struct.pack("<I", 0x30000) + b"\x68" + struct.pack("<I", text_va) + b"\xE8"
                + struct.pack("<i", call_rel) + b"\xC3")
    data = b"\0" * 16 + b"Hello world\0" + b"\0" * 4
    text = code(0x30010, 0) + code(0x30010, 0x40)
    img = BinaryImage(make_xbe(tmp_path / "t.xbe", [(".text", 0x11000, text, 0x6), (".rdata", 0x30000, data, 0x2)]))
    one, two = P.describe(img, 0x11000, 16), P.describe(img, 0x11010, 16)
    assert one.shape == two.shape and one.texts == ("Hello world",)
    assert one.calls == [0x11000 + 15] and two.calls == [0x11010 + 15 + 0x40]


def test_the_projects_function_list(tmp_path):
    p = tmp_path / "list.cpp"
    p.write_text("// x\n// [TODO] 0x00011000 sub_00011000 (81 B)\n// [VERIFIED] sub_000114F0 (0x000114F0, 11 B)\n"
                 "// [VERIFIED] Thing::Do (0x00011500, 6 B)\n")
    assert P.listed(p) == {0x11000: (81, False), 0x114F0: (11, True), 0x11500: (6, True)}


def test_listed_reads_named_verified_lines(tmp_path):
    """A verified function with a name is listed as `sub_X = Name (0x..., n B)`, and a name can hold spaces
    (`operator new`): every form of the line is read, or the function drops out of the pairing."""
    f = tmp_path / "Original_Binary_Order_PC_1002.cpp"
    f.write_text("// [TODO] 0x00401010 sub_00401010 (371 B)\n"
                 "// [VERIFIED] sub_00401000 (0x00401000, 5 B)\n"
                 "// [VERIFIED] sub_00401200 = Pose::Pose (0x00401200, 17 B)\n"
                 "// [VERIFIED] sub_00401300 = Foo::operator new (0x00401300, 9 B)\n", encoding="utf-8")
    got = P.listed(f)
    assert got == {0x00401010: (371, False), 0x00401000: (5, True), 0x00401200: (17, True), 0x00401300: (9, True)}
