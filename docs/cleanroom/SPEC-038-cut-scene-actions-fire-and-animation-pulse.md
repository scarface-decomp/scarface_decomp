# SPEC-038: cut-scene actions and tracks, fire, sound locations and the HUD pulse, 16 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the same reading session that wrote SPEC-033 and SPEC-034 from the game-object layer source, so
the session is kept on the reading side of the wall.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** names follow SPEC-033's rules. Table slots are counted from 0, and tables were found
through the game's type information.

**Shared facts:**

* **The cut-scene player** is the object pointed to by 0x0080ECF4. **"Now"** in this page means 0x00440FA0 called
  on its +0xA8, which returns a float.
* **"The action's start has come"**: the track (the action's +0x08) slot 23 (+0x5C) returns a float. That
  value is multiplied by 33.333332 (0x0076B4C0) and stored to a stack slot. When now is below it (`fcomp`, then
  C0 tested), the action returns `true` at once; that means "not yet".
* **"The target"**: the track's +0x14 is a key. When it differs from the global at 0x00827318, it is first
  combined with the text that 0x007D2754 points to ("_NIS") by the cdecl 0x006DC230 (that text, the key). The
  cdecl 0x004447B0 (the key) finds the object.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Function | Section |
| :--- | :--- | :--- |
| `NISSequencePlayAction` | destructor 0x0058FFC0, slot 12 0x00592B10 | 1 |
| `NISStatePropStateAction`, `NISVehiclePropertyAction`, `NISCharacterVisibilityAction`, `NISScriptFunctionCallAction` | 0x0058F1A0, 0x0058EA80, 0x0058F2E0, 0x0058FCC0 | 2 |
| `NISHoldCameraPositionTrack` | constructor 0x005990D0, slot 20 0x00599840 | 3 |
| `EnvironmentObject` | 0x004641B0 | 4 |
| `SoundLocationObject` | destructor 0x005F10A0 | 5 |
| `FireObject` | destructor 0x0059BF60, the fire record's clean-up 0x00436070 | 6 |
| `BehaviourAnimPulse` | constructor 0x005DAF90, slot 4 0x005DB080 | 7 |
| `CharacterFightTreeTemplate` | slot 10 0x00615BC0, the helper 0x00434DA0 | 8 |

**16 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. `NISSequencePlayAction`

**Destructor 0x0058FFC0 (105 bytes).** Handler 0x007154F8. The tables 0x0074A164 at +0x00 and 0x0074A15C at
+0x08; frame state 0. Slot 1 of the object at +0x0C. When +0x10 is not null, its +0x24 goes down by 1 and +0x10
becomes 0. Frame state -1; then 0x00434970 (the base destructor).

**Slot 12, 0x00592B10 (106 bytes, `ret 4`, `bool`):**

1. When +0x10 is not null: when now is below the integer at +0x10's +0x1C, then +0x14 (loaded with `fild`,
   compared after an `fxch`, with C0|C2 tested), return `true`.
2. When the cdecl 0x00592930 with the address of +0x10 returns `true`, return `true`.
3. On the cut-scene player's +0xAC: when its +0xCC is below its +0xC8 (unsigned), return `true`.
4. Otherwise the byte +0x14 becomes 1; return `false`.

## 2. Four cut-scene actions that fire once (`bool`, no arguments)

Each one starts with "the action's start has come" and then "the target". When there is no target, it returns
`false` without doing anything else.

* **0x0058F1A0 `NISStatePropStateAction` (117 bytes):** 0x0060A780 on the target with the track's +0x18.
  Return `false`.
* **0x0058EA80 `NISVehiclePropertyAction` (130 bytes):** 0x00636740 on the target with the track's +0x18 (the
  value is also stored in the stack slot); 0x004D0B60 on the result. Return `false`.
* **0x0058F2E0 `NISCharacterVisibilityAction` (133 bytes):** slot 39 (+0x9C) of the target. When that gives an
  object, the cdecl 0x00462170 (that object, the track's byte +0x18). Return `false`.
* **0x0058FCC0 `NISScriptFunctionCallAction` (166 bytes, a 0x104-byte stack buffer):** after "the action's
  start has come" (there is no target step), the text at the track's +0x14 is copied into the buffer. Every
  `^` becomes a `"`, and at most 255 characters are copied. The buffer is ended with 0 at the copied length.
  `Con::evaluate` is called with (the buffer, 0, 0, 0, -1). The byte +0x0C becomes 1. Return `false`.

## 3. `NISHoldCameraPositionTrack`

**Constructor 0x005990D0 (45 bytes, no arguments).** `FightTrack::FightTrack`; the table 0x0074BB04; +0x14,
+0x18, +0x1C, +0x24 and +0x28 become 0; +0x20 becomes 1.0; the byte +0x2C becomes 0.

**Slot 20, 0x00599840 (135 bytes, `ret 4`).** Six floats are copied to the stack: a position (+0x14 to +0x1C)
and a direction (+0x20 to +0x28). When the byte +0x2C is 0, the position is moved by the cut-scene player's
+0xAC's +0x34 to +0x3C (added one coordinate at a time). Then the cdecl 0x0055F490 (1, the position, the
direction). Return 0. The global 0x008251A8 is read into a register first and not used.

## 4. 0x004641B0: `EnvironmentObject`, a cdecl call under a scoped heap (117 bytes)

The argument is a 0x140-byte record passed by value. Handler 0x0070C6E8. `ScopedHeap::ScopedHeap` with the
allocator at 0x008111C8. The record is copied (0x50 dwords) to a new by-value argument for 0x0046B050.
`ScopedHeap::~ScopedHeap`.

## 5. 0x005F10A0: `SoundLocationObject::~SoundLocationObject` (119 bytes)

Handler 0x007174A8. The table 0x0075B10C. The object leaves a doubly linked list (+0x74 previous,
+0x78 next):

* when there is a previous one, its +0x78 becomes this object's +0x78;
* when there is a next one, its +0x74 becomes this object's +0x74;
* otherwise the list head at 0x0082B9BC becomes this object's +0x74.

+0x74 and +0x78 become 0. Then 0x005F0E30 (no arguments), and `GameSetObject::~GameSetObject`.

## 6. Fire

**0x00436070 (121 bytes), the clean-up of the fire record at `FireObject`'s +0x74.** Handler 0x0070B6CB.

1. When the byte +0x10 is set: 0x004DCD60 on +0x08 with 0; when +0x04 is not null, the cdecl 0x004624B0
   (+0x04, 1, 0); then +0x10 becomes 0.
2. When +0x00 is not null, 0x00435F80 on the record.
3. 0x004DCCF0 on +0x08.

**0x0059BF60 `FireObject::~FireObject` (92 bytes).** Handler 0x00715903. The table 0x0074C704; frame state 1;
`FireObject::StopFire`; frame state 0; 0x00436070 on +0x74; frame state -1; `GameSetObject::~GameSetObject`.

## 7. `BehaviourAnimPulse`

**Constructor 0x005DAF90 (86 bytes, `ret 0x28`).** The argument is a 40-byte record passed by value; it is copied
to +0x04 to +0x2B (`rep movsd`, 10 dwords). Then: the byte +0x34 becomes 1, +0x3C becomes 1, the table
0x00756DB8, the byte +0x2C becomes 0, +0x30 becomes -1, +0x38 becomes -1.0. Then slot 30 (+0x78) of the
object at +0x04 is called with the address of the argument's first slot. +0x30 becomes that slot's first
byte, zero-extended.

**Slot 4, 0x005DB080 (123 bytes, `ret 4`).**

1. When the byte +0x2C is set and +0x30 equals +0x18, return.
2. The argument's +0x04 is an unsigned time step: it is turned into a float, with 4294967296.0 (0x007310A0)
   added when it is negative. It is multiplied by +0x0C and then by the signed byte +0x34 (the direction),
   and cut to an integer with the rounding mode set to truncate.
3. +0x30 goes up by that. When it is above +0x14, or below +0x10, it is set to that limit and the direction
   byte is negated.

## 8. `CharacterFightTreeTemplate`

**0x00434DA0 (105 bytes, cdecl, `bool`).** Handler 0x0070B608. `ScopedHeap::ScopedHeap` with the allocator at
0x007BD4E4. The result is `false` when the global at 0x0080AB80 is null. Otherwise it is whether 0x006459A0
on that global with (the argument, 0) is at least 0. `ScopedHeap::~ScopedHeap`.

**Slot 10, 0x00615BC0 (104 bytes).**

1. When the text at +0x24 is null or empty, the byte +0x22 becomes 1 and the function returns.
2. 0x00435380 (no arguments); then the cdecl 0x0047E690 (+0x24) gives a value V.
3. For each of the texts at +0x28 and +0x2C that is not null or empty: the cdecl 0x004357E0 (the text, V), then
   0x00434DA0 with its result. The caller removes the three arguments at once (`add esp, 0xC`).
4. The byte +0x22 becomes 1.
