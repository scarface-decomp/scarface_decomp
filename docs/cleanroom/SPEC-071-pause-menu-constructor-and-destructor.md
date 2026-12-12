# SPEC-071: the pause menu's constructor and destructor, 2 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-12.
**Outside material read:** the pause menu's source from the game-object layer C++ source used by SPEC-062 to SPEC-070, in the
copy kept on the contributor's own computer (`src`).
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** build from this page, the repository and your own copy of the game. Do not open the material. Names
follow SPEC-033's rules. The wording is the examiner's own.

**Layout.** `PauseMenu` derives from `HUDElement2` (tables at +0x00, 0x00757714, and +0x64, 0x0075770C; the second base is a
`SubscriberInterface`). It adds: +0x68 a dynamic array of page pointers (begin, end, capacity, a fourth word at +0x74); +0x78 the
current page, an enumeration; +0x7C to +0x98 eight sprite pointers (the reputation letters); +0x9C the reputation bar (an object
with a virtual destructor); byte +0xA0 "a page was requested". The class's singleton pointer is the global 0x0082A964. The heap
is found by name: the cdecl 0x0043CC30 with "Pause-Data-Heap" (text in the game at 0x007393E4).

The two functions share record 0x007B2B78 (handler 0x00716EAB), three states: 0 the base part (`HUDElement2`'s destructor,
0x005A4720), 1 the page array (cleanup 0x0055C110, code shared with other classes), 2 a local `ScopedHeap` at frame offset -0x14
(`ScopedHeap::~ScopedHeap`, 0x0043C730).

---------------------------------------------------------------------------------------------------

## 1. Constructor 0x005E1900 (265 bytes, `ret 8`)

Arguments: a name and an allocator; **the allocator is not used**.

1. The heap number for "Pause-Data-Heap" (one clean of 4) and then the name are pushed; `HUDElement2::HUDElement2` (0x005A37F0).
2. +0x64 = the `SubscriberInterface` table (0x0073D484). `ebx` = 0. The two `PauseMenu` tables. Frame state 0 (a full word).
3. The page array's first three words (+0x68, +0x6C, +0x70) = 0.
4. "Pause-Data-Heap" is pushed again; frame state 1 (byte); +0x78 = 11; +0x9C = 0; byte +0xA0 = 0; the heap number is looked up.
5. A local `ScopedHeap` at frame offset -0x14 is made with it (`ScopedHeap::ScopedHeap`, 0x0043C710). Frame state 2 (byte).
6. P = `OperatorNew` (0x30). +0x68 = P; when P is not null, +0x6C = P and +0x70 = P + 0x30, otherwise both 0.
7. +0x7C to +0x98 (eight words) = 0.
8. The global 0x0082A964 = this. Frame state 1 (byte). `ScopedHeap::~ScopedHeap` on the local. Return this.

**How the source is written.** The member list passes the base the heap **looked up by name** in place of the allocator it was
given. It then sets the current page to the page enumeration's count (11), the reputation bar to null and the flag to false. The
page array is not in the list: its default constructor is inline and sets its three pointers to null; it comes first by
declaration, so its stores come before the listed ones. The body:

* opens a scoped-heap block for the same named heap (a macro that declares the local `ScopedHeap`);
* reserves the page array for the page count plus one (12 entries, 0x30 bytes), the array's inline reserve on an empty array
  allocating through the scoped heap with plain `operator new`;
* runs a `for` loop with an `int` index from 0 below 8 setting each letter pointer to null (unrolled into eight stores);
* has an assertion that the singleton is unset (compiled out), and stores this into the singleton.

The scoped heap's destructor runs at the end of the block.

## 2. Destructor 0x005E1A20 (268 bytes, no arguments)

1. The two `PauseMenu` tables. N = (end − begin) ÷ 4 of the page array (`sar`, so signed). `edi` = 0. Frame state 1 (a full word).
2. For each index from 0 while below N (nothing when N is not above 0): the page at begin + 4·index is read **from the array
   again for each use**. When it is not null: its slot 35 (+0x8C) with (0, 0, 0); its slot 14 (+0x38); `ScriptObject::Delete`
   (0x00444DE0) on it; its entry = 0.
3. "Pause-Data-Heap" is looked up and a local `ScopedHeap` is made with it. The array is emptied (end = begin). Frame state 2
   (byte).
4. When the reputation bar +0x9C is not null: its slot 0 with 1 (the deleting destructor), then +0x9C = 0.
5. The global 0x0082A964 = 0. Frame state 1 (byte). `ScopedHeap::~ScopedHeap` on the local.
6. The page array's own destructor, inline: end = begin; when begin is not null, `OperatorDelete` (0x0043CE70) on it.
7. Frame state -1. `HUDElement2`'s destructor (0x005A4720).

**How the source is written.** The page count is read once into an `int` local (the array's inline size, a signed count), and
a `for` loop with an `int` index runs over it. Inside, every use indexes the array again (the array's inline `operator[]`),
which is why the page is loaded three times. The calls are, in order: the virtual "set enabled" with `false` (its two further
parameters have defaults, both 0), the virtual "terminate", the non-virtual script-object delete, and setting the entry to null.
After the loop a scoped-heap block for the named heap encloses the rest of the body: the array's inline "clear" (end = begin),
the `delete` of the reputation bar followed by setting it to null, and setting the singleton to null. The array member's
destructor then frees the block.
