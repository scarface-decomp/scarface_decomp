# SPEC-070: the HUD manager's and the health meter's constructors and destructors, 4 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-12.
**Outside material read:** the HUD manager's and the HUD meters' source and headers from the game-object layer C++ source used by
SPEC-062 to SPEC-069, in the copy kept on the contributor's own computer (`src`).
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** build from this page, the repository and your own copy of the game. Do not open the material. Names
follow SPEC-033's rules. The wording is the examiner's own. Each function has a **How the source is written** note.

**Why these.** Open functions with exception frames are the ones writers most often park. These four are short, but their frames,
arrays and bit-fields all depend on declarations the bytes do not show.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Function | Section |
| :--- | :--- | :--- |
| `HUDManager2` | constructor 0x005A6560, destructor 0x005A6680 | 1 |
| `HUDHealth` | constructor 0x005C7870, destructor 0x005C7980 | 2 |

---------------------------------------------------------------------------------------------------

## 1. The HUD manager

**Layout.** `HUDManager2` derives from `FlowClient` (at +0x00, table 0x0074E76C) and `SubscriberInterface` (at +0x04, table
0x0074E764). Then four dynamic arrays of 16 bytes each, every one a begin, end, capacity and a fourth word, all using the
front-end memory (heap 7):

| Offset | Holds | Capacity (entries of 4 bytes) |
| :--- | :--- | :--- |
| +0x08 | the HUD elements that get purged | 70 (0x118 bytes) |
| +0x18 | the permanent HUD elements | 10 (0x28 bytes) |
| +0x28 | the ids of disabled elements | 80 (0x140 bytes; the element enumeration's count) |
| +0x38 | the saved data of purged elements | 70 (0x118 bytes) |

Then three element-enumeration members at +0x48, +0x4C, +0x50 (the current modal, the next modal, the next to activate), a
pointer +0x54 (the pause sound mix), and three bytes of one-bit `bool` bit-fields at +0x58, +0x59, +0x5A, eighteen flags in all:
+0x58 holds the first eight (created, permanent created, enabled, activated, visible, paused, modal active, in modal
transition), +0x59 the next eight (rage active, elements hidden, a failure flag, loading, unearthing, enforce map, force disabled,
**do the death check**), +0x5A the last two (allow activation when dead, **globally safe to activate**).

**Constructor 0x005A6560 (285 bytes, no arguments, returns this).** Record 0x007B1708, handler 0x00715C34, five states: 0 the
base part (`FlowClient::~FlowClient`, 0x00436590), 1 to 4 the four arrays (each 0x005A2DD0).

1. +0x04 = the `SubscriberInterface` table (0x0073D484). `ebx` = 0. Frame state 0. The two `HUDManager2` tables.
2. Each array in turn, +0x08, +0x18, +0x28, +0x38: P = `radMemoryAlloc` (7, its size); one clean of 8; begin = P; when P is not
   null, end = P and capacity = P + its size, otherwise both 0. Before the second, third and fourth allocation, frame state 1, 2,
   3 (bytes).
3. Bit 1 of +0x5A is set (`or byte [+0x5A], 2`). `eax` = -1. Frame state 4. +0x48, +0x4C, +0x50 = -1. +0x54 = 0. Byte +0x58 = 0.
   Byte +0x59 = 0x80.
4. The matched 0x005CD6D0 (`TrackableMixes`' instance getter, no arguments); its result is not used. Return this.

**How the source is written.** The base `FlowClient` has an inline, empty constructor, and `SubscriberInterface` only stores its
table. The four arrays are the engine's dynamic-array template with a static allocator for the front-end heap. Each is given its
capacity, a named constant, in the member list; their inline constructors allocate. They are built in declaration order
(purged, permanent, disabled ids, saved data), which differs from the order the member list names them (purged, permanent, saved
data, disabled ids). The three enumerations start at the enumeration's "undefined" value (-1), and the pointer at null. Sixteen of
the eighteen flags are listed: all false except "do the death check" and "globally safe to activate", both true. Because every
bit of +0x58 and +0x59 gets a value, the compiler writes those two bytes whole (0 and 0x80). +0x5A gets only one of its two
bits (the "allow when dead" flag is not in the list), so it is changed with an `or`, which the compiler moved to before the
enumeration stores. A platform-only member and its list entry are compiled out on PC. The body has one statement, a call of a
singleton's static "instance" getter whose result is dropped. It makes sure the saved trackable data exists.

**Destructor 0x005A6680 (190 bytes, no arguments).** Same record shape (four states: 0 the base, 1 to 3 the first three arrays),
record 0x007B1744, handler 0x00715C69.

1. The two `HUDManager2` tables. The global 0x00827508 (the class's singleton pointer) = 0.
2. The arrays in reverse order (+0x38, +0x28, +0x18, +0x08). For each: its begin is read into `eax`; the frame state is set to 3,
   2, 1, 0 (the first as a full word, the others as bytes); end = begin; when begin is not null, the cdecl 0x006DC430 (7, begin).
3. Frame state -1. `FlowClient::~FlowClient`.

**How the source is written.** The body is one statement: the static singleton pointer is set to null. The four arrays are
destroyed by their inline destructors, which empty the array (end = begin) and give the block back to heap 7.

## 2. The health meter

**Layout.** `HUDHealth` derives from `HUDMeterWithIcon` (tables at +0x00 and +0x64). It adds:

| Offset | Type | Initial value |
| :--- | :--- | :--- |
| +0x98 | text object pointer (the "cheats activated" text) | null |
| +0x9C | sprite pointer (the highlight) | null |
| +0xA4 | `HUDColourFadeAnimation` (0x28 bytes) | default |
| +0xCC | `HUDFadeAnimation` | default |
| +0xF0 | object group pointer (colour fade) | null, then a new group |
| +0xF4 | object group pointer (fade) | null, then a new group |
| +0xF8, +0x100, +0x104, +0x105 | the backing sprite pointer, then the pulsing state (an enumeration whose "do not pulse" value is 0) and two flags | null, 0, false, false |

**Constructor 0x005C7870 (243 bytes, `ret 8`).** Arguments: a name and an allocator (kept in `edi`). Record 0x007B2050, handler
0x00716514, three states: 0 the base part (0x005C61E0), 1 the colour fade animation, 2 the fade animation (both 0x005C6540).

1. `HUDMeterWithIcon::HUDMeterWithIcon` (0x005C77E0) with (name, allocator). `ebx` = 0. Frame state 0. Tables +0x00 = 0x00754404,
   +0x64 = 0x007543FC. +0x98 = 0, +0x9C = 0.
2. The colour fade animation: 0x005DB320 on +0xA4. Frame state 1 (byte). The fade animation: 0x005DB270 on +0xCC.
3. The allocator and 0x18 are pushed; frame state 2 (byte); +0xF0, +0xF4, +0xF8, +0x100 = 0; bytes +0x104, +0x105 = 0.
4. P = `AllocateInHeap` (0x18, the allocator). When not null, P = the matched 0x005DBED0 on P with (2, 7); otherwise 0. +0xF0 = P.
5. Q = `AllocateInHeap` (0x18, the allocator). When not null: +0xF4 = 0x005DBED0 on Q with (2, 7); otherwise +0xF4 = 0 (the store is
   written in each branch here, unlike step 4). Return this.

**How the source is written.** Every member above is in the member list, which names them in a different order from their
declarations; the stores follow the declarations (the offsets above). The highlight sprite pointer is initialised with `false` in the list (it is a pointer, so that stores 0). The two
animation members are initialised by copying a temporary of their own type made with its default constructor; the compiler
builds them directly with the default constructor, so write them so that only one constructor call each appears. The body makes
the two groups with placement `new` on the constructor's allocator, the colour fade group first, each with a count of 2 (the
group's constructor takes a second argument with a default, the front-end heap 7). The new blocks are not covered by a frame
state.

**Destructor 0x005C7980 (187 bytes, no arguments).** Same record as the constructor.

1. The two tables. Frame state 2 (a full word).
2. The colour fade group +0xF0 (into `edi`): when not null, the matched 0x0055C110 on it (the group's destructor, listed in
   `reports/names.json` under another class's name), then `OperatorDelete` (0x0043CE70), then +0xF0 = 0 (an immediate). The same
   for the fade group +0xF4.
3. Frame state 1 (byte); 0x005DB130 on +0xCC. Frame state 0 (byte); 0x005DB130 on +0xA4. (0x005DB130 is the animation base's
   destructor; the two animation classes have no destructor code of their own.)
4. Frame state -1; `HUDMeterWithIcon`'s destructor (0x005C61E0).

**How the source is written.** Two `if` blocks, each a `delete` of a group followed by setting the pointer to null; the group's
destructor is non-virtual.
