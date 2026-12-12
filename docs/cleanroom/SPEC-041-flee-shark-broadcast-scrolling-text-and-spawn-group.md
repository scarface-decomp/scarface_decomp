# SPEC-041: fleeing and shark tasks, the broadcast action, the scrolling text box and the spawn group, 10 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the same reading session that wrote SPEC-033 and SPEC-034 from the game-object layer source, so
the session is kept on the reading side of the wall.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** names follow SPEC-033's rules. The conventions of SPEC-033 to SPEC-035 hold (the task's
character 0x0050D6B0 and behaviour 0x0050D6C0, position records, speed requests made by 0x005709A0, shared ints
built by 0x0052C260 from another one and destroyed by 0x0052C290, the move record filled by 0x004FA510).

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Function | Section |
| :--- | :--- | :--- |
| `AITask_ReactToStaggeredStimInStationaryVehicle` | slot 40, 0x00512920 | 1 |
| `AITask_FleeFromPosition` | slot 40 0x0050F950; slot 41 0x0050F9D0 (shared with `AITask_FleeWhenOutGunned`) | 2 |
| `AITask_SharkWander` | slot 41, 0x00512B80 | 3 |
| `AIActionBroadcastStimulus` | constructor 0x0052D2E0, slot 6 0x0052D3D0, helper 0x004F9950 | 4 |
| `ScrollingTextBox` | constructor 0x005C4DC0, 0x00674530 | 5 |
| `SpawnTemplateGroup` | constructor 0x006047B0 | 6 |

**10 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. 0x00512920: `AITask_ReactToStaggeredStimInStationaryVehicle` slot 40, the weight (157 bytes)

Handler 0x0071133D.

1. When 0x0050B3A0 on the task's behaviour's +0x3EC is false, return 0.
2. The integer tuning value "gAITW_MonitorStaggeredStimInVehicle" is read once into 0x00823848 (guard bit 1 of
   0x0082384C).
3. Return that value when 0x005775F0 on the task's character is true, otherwise 0. This is written as `neg`,
   `sbb`, `and`.

## 2. `AITask_FleeFromPosition`

Layout used: +0x4C a position record (5 words: +0x4C id, +0x50 to +0x58 a position, +0x5C callback), +0x60 a
speed value, +0x64 a radius.

**Slot 40, 0x0050F950 (120 bytes), the weight.**

1. When the radius is not above 0.0, return 0.
2. Refresh the record (when +0x5C or +0x4C is not 0, 0x004015D0 on +0x4C).
3. When the squared distance from the character's position to the record's position (character minus record,
   x first) is below the radius squared, return 0x7FFFFFFF. Otherwise return 0. The test is `fcompp` with the
   radius squared on top, checking C0|C3.

**Slot 41, 0x0050F9D0 (159 bytes), one step; shared with `AITask_FleeWhenOutGunned`.**

1. B = the task's behaviour, C = the task's character. A move record on the stack (0x004FA510).
2. A speed request: 0x00570980 (`thiscall` on a stack slot) with (1, 0, +0x60). Its two words go into the move
   record's first two words.
3. When C's +0xAC is 6, the move record's byte +0x15 becomes 1.
4. A three-word record R on the stack: +0x00 = the radius (copied as bits), +0x04 = the smaller of the radius and
   20.0 (0x00746614), +0x08 = 100.0; and a byte after it set to 0. The "smaller" test is "radius below 20.0" on
   C0|C2.
5. 0x004FB120 on B with (the record at +0x4C, the move record, R).

## 3. 0x00512B80: `AITask_SharkWander` slot 41, one step (166 bytes)

1. A target point: the character's facing (+0x54, +0x58, +0x5C) times 30.0 (0x00737760), added to its position
   (+0x64). The products are stored first, then the sums. The character is fetched twice with 0x0050D6B0.
2. A move record (0x004FA510); its first two words come from a speed request with ring 1 and speed 1.0.
3. 0x00501A30 on the task's behaviour with (the target point, the move record).

## 4. `AIActionBroadcastStimulus`

Layout: +0x08 the character, +0x0C a signed byte (the stimulus kind), +0x10 a word, +0x14 a shared int.

**Constructor 0x0052D2E0 (124 bytes, `ret 0x10`).** The arguments are the character, the kind (a byte), the word
and a shared int by value. Handler 0x00712240. `AIAction::AIAction`; +0x08, +0x0C; the table 0x007428D8; +0x10;
+0x14 is built from the argument with 0x0052C260. Then the argument is destroyed with 0x0052C290.

**0x004F9950 (164 bytes), building a delivery record from a shared int.** Handler 0x00710779. It is cdecl: the
first argument is the record to fill (returned), and the second is a shared int by value.

1. A copy of the shared int is made on the stack (0x0052C260) and passed by value to 0x004F98E0. 0x004F98E0
   runs on a stack temporary with (1, 0, 0) and the copy.
2. The record's first three words are copied from the temporary, and its +0x0C is built from the temporary's
   +0x0C with 0x0052C260.
3. The temporary's shared int, then the argument, are destroyed with 0x0052C290.

**Slot 6, 0x0052D3D0 (124 bytes), the broadcast.**

1. A position record on the stack: +0x00 = 0, +0x04 to +0x0C = the character's position, +0x10 = 0.
2. A delivery record: 0x004F9950 with a copy of +0x14.
3. The cdecl 0x005084A0 with (the kind, sign-extended; the position record; the word +0x10; the character; 0; 0;
   the delivery record by value).
4. Return 1.

## 5. `ScrollingTextBox`

**Constructor 0x005C4DC0 (131 bytes, no arguments, no frame).**

1. The table 0x00753BD4. +0x04 to +0x1C become 0. The 16-bit words +0x20, +0x22, +0x24, +0x26 and +0x28 become 0.
2. At +0x2C the table 0x00753B60 (`GenericScroller`); +0x30, +0x34 and +0x38 become 0.
3. +0x64 becomes 0; the byte +0x69 becomes 0; the byte +0x6A becomes 1; +0x6C becomes 30.0; +0x70 becomes -1;
   +0x74 becomes 0.
4. +0x3C/+0x50, +0x40/+0x54, +0x44/+0x58 and +0x48/+0x5C become 0, in that interleaved order. Then +0x60, +0x78
   and +0x7C become 0.

**0x00674530 (162 bytes, `ret 4`), scrolling to a line.** The argument is an int L. The globals 0x00831AAC (a
count) and 0x00831AB0 (the scroll offset) are used.

1. When L is negative, the offset becomes 0.
2. Otherwise N = 0x00673EA0 on this box minus the count, or 0 when that is negative. The offset becomes −N. When L
   is below N, the offset becomes −L instead.
3. Slot 8 (+0x20) of this box.
4. 0x006735F0 on this box with (the address of the argument's slot, the address of a local).
5. A stdcall to 0x00678E30 with six values, pushed in this order: the offset; the low 16 bits of the argument's
   slot, sign-extended; the count; the byte +0x12; +0x30 with its top 8 bits cut off by shifting it left 8 and
   then arithmetically right 8; and a word whose low byte is the byte +0x11, stored into the local. The result
   is chained: 0x00678D50 on it, then 0x0067B830 on that.

## 6. 0x006047B0: `SpawnTemplateGroup` constructor (164 bytes, `ret 8`)

Handler 0x00717AFB. `ScriptObject::ScriptObject` with (name, allocator); the table 0x0075CEF4; +0x20, +0x24 and
+0x28 become 0; +0x30 becomes -1. `ScopedHeap::ScopedHeap` with the allocator argument. `OperatorNew` (0x40)
gives the list (+0x20 begin, +0x24 end, +0x28 = begin + 0x40), or all zero if it fails. `ScopedHeap::~ScopedHeap`.
Frame states 1, 2, 1, -1.
