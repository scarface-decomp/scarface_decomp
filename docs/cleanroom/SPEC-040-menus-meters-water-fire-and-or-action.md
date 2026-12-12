# SPEC-040: generic menus and meters, shallow water, fire records, the "or" action and others, 19 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the same reading session that wrote SPEC-033 and SPEC-034 from the game-object layer source, so
the session is kept on the reading side of the wall.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** names follow SPEC-033's rules. Table slots are counted from 0, and tables were found
through the game's type information. Shared facts from SPEC-035 (the `AIAction` base and its run wrapper, and
counted pointers) hold.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Function | Section |
| :--- | :--- | :--- |
| `FireTemplate` (its fire record) | 0x00436250, 0x004362B0, 0x00436500 | 1 |
| `Civilian` | slot 73, 0x0057C920 | 2 |
| `GenericMeter` | slots 1 and 2, 0x005A27E0 | 3 |
| `ShallowWater` | constructor 0x0055A930, destructor 0x0055A9B0, 0x0055BD70 | 4 |
| `GenericMenu` | constructor 0x005C5FA0, destructor 0x005C6000, slots 1, 2 and 6 (0x005C5DF0, 0x005C5E60, 0x005C5020) | 5 |
| `DistanceBubble` | slot 32 0x005C2590, slot 37 0x005C2780 | 6 |
| `AIActionOrConditional` | constructor 0x0052BCE0, destructor 0x0052BE70, slot 1 0x0052B760 | 7 |
| `CharactersSmartCollection` | constructor 0x004F95E0 | 8 |

**19 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. The fire record of `FireTemplate`

Layout: +0x00 a float, +0x04 to +0x0C three words (+0x0C a text), +0x10 a `math::Sphere` (16 bytes), +0x20 and
+0x24 two words, +0x28 a byte "loaded". **"Release the text"**: when +0x0C is not null and its first byte is
not 0, the cdecl 0x00423330 (+0x0C); then +0x0C becomes 0.

* **0x00436250, constructor (87 bytes, no arguments).** Handler 0x0070B6E8. +0x00 = -1.0; +0x04, +0x08 and
  +0x0C = 0; `math::Sphere::Sphere` on +0x10; +0x20 and +0x24 = 0; the byte +0x28 = 0.
* **0x004362B0, destructor (131 bytes).** Handler 0x0070B713. When the byte +0x28 is set: release the text and
  clear +0x28. Then 0x005E1BB0 on +0x10 (the sphere's empty destructor). Then release the text again.
* **0x00436500, load (144 bytes, `ret 4`).** Handler 0x0070B748. When +0x28 is set: release the text and clear
  +0x28. `ScopedHeap::ScopedHeap` with 0x0E; 0x00436340 on the record with the argument; 0x004ABFC0 on +0x10 with
  the argument; `ScopedHeap::~ScopedHeap`; +0x28 becomes 1.

## 2. 0x0057C920: `Civilian` slot 73 (149 bytes, `bool`)

1. An int K and an int I, both 0, and a vector V on the stack. X = 0x005746F0 on the character.
2. When the character is indoors (0x00573200), return `false`.
3. 0x00575F20 on X with (the character's position +0x64, &K, &V, &I). When it returns `false`, return `false`.
4. A position record holding V: +0x00 = 0, +0x04 to +0x0C = V, +0x10 = 0, with no call to 0x004015D0. Then the
   character's behaviour (0x00574010) gets 0x00507770 with (K, the record, 200.0, I, 0, 0, 0).
5. Return `true`.

## 3. 0x005A27E0: `GenericMeter` slots 1 and 2 (149 bytes, `ret 4`)

The argument is a float, which is held between 0.0 and +0x08 and stored in +0x04. When +0x08 is not exactly 1.0
(compared as the bit pattern 0x3F800000), the held value is first cut to an integer: the rounding mode is set
to truncate, `fistp` is used, and the result is loaded back with `fild`. When +0x08 is 1.0, the value is stored as it is.
Holding: the argument when it is at least 0.0 and at most +0x08; +0x08 when it is above; 0.0 when it is
below 0.0.

## 4. `ShallowWater`

**Constructor 0x0055A930 (119 bytes, no arguments).** Handler 0x00713B13. `pure3d::Entity::Entity`; the table
0x00746BEC; +0x0C = 0; +0x10 and +0x14 = 99999.0; +0x18 and +0x1C = -99999.0; +0x20 and +0x24 = 0; the byte +0x28 =
0; +0x2C = 0. Then 0x0055BD50 with this object on the water manager (0x0055C440).

**Destructor 0x0055A9B0 (149 bytes).** The same handler.

1. The table.
2. The linked list at +0x2C: for each node, keep the next (node +0x00), set the node's +0x00 to 0,
   `OperatorDelete` the node's +0x14, then the node.
3. 0x0055BD70 with this object on the water manager.
4. +0x0C = 0; `OperatorDelete` (+0x20).
5. 0x0043D6E0, named `pure3d::ParticleGenerator::~ParticleGenerator` (a shared base destructor).

**0x0055BD70 (50 bytes, `ret 4`).** The water manager's list at +0x20 to +0x24: the same removal as
SPEC-037 section 10 (non-empty check, find, the last entry moved in, the end moved back).

## 5. `GenericMenu`

Layout: +0x04, +0x08, +0x0C the item list (begin, end, capacity); +0x14 the current index; +0x18 and +0x1C two
objects; +0x20 a byte "active".

**Constructor 0x005C5FA0 (84 bytes, no arguments).** The table 0x00753CA0. `radMemoryAlloc` (7, 0x80). With
memory: begin = end = it, capacity = it + 0x80. Without: all three are 0. Then +0x14, +0x18 and +0x1C become 0
and +0x20 becomes 1. The two branches each have their own stores and return.

**Destructor 0x005C6000 (150 bytes).** Handler 0x00716436. The table; for each item that is not null, its slot 0
with 1; end = begin. When +0x18 is not null: `OperatorDelete` and 0. End = begin again. When begin is not null, the
cdecl 0x006DC430 (7, begin) frees it.

**Slot 6, 0x005C5020 (140 bytes, `ret 4`).** The argument is a byte; +0x20 becomes it.

1. When it is set: slot 1 of the current item. Otherwise: slot 2 of every item, with the count read again
   each time.
2. When +0x1C is not null: a colour word C is read from 0x007D5988 when the argument is set, or 0x007D5990 when
   it is not. Slot 31 (+0x7C) of +0x1C is called with (C >> 16, C >> 8, C), all logical shifts on the full word.
   Then, when +0x18 is not null, its slot 3. +0x1C is tested twice.

**Slot 1, 0x005C5DF0 (98 bytes), the previous item; and slot 2, 0x005C5E60 (98 bytes), the next item.**

1. Slot 2 of the current item.
2. The count is (end − begin) / 4. The index steps by -1 (slot 1) or +1 (slot 2). A negative result becomes
   count − 1, and then the remainder after dividing by the count is taken (signed `idiv`).
3. While the index is not the current one and the item there has both its bytes +0x04 and +0x05 equal to 0,
   step again the same way.
4. +0x14 becomes the index. Tail-call slot 1 of that item.

## 6. `DistanceBubble`

**Slot 32, 0x005C2590 (90 bytes, `ret 4`).** 0x005A3910 (the shared base slot, named `ExoticsHUD2::vfunc_32`)
with the argument. Then, when bit 0x10 of the byte +0x60 is set and +0x64 is an object:

1. 0x00438020 on +0x64.
2. 0x00437FF0 on +0x64 with (+0x78, 1.0, +0x78).
3. 0x00437FB0 on +0x64 with (+0x6C, +0x70, +0x74), each turned to an integer with `_ftol2`. The conversions run in
   the order +0x74, +0x70, +0x6C.

**Slot 37, 0x005C2780 (152 bytes, `ret 8`).**

1. R = 0x005A4580 (the base slot) with the same two arguments, kept as a byte.
2. With no object at +0x64, return R.
3. M = 0x005DFA00 on this element. For M from 0x25 to 0x28: the cdecl 0x0063F180 (M − 0x25), and its byte is
   passed to slot 17 (+0x44) of +0x64. For any other M, the first argument's byte is passed to that slot instead.
   In both cases the byte goes through the argument's own stack slot.
4. Return R.

## 7. `AIActionOrConditional`

Layout: +0x08 action A, +0x0C action B, +0x10 a signed byte S, +0x14 a condition (counted pointer), +0x18 a byte.

**Constructor 0x0052BCE0 (146 bytes, `ret 0xC`).** The arguments are A, B and a condition by value. Handler
0x007120A0. `AIAction::AIAction`; +0x08 = A, +0x0C = B, S = 0; the table 0x00742654; +0x14 takes the condition (as in
SPEC-035 B.5); +0x18 = 0; the argument's reference is released.

**Destructor 0x0052BE70 (87 bytes).** Handler 0x007120D8. Release +0x14 when it is not null, and set it to 0.
`AIActionBinary::~AIActionBinary`.

**Slot 1, 0x0052B760 (160 bytes).**

1. When the byte +0x04 is set (read by 0x00401260): tail-call slot 1 of A when +0x18 is 1, otherwise of B.
2. Otherwise: R1 = slot 1 of A. S becomes (S mod 3) + 3 × R1, using a signed `idiv` and an 8-bit multiply.
3. R2 = slot 1 of B. S becomes 3 × (S ÷ 3) + R2. Here the divide by 3 is the multiply by 0x55555556.
4. Split S into S ÷ 3 and S mod 3. Return 1 when either is 1; otherwise 2 when either is 2; otherwise 0.

## 8. 0x004F95E0: `CharactersSmartCollection` constructor (161 bytes, `ret 4`)

Handler 0x007106E3. The table 0x0073EA4C; +0x04 = the argument; +0x08, +0x0C and +0x10 = 0.
`ScopedHeap::ScopedHeap` with 0x0A. N is the word at 0x0073CC78. When N is not 0: `OperatorNew` (N × 4) goes to
+0x08 and +0x0C, and +0x10 becomes it + N × 4. When the allocation fails, all three are 0; when N is 0, +0x08 is
0 and the other two are cleared too. `ScopedHeap::~ScopedHeap`.
