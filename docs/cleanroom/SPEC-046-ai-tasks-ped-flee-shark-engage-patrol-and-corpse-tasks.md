# SPEC-046: AI tasks: pedestrian flee, shark and swimmer, engage, patrol, dummy in vehicle, corpse tasks, idle-chat and bump destructors, dealer helpers, 19 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-045, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** the task base layout (`AITask` +0x00 to +0x37, `AITask_CodeAbstract` +0x38 to +0x4B
with its constructor 0x0050F440 and its capability list destroyed by 0x004F8590, `AIStructuredActionTask` +0x4C
to +0x53 with its constructor at 0x00536E80) is in LAYOUT-AITask_AvoidIncomingCar section 2.1; the expiry timer
(constructor 0x00409CE0, "ensure expired" 0x00401230) is in SPEC-025. 0x0050D6B0 and 0x0050D6C0 give a task's
first and second character (LAYOUT-AITask_AvoidIncomingCar). SPEC-043's shared facts hold. Table slots are counted
from 0. Exception records are given by address with what `reports/eh_frames_pc.json` lists for each state.

**Shared facts used on this page:**

* **The danger-task destructor shape.** Three destructors below (sections 1, 7 and 8) have one shape, with
  different offsets D (a stimulus detector) and M (a member whose part at M+4 is an `AICapabilityModule`):
  1. Frame state 1. `AIStimulusDetector::~AIStimulusDetector` (0x00529090) on this+D.
  2. The `AICapabilityModule` table 0x0073E800 is stored at M+4, through a null-checked conversion written out in
     place (the address this+M is tested, and the store goes to 0+0 when it would be null).
  3. Frame state 2. The capability list's destructor 0x004F8590 on +0x38.
  4. Frame state -1. `ScriptObject::~ScriptObject` (0x00445550) on this.

  None of the three stores its own class's table first. Each has a three-state frame whose records list, for
  state 0, a base part's destructor, for state 1 the member at M (destroyed by the matched 0x00513730), and for
  state 2 the matched 0x0062AE50.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `AITask_PedFlee` | slot 40 0x005116B0, 0x00512000, 0x00512120, destructor 0x00512230 | 1 |
| `AITask_SharkInteractWithSwimmer` | constructor 0x005133A0, 0x005132C0, 0x00513680 | 2 |
| `AITask_DummyInVehicle` | destructor 0x00514B40 | 3 |
| `AITask_Engage` | constructor 0x00514BC0 | 4 |
| `AITask_Patrol` | destructor 0x00514E00 | 5 |
| `AITask_SlowDownCarForCorpses` | constructor 0x00516260; 0x00531380 | 6 |
| `AITask_IdleChatResponseAbstract` | destructor 0x00527A80 | 7 |
| `AITask_BumpReflex` | destructor 0x00530020 | 8 |
| `AITask_DealerWarnTony` | 0x00529CE0 | 9 |
| `AITask_DealerAttractTony` | 0x0052AD90 | 10 |
| `AITask_RunToAssistCorpse` | constructor 0x00531A40, slot 45 0x00531E80, slot 50 0x00531620 | 11 |

**19 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. `AITask_PedFlee` (table 0x0073F9EC, 44 slots; `AITask_DangerReactionTask` part at +0x4C)

Layout used here: +0x4C the `AITask_DangerReactionTask` part (its table pointer), +0x50 a stimulus monitor (its
`AICapabilityModule` part at +0x54), +0x58 a record read by 0x0051EBA0, +0xAC a stimulus detector, +0xC4 an int,
the flee level.

**Slot 40, 0x005116B0 (136 bytes, no arguments), the task's weight.** The exception frame is read from `fs:[0]`
before the `push -1` (record 0x007AC5D4, handler 0x007111AD); its one state covers the function's static.

1. When the level +0xC4 is 0 and the matched 0x005292E0 on the monitor (+0x50) with 5000 (0x1388) gives 0, return
   0.
2. The static at 0x00823810 is set once (guard: the bit of value 1 in 0x00823814; frame state 0 is set before the
   first call): the unmatched 0x00491F50 with the text "gAITW_CivilianRetreat", then the C library's `atoi` (through
   its import slot 0x0072F1F0) on the result. Return the static.

**0x00512000 (72 bytes, `ret 4`), raising the level.** Argument N.

1. W = whether the old level (+0xC4) is at least 8 (signed, kept in `bl`).
2. The level becomes N when N is not below the old level (signed), otherwise it stays.
3. When the new level is at least 8 and W is false: the static list returned by the unmatched 0x00511E30 (no
   arguments) gets the address of the `AITask_DangerReactionTask` part (+0x4C) appended, when its end (+0x04) is
   below its capacity (+0x08), compared unsigned: the end moves on by 4 and the old end slot, when not null, gets
   the address.

**0x00512120 (80 bytes, no arguments).** N = the low 4 bits of byte +0x03 of what the matched 0x0051EBA0 on
+0x58 returns. The rest is 0x00512000 with that N, written out in place (W is kept in `dl` here).

**Destructor 0x00512230 (115 bytes).** The danger-task destructor shape with D = 0xAC and M = 0x50. Record
0x007AC6A8, handler 0x0071126B; state 0 lists `AITask_CodeAbstract`'s destructor 0x004F85F0.

## 2. `AITask_SharkInteractWithSwimmer` (table 0x0073FE64, 50 slots; base `AITask_SharkAbstractWithTarget`)

Layout: +0x4C a script handle of the target, +0x50 a float, +0x54 and +0x58 words, +0x5C a filter object (its table,
then +0x60 a function pointer), +0x64 an expiry timer.

**Constructor 0x005133A0 (116 bytes, `ret 8`).** Arguments: a name and an allocator. Exception frame: record
0x007AC850, handler 0x00711418, one state for the base part (cleaned up by 0x00513230).

1. `AITask_CodeAbstract`'s constructor 0x0050F440 with the two arguments. (No table of the intermediate base is
   stored.)
2. +0x4C = 0; +0x50 = 10.0 (0x41200000); +0x54 = 0; +0x58 = 0. The table. Frame state 0.
3. The filter: its table 0x0073FE34 (`GameSetIteratorFunctionFilter<CharacterObject>`, the game's type name) at
   +0x5C, and the matched 0x00512AF0 at +0x60.
4. The timer at +0x64 is built (0x00409CE0). Return this.

**0x005132C0 (127 bytes, `ret 4`), taking a target.** Argument O, an object.

1. The matched 0x004BF5B0 on +0x4C with O (the handle member takes O's handle).
2. K = O's word +0x10 (its id), stored into O's argument slot. The tree at 0x00823868 is searched with the matched
   0x006E8E00 (thiscall on the tree, with the compare function 0x006CD7C0 and K's address).
3. When a node is found, its word +0x14 goes up by 1. Otherwise a pair (K, 1) is built on the stack and the
   matched 0x00518610 on the tree adds it (arguments: an out slot's address, the pair's address).
4. Either way, slot 49 (offset 0xC4) on this. Return.

**0x00513680 (116 bytes, no arguments), checking the target.**

1. When the handle +0x4C is not 0: when `LookUpHandle` of it gives null, go to step 2. Otherwise F = slot 45
   (offset 0xB4) on this; slot 0 of F's table on F, with `LookUpHandle` of +0x4C again. When that gives non-zero,
   go to step 3.
2. The unmatched 0x00513340 on this.
3. When +0x4C is now 0: X = the unmatched 0x005135A0 on this with (slot 46 on this, slot 45 on this), the slot 45
   call being made first. When X is not null, +0x58 = X's word +0x10.

## 3. `AITask_DummyInVehicle`: destructor 0x00514B40 (102 bytes)

Table 0x007401C4 (base `AITask_Dummy`). Record 0x007AC930, handler 0x007114E3; state 0 lists
`AITask_Dummy::~AITask_Dummy`, state 1 the member at +0x4C (0x00513730).

1. Its own table is stored first. Frame state 1.
2. `AIStimulusDetector::~AIStimulusDetector` on +0x5C.
3. The table 0x0073E800 at (+0x4C)+4, through the null-checked conversion written out (as in the shared shape).
4. Frame state -1. `AITask_Dummy::~AITask_Dummy` (0x00514AC0) on this.

## 4. `AITask_Engage`: constructor 0x00514BC0 (141 bytes, `ret 8`)

Table 0x0074027C. Arguments: a name and an allocator. No exception frame.

1. 0x0050F440 with the two arguments.
2. With 0 in `eax`: +0x4C, +0x50, +0x54, +0x58, +0x5C, +0xA0, +0xA4, +0xA8, +0xC4, +0xC8 and +0xCC become 0, then the
   byte +0x60.
3. The table. +0xD0 = -1. Byte +0xD4 = 1.
4. +0xC0, +0xBC, +0xB8, +0xB4, +0xB0 and +0xAC become 0, in that order. Return this.

## 5. `AITask_Patrol`: destructor 0x00514E00 (98 bytes)

Table 0x007403EC. Record 0x007AC980, handler 0x00711520; its two states list `AITask_CodeAbstract`'s destructor
(0x004F85F0) and 0x0062AE50.

1. Its own table. Frame state 0. `Path::~Path` (0x0044D990) on +0x5C.
2. Frame state 1. 0x004F8590 on +0x38.
3. Frame state -1. `ScriptObject::~ScriptObject` on this.

## 6. `AITask_SlowDownCarForCorpses` (table 0x00740674, 52 slots; `AICustomConditionProvider` part at +0x54)

**Constructor 0x00516260 (54 bytes, `ret 8`).** No exception frame.

1. `AIStructuredActionTask::AIStructuredActionTask` (0x00536E80) with the two arguments.
2. The empty `AICustomConditionProvider` table 0x0073E810 at +0x54.
3. The byte +0x37 gets bit 0 set (an `or`).
4. The table at +0x00, then 0x00740668 at +0x54. Byte +0x5C = 0. Return this.

**0x00531380 (101 bytes, `ret 4`), the strongest reason to slow down.** Thiscall on a list of 0x50-byte records
(+0x00 begin, +0x04 end); argument X. The result starts at 0 (signed).

1. When begin equals end, return 0.
2. For each record R, stepping by 0x50:
   * When R's pointer list (+0x2C begin, +0x30 end) is not empty (the difference shifted right by 2, `sar`), V = the
     unmatched 0x00531140 on R with X.
   * Otherwise, when R's word +0x00 (a handle) is 0, skip R; when the handle look-up (R's word, 0) cast from
     `ScriptObject` to `CharacterObject` gives null, skip R; otherwise V = 0x00531140 on R with X.
   * When V is above the result (signed), the result becomes V.
3. Return the result.

## 7. `AITask_IdleChatResponseAbstract`: destructor 0x00527A80 (115 bytes)

The danger-task destructor shape with D = 0xB4 and M = 0x58. Record 0x007AD20C, handler 0x00711CBB; state 0
lists 0x00527B00.

## 8. `AITask_BumpReflex`: destructor 0x00530020 (115 bytes)

The danger-task destructor shape with D = 0xB0 and M = 0x54. Record 0x007ADE30, handler 0x0071270B; state 0 lists
0x005162B0.

## 9. 0x00529CE0 (142 bytes, `ret 0xC`): making a broadcast-stimulus action

Filed under `AITask_DealerWarnTony` by its caller. Thiscall; arguments A, B and S (a shared int by value). Returns
the new action or null. Exception frame: record 0x007AD418, handler 0x00711E53, two states: 0 the parameter S
(0x0052C290), 1 the new memory (freed by `OperatorDelete` if the constructor throws).

1. Frame state 0. M = `OperatorNew` (0x18). Frame state 1.
2. With M: a copy of S is made in the outgoing argument area with 0x0052C260 (the copy's address kept in a stack
   slot). Then `AIActionBroadcastStimulus::AIActionBroadcastStimulus` (0x0052D2E0) on M with (this object's first
   word, A, B, the copy). The result is the action. Without M: null.
3. Frame state -1; 0x0052C290 on S. Return the result.

## 10. 0x0052AD90 (37 bytes, `ret 4`): waiting for a game time

Filed under `AITask_DealerAttractTony` by its caller. Thiscall; argument T. No exception frame.

1. A stack word W is pushed as the argument of the second call; its address is also kept in a stack slot.
2. The cdecl 0x0052E700 (W's address, T) fills W (the `AIConditionGameTimeIsAtLeast` maker of SPEC-033).
3. The unmatched 0x0052A840 on this with W (the "wait for condition" maker, which takes the counted pointer by
   value). Its result is returned.

## 11. `AITask_RunToAssistCorpse` (table 0x00743354, 52 slots; `AITask_DangerReactionTask` part at +0x54)

Layout: +0x58 a pointer to a corpse beacon, +0x60 a byte.

**Constructor 0x00531A40 (54 bytes, `ret 8`).** No exception frame. `AIStructuredActionTask::AIStructuredActionTask`
with the two arguments; the empty `AITask_DangerReactionTask` table 0x0073E820 at +0x54; +0x58 = 0; byte +0x60 = 0;
the table at +0x00, then 0x0074333C at +0x54. Return this.

**Slot 45, 0x00531E80 (111 bytes, no arguments), finding a corpse to run to.** The result starts at 0 in `bl`.

1. When the byte +0x60 is 0, return 0.
2. C = 0x0050D6B0 on this. G = the matched 0x00531DC0 (no `this`).
3. A filter local F of 8 bytes: its table 0x0074332C (`PedHasBeaconInFrontHemisphereFilter`), then +0x04 = C.
4. +0x58 = the unmatched 0x005318F0 on G with (the address of C's position, F's address, C's word +0x10). When
   null, return 0.
5. D = the word +0x154 of 0x0050D6C0 on this. Return 1 when the unmatched 0x00531080 on +0x58 with (0x0050D6B0 on
   this, D) gives non-zero, otherwise 0. (`mov al, 1` sits between the test and the jump.)

**Slot 50, 0x00531620 (76 bytes, no arguments), letting go of the corpse.**

1. The unmatched cdecl 0x00511EE0 with the address of the `AITask_DangerReactionTask` part: this + 0x54, or null
   when this is null (the test is written out).
2. I = the word +0x10 of 0x0050D6B0 on this. In the beacon at +0x58, the pointer list +0x2C (begin) to +0x30 (end)
   is searched from the front for a word equal to I.
3. The list's end then moves back by 4 whether or not I was found. When the place found is below the new end, it
   gets the word at the new end (the last word is moved into the gap).
