# SPEC-057: AI task constructors and destructors, action builders, reaction checks, a defend-position mod, a vehicle wait, patrol, attract points, path groups and wall cover, 14 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-056, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** SPEC-046 (danger-task constructors and destructors), SPEC-030 and SPEC-033 (the action factory calls
on the builder) and SPEC-025 (the expiry timer: constructor 0x00409CE0, "ensure expired" 0x00401230) are used here. Table slots
are counted from 0. Exception records and states are as `reports/eh_frames_pc.json` lists them.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `AITask_BegForLife`, `AITask_FleeWhenOutGunned` | destructors 0x0050DED0, 0x005100F0 | 1 |
| `AITask_PedFlee`, `AITask_ReactToVisibleGun` | constructors 0x00512060, 0x005357C0 | 1 |
| `AITask_SlowDownCarForCorpses`, `AITask_PossibleMildInterest` | slot 48 0x00516030, 0x00534CE0 | 2 |
| `AISimpleAnimAndDialogueReaction` (shared) | slot 45 0x00536140 | 3 |
| `AICommandMods::Mod_DefendPosition` | slot 2 0x00543700 | 3 |
| `AICommandWaits::Wait_InVehicle` | slot 1 0x00547A70 | 3 |
| `AITask_Patrol` | 0x005137F0 | 4 |
| `AttractPoint`, `PathGroup` | 0x005188D0, 0x0051ED80 | 4 |
| `WallCover` | 0x0056BA20, 0x0056BEC0 | 5 |

**14 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Danger-task constructors and destructors

Both destructors have five states: 0 the base part, 1 the capability module at the first detector's +0x00 (`member` 76 or 104),
2 the first detector (`AIStimulusDetectorBasicType`, 0x004F7B50), 3 the second capability module, 4 `ScriptContextProperties`
(0x0062AE50). `AIStimulusDetector::~AIStimulusDetector` is 0x00529090. "The `AICapabilityModule` table at (+N)+4" means: the
address this+N is tested against null (it never is) and 4 is added to it, or 0 is used; the table 0x0073E800 is stored there.

**`AITask_BegForLife` destructor 0x0050DED0 (160 bytes).** Record 0x007AC22C, handler 0x00710E47.

1. The table 0x0073F214. Frame state 3 (a full word). `AIStimulusDetector::~AIStimulusDetector` on +0x134.
2. The address +0xA8 is put in `ecx` before the `AICapabilityModule` table is stored at (+0xD8)+4; frame state 1 (a byte store);
   `AIStimulusDetector::~AIStimulusDetector` on +0xA8.
3. The `AICapabilityModule` table at (+0x4C)+4. Frame state 4. The unmatched 0x004F8590 on +0x38.
4. Frame state -1. `ScriptObject::~ScriptObject` (0x00445550).

**`AITask_FleeWhenOutGunned` destructor 0x005100F0 (154 bytes).** Record 0x007AC4DC, handler 0x007110C7; state 0 is
`AITask_FleeFromPosition::~AITask_FleeFromPosition` (0x0050FDD0). It stores no table of its own. Frame state 3; the detector at
+0x130; the capability table at (+0xD4)+4 (with +0xC4 put in `ecx` first); frame state 1 (byte); the detector at +0xC4; the
capability table at (+0x68)+4; frame state 4; 0x004F8590 on +0x38; frame state -1; `ScriptObject::~ScriptObject`.

**`AITask_PedFlee` constructor 0x00512060 (152 bytes, `ret 8`).** Record 0x007AC650, handler 0x00711223, two states (0 the base
part, 0x004F85F0; 1 the capability module at +0x50).

1. The matched 0x0050F440 (the base constructor) on this with the two arguments.
2. +0x4C = the `AITask_DangerReactionTask` table 0x0073E820. `ebx` = 0 is used for the frame state 0 and the three clears below.
3. The tables: +0x00 = 0x0073F9EC, +0x4C = 0x0073F9D8 (both after the frame-state store).
4. The matched 0x005293F0 (`AIFullStimulusMonitor`) on +0x50 with this. Frame state 1 (byte).
5. `AIStimulusDetectorReactType::AIStimulusDetectorReactType` (0x005291D0) on +0xAC with (15, this, +0x50).
6. +0xC0, +0xC4, +0xC8 = 0; byte +0xBC = 2. Return this.

**`AITask_ReactToVisibleGun` constructor 0x005357C0 (152 bytes, `ret 8`).** Record 0x007AE78C, handler 0x00712F61, three states (0
the base part, 0x005162B0; 1 the capability module at +0x58; 2 the detector at +0xB4).

1. `AIStructuredActionTask::AIStructuredActionTask` (0x00536E80) with the two arguments.
2. +0x54 = 0x0073E820. Frame state 0 (an immediate 0). Tables +0x00 = 0x0074428C, +0x54 = 0x00744278.
3. 0x005293F0 on +0x58 with this. Frame state 1 (byte). `AIStimulusDetectorReactType::AIStimulusDetectorReactType` on +0xB4 with
   (13, this, +0x58).
4. Frame state 2 (byte). The expiry timer at +0xC4: its constructor (0x00409CE0), then "ensure expired" (0x00401230). Return this.

## 2. Two action builders (slot 48, `ret 4`)

The argument S is the action builder; the calls named here are its factory calls (SPEC-030, SPEC-033).

**`AITask_SlowDownCarForCorpses` slot 48, 0x00516030 (167 bytes).** Table 0x00740674. No exception frame.

1. A1 = the unmatched 0x0052A180 on S with 20.0 (it makes an `AIActionSetVehicleSpeedCap`). A2 = 0x0052A180 on S with 0.0.
2. A condition for this task's condition part (+0x54, or null when this is null) with number 0 is made by the matched cdecl
   0x0052E630 straight into a reserved argument slot (the stack pointer is saved into a local first). R = 0x00529710 ("repeat") on S
   with (0x0052A6F0 on S with (A2, that condition)).
3. The same with number 1 makes the second condition. W = 0x0052A840 ("wait until") on S with it. X = the unmatched 0x0052A120 on S
   (it makes an `AIActionExitVehicle`).
4. 0x005296A0 ("both") on S with (0x005296A0 on S with (0x00529590 on S with (W, X), R, 2), A1, 2) is returned, innermost first.

**`AITask_PossibleMildInterest` slot 48, 0x00534CE0 (156 bytes).** Table 0x007441A4. Record 0x007AE658, handler 0x00712E4D, one
state (the guarded static). The prologue reads `fs:[0]` before pushing -1.

1. Bit 1 of the guard 0x00824B44 (tested with `eax` = 1; set with an `or` of the full word): on first use, frame state 0; the
   integer tuning value "$gMildInterestALAD" is read (cdecl 0x004920B0, second argument 0) into 0x00824B40; frame state -1.
2. T = the cdecl 0x00511610 (that value, 0.5). A = 0x00529BE0 ("wait") on S with T; A stays pushed.
3. F = the matched 0x005709D0 (no arguments), stored as a float argument.
4. The position record is the matched 0x0050C210 on +0x5C (it returns its +0x30, so this +0x8C); 0x00529F10 on S with (that
   record, F, A) is returned.

## 3. Reaction check, defend position and the vehicle wait

**`AISimpleAnimAndDialogueReaction` slot 45, 0x00536140 (153 bytes, no arguments), shared with `AITask_TauntResponse`,
`AITask_BumpApology` and `AITask_ProvokeResponse`.** C is this task's character (0x0050D6B0).

1. When C's +0xAC is above 2 (signed), return 0 (by clearing `al`).
2. The monitor is +0x54. When 0x005292E0 on it with 2000 is false, or 0x0050C2A0 on its +0x08 (the stimulus record) is false, return
   0 the same way.
3. N = slot 53 (+0xD4) on this; when null, the empty text 0x0072FC64. N is copied byte by byte, the zero included, into the global
   text buffer 0x00824B9C (the copy is written in place; one `nop` pads the loop start).
4. When slot 58 (+0xE8) on this with +0x5C is false, return 0 (the whole `eax` cleared). When 0x005747B0 on the character (fetched
   again) with 0x00824B9C is true, return 1 (`mov eax, 1`); otherwise 0 (whole `eax`).

**`AICommandMods::Mod_DefendPosition` slot 2, 0x00543700 (154 bytes, `ret 8`).** Table 0x0074557C. Arguments: C (a character) and
a second one not used. Layout: +0x08 to +0x10 a position, +0x14 a number, byte +0x18 "applied", byte +0x19 "use the character's
position". E = 0x00574010 on C (the character's AI behaviour, SPEC-025). The vehicle query is 0x005755D0 on C.

1. Byte +0x18 is 0: when C has a vehicle, return 1. Otherwise +0x14 is pushed, then three words are copied below it: from C's +0x64
   to +0x6C when byte +0x19 is set, else from this +0x08 to +0x10. 0x004F9CD0 on E with (those three, +0x14). Byte +0x18 = 1 (from
   `al` = 1, which is also the result); return. Each branch has its own return.
2. Byte +0x18 is set: when C has a vehicle, 0x004F9D00 on E and byte +0x18 = 0. Return 1.

**`AICommandWaits::Wait_InVehicle` slot 1, 0x00547A70 (155 bytes, `ret 8`).** Table 0x00745C1C. Arguments: A (a character) and a
second one not used. Layout: +0x0C the wanted state, +0x10 a script handle. `bl` = 0 is the result kept for "no character".

1. C = A when +0x10 is -1; otherwise 0x00443A30 (+0x10, 0) cast at run time (0x007027CC) from `ScriptObject` (0x007B8C70) to
   `CharacterObject` (0x007B8CBC). No character: return `bl`.
2. State 5: return whether C has a vehicle (`setne`). State 0: return whether it has none (`sete`).
3. Otherwise return 1 when C has a vehicle and that vehicle's +0xC8 equals the state (the vehicle is fetched twice), else 0.

## 4. Patrol, attract points and path groups

**`AITask_Patrol` 0x005137F0 (154 bytes, `ret 4`), called from three places in the task.** The argument G is a path group. Layout:
+0x50 the version, +0x54 the node count, +0x5C a route object with a table, byte +0x75, byte +0x79 "backwards".

1. P = +0x5C. The unmatched 0x0044D3F0 on P with 0. P's slot 2.
2. Backwards: for the node i from count − 1 down to 0 (skipped when below 0): 0x0044DE70 on P with (the matched 0x0051EF50 on G
   with (the version, i), 0, 0xFFFD). Forwards: for i from 0 while below the count, the same; a six-byte `lea ebx, [ebx]` pads
   this loop's start.
3. Byte +0x75 = 0. P's slot 4 with 0.

**0x005188D0 (155 bytes, `ret 4`), filed under `AttractPoint`.** The argument X. The list is begin +0xC0, end +0xC4, capacity +0xC8.

1. N = the list's count; R = the unmatched 0x004C10F0 (a random float). N is loaded as an integer and, when negative, 4294967296.0
   (0x007310A0) is added (an unsigned conversion). I = R × N, turned to an integer in place: the control word saved, its bits 0x0C00
   set, `fistp`, the saved word put back after the compare below.
2. When N − 1 is below I (unsigned), I = N − 1.
3. When the end is below the capacity: the end grows by 4, and when the old end is not null the word at I is copied there. No growth
   happens otherwise.
4. The word at I = X.

**0x0051ED80 (160 bytes, `ret 4`), filed under `PathGroup`.** The argument T (unsigned). Layout: +0x30 a table of members, +0x38 a
16-bit member count, +0x44 / +0x48 a list of two 16-bit halves (start, length). Returns a total, starting at 0.

1. With the member i from 0 and the list index j from 0, while i is below the count (signed; nothing when the count is not above 0):
   a. When j is within the list and the start at j equals i: L = the length at j; j grows by 1; M = the member at
      (T mod L + i, made a signed 16-bit value); K = M's byte +0x64; the 16-bit value at (T mod K) in M's +0x54 list is added to the
      total; i grows by L − 1.
   b. Otherwise the total grows by 1.
   c. i grows by 1.
2. A `nop` pads the loop start.

## 5. Wall cover

Layout used: +0x30 the stage, +0xD4 the character, +0xD8 and +0xDC two times. The player's character is at 0x00825A78.

**0x0056BA20 (153 bytes, no arguments), the end of cover.** Nothing when the stage is 0. Otherwise:

1. The stage = 0; +0xD4 = the player's character.
2. When it is not null and its +0x1AC is not 0: 0x00572150 on it. When its +0x1AC (read again) is not null, the unmatched 0x00401E60
   on that with (0, a three-word value of zeros); the zeros are each stored in a local and copied from there. Then 0x0056B860 on
   this.
3. The cdecl 0x00491BF0 (1, "WallCoverEndedCallback").

**0x0056BEC0 (161 bytes, no arguments), returns a byte.**

1. Return 0 when +0xD8 is below 100 (unsigned).
2. Return 1 when 0x00572CA0, 0x00572CB0 or 0x0057A770 on the character gives non-zero (each in turn).
3. Return 0 unless the stage is 4 or 7.
4. W = the global word 0x007CF294 (200 at start). When 0x00572CC0 on the character gives 6, 7, 8, 9, 10, 15 or 16, W = the global
   0x007CF290 (400 at start).
5. Return 1 when +0xDC + W is above (unsigned) the clock's +0x2C (the object at 0x0080AC04); otherwise 0.
