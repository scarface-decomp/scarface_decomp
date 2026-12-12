# SPEC-045: AI conditions (constructors, factories, the binary destructor, the proximity test), the send-stimulus action, and two edge filters, 20 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 and SPEC-044, which looked only at the class names the
source folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** read SPEC-033's notes on conditions and shared ints, SPEC-035 (actions) and
SPEC-043's shared facts. Table slots are counted from 0. Exception frames are given as the record, the handler
and what each state covers; `reports/eh_frames_pc.json` has the same records.

**Shared facts used on this page:**

* **Conditions.** `AICondition` has two bases at offset 0 without members, `pure3d::NonCopyable` and
  `core::IRefCount`. +0x00 is the table and +0x04 the reference count, which every constructor sets to 0.
  Table slots: 0 add a reference (the matched 0x0040F390, `RefCounted::AddRef`), 1 release one (0x00414E10), 2
  give the count, 3 the destructor, 4 the test, 5 a second query. The base part's destructor is the matched
  0x0043D6E0 (it stores the `core::IRefCount` table 0x0073523C; the repository names it
  `pure3d::ParticleGenerator::~ParticleGenerator` because the code is shared).
* **Counted pointers** to conditions are one word. Setting one is written out in place everywhere on this page,
  always in the same order: when the new pointer is not null, slot 0 on it; then, when the old one is not
  null, slot 1 on the old; then the store. Releasing one is slot 1 when it is not null. A counted pointer passed
  by value is destroyed by the function it is passed to (its destructor, the matched 0x004F8050, is what the
  exception records list; in the code the release is written out).
* **Shared ints** here are 16 bits: the matched 0x0052C260 copies one from another (the 16-bit index, plus one
  use), the matched 0x0052C290 destroys one, and the matched 0x0052C360 reads its value.
* **A position record** is five words: +0x00 a handle (0 for none), +0x04 to +0x0C a position, +0x10 a word that
  is not 0 when the position follows something. The unmatched 0x004015D0 (thiscall on the record) brings its
  position up to date.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `AIConditionGameTimeIsAtLeast` | constructor 0x0052DB90 | 1 |
| `AIConditionUnary` | constructor 0x0052DE00 | 2 |
| `AIConditionNot`, `AIConditionPerFrameCache`, `AIConditionIntervalTimer` | constructors 0x0052DEE0, 0x0052DF70, 0x0052E030 | 3 |
| `AIConditionBinary` | constructor 0x0052E100, destructor 0x0052E1C0 | 4 |
| `AIConditionAnd` | constructor 0x0052E230 | 5 |
| `AIConditionWithinStatedProximity` | constructor 0x0052DD00, slot 4 0x0052DD90 | 6 |
| `AIConditionSemaphoreIsSet`, `AIConditionFacingWithinTolerance`, `AIConditionTargetHasVisibleGun`, `AIConditionLowPriorityNPCSoundChannelsBusy` | the cdecl factories 0x0052E6A0, 0x0052E8D0, 0x0052EA30, 0x0052EB60 | 7 |
| `AIActionSendStimulus` | constructor 0x0052C9B0, slot 6 0x0052D220 | 8 |
| `AIActionTreeCreatingTask` | 0x0052CFC0 (cdecl) | 9 |
| `FilterHaveAbsDPWith` | slot 0 0x0051F6C0; the edge direction 0x0051A7F0 | 10 |
| `FilterOutEdgeDescendents` | 0x0051A590 (an edge member) | 11 |

**20 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. `AIConditionGameTimeIsAtLeast`: constructor 0x0052DB90 (77 bytes, `ret 4`)

Table 0x00742B68. The argument is the address of a shared int. Layout: +0x08 a shared int (the time to reach).
Exception frame: record 0x007AD9FC, handler 0x00712338, one state (0) for the base part.

1. +0x04 = 0. Frame state 0.
2. The table. +0x08 is built from the argument with 0x0052C260.
3. Return this.

## 2. `AIConditionUnary`: constructor 0x0052DE00 (132 bytes, `ret 4`)

Table 0x00742C2C. The argument C is a counted pointer passed by value. Layout: +0x08 the inner condition, a
counted pointer. Exception frame: record 0x007ADA28, handler 0x00712360, two states: 0 the parameter, 1 the base
part.

1. Frame state 0. +0x04 = 0. The table. Frame state 1.
2. +0x08 = 0, then set to C (as above).
3. Frame state -1; the parameter is released. Return this.

## 3. Three conditions on one inner condition

Each constructor takes the inner condition C as a counted pointer by value and shares one exception frame
(record 0x007ADA4C, handler 0x00712378) with one state, 0, the parameter. Each does the same first steps:

1. A word is pushed for the base constructor's argument; its address is also kept in a stack slot (the frame's
   record of where the copy is). Frame state 0. The copy's word = 0, then set to C (as above).
2. `AIConditionUnary::AIConditionUnary` (0x0052DE00) on this with the copy.

Then, per class:

* **`AIConditionNot` 0x0052DEE0 (129 bytes, `ret 4`).** The table 0x00742C48.
* **`AIConditionPerFrameCache` 0x0052DF70 (143 bytes, `ret 4`).** The table 0x00742C64; +0x0C = 0; byte +0x10 = 0.
* **`AIConditionIntervalTimer` 0x0052E030 (144 bytes, `ret 8`).** A second argument T. The table 0x00742C80;
  +0x0C = T; +0x10 = 0; +0x14 = 0; byte +0x18 = 0. This one holds 0 in `ebx` for the whole function, so its null
  tests are `cmp reg, ebx` and its stores of 0 come from `ebx`/`bl`.

Last: frame state -1, the parameter C is released, return this. (`AIConditionPerFrameCache` and
`AIConditionNot` hold the copy's address in `ebp` and `edi` respectively.)

## 4. `AIConditionBinary` (table 0x00742C9C)

Layout: +0x08 and +0x0C the two inner conditions, counted pointers.

**Constructor 0x0052E100 (180 bytes, `ret 8`).** Arguments A and B, counted pointers by value. Exception frame:
record 0x007ADA88, handler 0x007123B3, four states: 0 the parameter B, 1 the parameter A, 2 the base part, 3 the
member +0x08. The function holds 0 in `ebx`.

1. Frame state 0. +0x04 = 0. The table. Frame state 2 (a byte store).
2. +0x08 = 0, then set to A. Frame state 3.
3. +0x0C = 0, then set to B.
4. Frame state 0 (a byte store of `bl`); A is released. Frame state -1; B is released. Return this.

**Destructor 0x0052E1C0 (97 bytes).** Exception frame: record 0x007ADAB4, handler 0x007123D3, two states: 0 the
base part, 1 the member +0x08. It does not store its own table first.

1. Frame state 1. +0x0C is released, then becomes 0.
2. Frame state 0. +0x08 is released, then becomes 0.
3. The `core::IRefCount` table 0x0073523C is stored (the base destructor, expanded in place).

## 5. `AIConditionAnd`: constructor 0x0052E230 (201 bytes, `ret 8`)

Table 0x00742CB8. Arguments A and B, counted pointers by value. Exception frame: record 0x007ADAE8, handler
0x007123F8, three states: 0 the parameter B, 1 the parameter A, 2 the copy of B made for the base call.

1. Frame state 1.
2. The copies for the base constructor's two arguments are made in the outgoing argument area: first B's (its
   address kept in a stack slot; word = 0, then set to B); frame state 2; then A's the same way. Frame state 1.
3. `AIConditionBinary::AIConditionBinary` (0x0052E100) on this with the two copies.
4. The table. Frame state 0; A is released. Frame state -1; B is released. Return this.

## 6. `AIConditionWithinStatedProximity` (table 0x00742BF4)

Layout: +0x08 the first position record, +0x1C the second, +0x30 the squared distance limit.

**Constructor 0x0052DD00 (131 bytes, `ret 0xC`).** Arguments P1, P2 (addresses of position records) and R (a
float). No exception frame.

1. The table is stored first. R × R is computed and kept on the x87 stack.
2. +0x04 = 0. The ten words +0x08 to +0x2C become 0, written through a pointer to +0x08 (the two records' default
   construction expanded in place).
3. +0x30 = R × R.
4. The first record = P1's five words (through the same pointer to +0x08); the second = P2's five words. A
   pointer is moved on by 0x14 between the two and not used.

**Slot 4, 0x0052DD90 (109 bytes, no arguments), the test.** Returns 1 or 0 in `eax`.

1. When the second record's +0x10 word or its handle is not 0, 0x004015D0 on it. The same for the first record
   (its +0x10 word, then its handle).
2. D = the first record's position minus the second's. Its squared length is summed x², then z², then y², and
   compared with +0x30 by `fcomp`, `test ah, 0x41` and `jp`.
3. Return 1 when the squared length is less than or equal to +0x30, otherwise 0.

## 7. Four condition factories (cdecl)

Each takes the address of a counted pointer R first, fills it and returns R. Each starts by setting a stack word to
0 (the compiler's flag for a returned object), calls `OperatorNew` with the size, and builds the object in place
when the memory is not null (no exception frame). The new object is then put in R as a counted pointer: R's word =
0, then set to the object (slot 0 on it; the old word is tested and would be released). A null from
`OperatorNew` leaves R null.

* **0x0052E6A0 (90 bytes), `AIConditionSemaphoreIsSet`.** Arguments R and S. Size 0x0C. +0x04 = 0; the table
  0x00742B4C; +0x08 = S.
* **0x0052E8D0 (130 bytes), `AIConditionFacingWithinTolerance`.** Arguments R, A, P (a position record's address)
  and T. Size 0x24. +0x08 = A; +0x04 = 0; the table 0x00742CD4; +0x0C to +0x1C = P's five words; +0x20 = T.
* **0x0052EA30 (93 bytes), `AIConditionTargetHasVisibleGun`.** Arguments R and O (an object). Size 0x0C. +0x04 =
  0; the table 0x00742BA0; +0x08 = O's word +0x10 (its handle).
* **0x0052EB60 (83 bytes), `AIConditionLowPriorityNPCSoundChannelsBusy`.** Argument R. Size 8. +0x04 = 0; the
  table 0x00742C10.

## 8. `AIActionSendStimulus` (table 0x007426F8; bases `AIActionTerminalAbstract`, `AIAction`)

Layout: +0x08 a handle of the sender, +0x0C a handle of a second character, +0x10 a shared int (16 bits), +0x12 a
byte, the stimulus kind.

**Constructor 0x0052C9B0 (124 bytes, `ret 0x10`).** Arguments A, B, K (a byte) and S (a shared int by value).
Exception frame: record 0x007AD95C, handler 0x00712240, two states: 0 the parameter S (destroyed by 0x0052C290),
1 the base part (destroyed by the matched 0x0052C550).

1. Frame state 0. `AIAction::AIAction` (0x00529500).
2. +0x0C = B. Frame state 1. The table. +0x08 = A.
3. +0x10 is built from S's address with 0x0052C260. Byte +0x12 = K.
4. Frame state -1; 0x0052C290 on S. Return this.

**Slot 6, 0x0052D220 (189 bytes, no arguments), sending it.** Returns 1 (`mov eax, 1`).

1. X = the handle look-up (+0x08, 0) cast from `ScriptObject` to `CharacterObject`; Y = the same for +0x0C. Both
   are found before anything is tested; the stack is cleaned once after the four calls.
2. T = Y when Y is not null, otherwise X.
3. Q = the address of +0x10 when 0x0052C360 on it gives non-zero, otherwise null (made with `neg`, `sbb`, `and`).
4. A position record is built on the stack: handle 0, T's position, last word 0.
5. The matched 0x00507770 on X's AI record (0x00574010 on X; X is not tested for null) with (the byte +0x12
   sign-extended, the record's address, 100.0 as the float 0x42C80000, Y, 0, 0, Q). Return 1.

## 9. 0x0052CFC0 (109 bytes, cdecl): running a dialogue action once

The class map files it under `AIActionTreeCreatingTask`, its only caller's class. Arguments A, B, C and D. Nothing
is returned. Exception frame: record 0x007AD904, handler 0x00712298, one state for the local.

1. A local `AIActionTriggerDialogue` (0x3C bytes) is built by `AIActionTriggerDialogue::AIActionTriggerDialogue`
   (0x0052CF20) with (A, B, C, D). Frame state 0.
2. Slot 1 of the local, called through its table.
3. The matched 0x00529520 (the action's run wrapper) on the local.
4. Frame state -1; `AIActionTriggerDialogue::~AIActionTriggerDialogue` (0x0052C770) on the local.

## 10. `FilterHaveAbsDPWith` (table 0x00741274, base `LureEdgeFilter`)

Layout: +0x04 to +0x0C a direction, +0x10 a limit. Both members below work on an edge record of four words: +0x00
which end it starts from (0 or 1), +0x0C a corner number 0 to 2. The unmatched 0x0051A450 (thiscall on the
record, a corner number) gives a pointer to that corner's position.

**0x0051A7F0 (142 bytes, `ret 4`), the edge's direction.** Thiscall on an edge record. It returns a three-float
value through the hidden pointer it is given, and returns that pointer. The repository names it
`FilterHaveAbsDPWith::~FilterHaveAbsDPWith` only from the class map; it is not a destructor.

1. N = the corner number +0x0C. The first corner is N when +0x00 is 0, otherwise (N + 1) mod 3. The second is N
   when +0x00 is 1, otherwise (N + 1) mod 3. Both remainders are signed (`cdq`, `idiv` by 3).
2. P = 0x0051A450 with the first, Q = 0x0051A450 with the second.
3. Q minus P, worked out z, y, x and stored x, y, z into a 12-byte local; the matched 0x00660640 on the local
   (it makes it one long).
4. The local's three words are copied to the result.

**Slot 0, 0x0051F6C0 (84 bytes, `ret 4`), the test.** The argument E is an edge record.

1. V = 0x0051A7F0 on E, into a 12-byte local.
2. The dot product with the direction is summed z × +0x0C, then y × +0x08, then x × +0x04, stored into E's
   argument slot, and its sign bit cleared there (`and byte ptr [...+3], 0x7F`).
3. That value is loaded back and compared with +0x10. Return 0 (`xor eax, eax`) when it is less, otherwise 1
   (`mov eax, 1`).

## 11. `FilterOutEdgeDescendents`: 0x0051A590 (91 bytes, `ret 4`), the edge from the other end

Thiscall on an edge record (four words). It returns an edge record through the hidden pointer it is given.

1. A local edge record: words 1 to 3 copied from this one; word 0 = 1 when this one's word 0 is 0, otherwise 0.
2. The unmatched 0x0051A4A0 on the local with 0.
3. The result's word 0 = 1 when the local's word 0 is 0, otherwise 0; its words 1 to 3 = the local's.
