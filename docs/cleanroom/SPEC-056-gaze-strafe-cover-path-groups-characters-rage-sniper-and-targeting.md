# SPEC-056: gaze tasks, the strafe state, attract points, cover, path groups, an AI reaction destructor, the enemy car task, script characters and henchmen, rage and sniper states, and targeting helpers, 18 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-055, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** SPEC-042 (the gaze task base), SPEC-046 (the danger-task destructor shape) and SPEC-049 (lists freed
in place with the cdecl 0x006DC430) are used here. Table slots are counted from 0. 0.017453292 at 0x0072F3C8 is degrees to
radians; `fptan`, `fsin` and `fcos` come from the `tan`, `sin` and `cos` intrinsics.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `GlanceAtOvertakingPed` (shared) | slot 2 0x004F8A90 | 1 |
| `GlanceAbsentMindedly` | slot 1 0x004F8F30 | 1 |
| `AIStrafeState` | constructor 0x0050CF70, 0x0050CFB0 | 2 |
| `AttractPoint`, `CoverObject` | destructors 0x00519500, 0x0051BE70 | 3 |
| `CoverManager`, `PathGroup` | destructors 0x0051BA70, 0x0051F280; `PathGroup` constructor 0x0051F010 | 3 |
| `AISimpleAnimAndDialogueReaction` | destructor 0x00536990 | 3 |
| `CarAITask_Enemy` | slot 30 0x00554B10 | 4 |
| `WallCover` | 0x0056C880 | 4 |
| `ScriptCharacter` | slot 67 0x0057CB70 | 5 |
| `DWHenchman` | constructor 0x0057D810 | 5 |
| `RageState`, `SniperState` | 0x005863B0, 0x0058AE70 | 6 |
| `Targeting` | 0x006134E0, 0x00614520 | 7 |

**18 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Gaze tasks

**0x004F8A90 (130 bytes, `ret 4`), slot 2 of `GlanceAtOvertakingPed`, `CheckOutToeToHead`, `GlanceAtVehicle` and
`WatchRunningPed`.** The argument A is the gaze controller. Locals: a five-word position record L and a result record Q.

1. Slot 6 (+0x18) on this. P = `LookUpHandle` (+0x10). J = slot 10 (+0x28) on this.
2. R = the unmatched 0x00572480 on P with J, the address of three floats.
3. L = (0, R's three floats, 0), with 0 held in `esi`.
4. F = the matched 0x005709D0 (no arguments), a float. The matched cdecl 0x00571310 (Q's address, L's address, F).
5. The matched 0x005709C0 on Q. The matched 0x0051EB30 on A with (0, Q's address).

**0x004F8F30 (133 bytes, no arguments), slot 1 of `GlanceAbsentMindedly` (table 0x0073E958).** Layout used: +0x10 an expiry
timer, +0x14 to +0x1C a direction. The unmatched 0x004C10F0 (no arguments) gives a random float.

1. When a random float is below 0.33 (0x0073E950): +0x18 = 0.5 and +0x1C = 1.0 are stored while a second random float R is
   doubled (`fadd st(0), st(0)`) and 1.0 is taken off; +0x14 = R × 2 − 1. The matched 0x00660640 on +0x14 (it makes it one
   long). The matched 0x00401460 on the timer with (700, 1000).
2. Otherwise: +0x14 = 0; +0x18 = −sin(D) and +0x1C = cos(D), where D is the double 0.47123891115188604 at 0x0073E970, loaded
   twice; the pushes of the next call are interleaved. 0x00401460 on the timer with (700, 2000).

## 2. `AIStrafeState` (table 0x0073F108, base `StateMachine`)

**Constructor 0x0050CF70 (60 bytes, `ret 4`).** `StateMachine::StateMachine` (0x004ABE10) on this; +0x10 = the argument;
+0x14, +0x1C, +0x20 = 0; the table; +0x18 = 9999.0 (0x461C3C00); +0x24, +0x28, +0x2C = 0; bytes +0x30, +0x31 = 0.

**0x0050CFB0 (136 bytes, `ret 4`), the side direction.** The argument M has a direction U at +0x88, +0x8C, +0x90. The result is
the cross product of U with (0, S, 0), where S is 1 when the byte +0x30 is not 0 and -1 otherwise, written out term by term
with the multiplications by 0.0 (the constant 0x0072F994) kept:

1. Before the branch: Ux × 0 and Uz × 0 are formed and their difference (Uz·0 − Ux·0) kept; Uy × 0 is formed.
2. Byte +0x30 not 0: Uy·0 is stored in the argument slot; +0x24 = Uy·0 − Uz; +0x28 = the kept difference; +0x2C = Ux − Uy·0.
3. Byte +0x30 is 0: the same, with Ux and Uz first multiplied by -1.0 (0x007495E8): +0x24 = Uy·0 − (Uz × -1); +0x2C = (Ux × -1)
   − Uy·0.

Each branch stores +0x24, then (after `fxch`) +0x28, then +0x2C, and returns on its own.

## 3. Destructors and a constructor

**`AttractPoint` destructor 0x00519500 (129 bytes).** Table 0x00740F1C. Record 0x007ACC74, handler 0x007117B8.

1. The table. Frame state 0.
2. M = `GetInstance` (0x00518E30). The list at M's +0xC0 (begin) and +0xC4 (end) is searched for this. When found: the end goes back
   by 4, and when the place found is below the new end it gets the word at the new end. When not found, nothing changes.
3. Frame state -1. `GameSetObject::~GameSetObject`.

**`CoverObject` destructor 0x0051BE70 (101 bytes).** Table 0x00741054. Record 0x007ACED0, handler 0x007119D8. The table; frame
state 0; when the bits 0x7F0 of +0x74 are not all set, the unmatched 0x0051B780 on the object at the global 0x008239E8 with this;
frame state -1; `GameSetObject::~GameSetObject`.

**`CoverManager` destructor 0x0051BA70 (121 bytes).** Table 0x00741028. Record 0x007ACEAC, handler 0x007119C3, two states: 0 the
base part (`FlowClient::~FlowClient`), 1 the list at +0x04. The table; frame state 1; the list at +0x14 (end +0x18) freed in place
with heap 10; frame state 0; the list at +0x04 (end +0x08) freed with heap 10; frame state -1; `FlowClient::~FlowClient`.

**`PathGroup` (table 0x007411C4, base `GameGroup`).** Both share the record 0x007ACFF4 (handler 0x00711AF3), two states: 0 the base
part (`GameGroup::~GameGroup`), 1 the list at +0x44 (0x0051EFF0).

* **Constructor 0x0051F010 (113 bytes, `ret 8`).** The matched 0x00441A40 (the base constructor) on this with (A, B, the 16-bit
  global 0x007BE7EC sign-extended, the 16-bit global 0x007BE7F0). The table; +0x40 = 5.0; +0x44, +0x48, +0x4C = 0; +0x54, +0x58,
  +0x5C = 0; byte +0x65 = 0. No frame state is stored.
* **Destructor 0x0051F280 (115 bytes).** It does not store its own table. Frame state 1; the list at +0x54 (end +0x58) freed with
  heap 11; frame state 0; the list at +0x44 (end +0x48) freed with heap 11; frame state -1; `GameGroup::~GameGroup` (0x00441B90).

**`AISimpleAnimAndDialogueReaction` destructor 0x00536990 (96 bytes).** Record 0x007AE9F8, handler 0x00713178. The danger-task
destructor shape without a detector and with M = 0x54: the `AICapabilityModule` table at (+0x54)+4 (null-checked in place); frame
state 0; 0x004F8590 on +0x38; frame state -1; `ScriptObject::~ScriptObject`. It does not store its own table.

## 4. Two vehicle and cover members

**`CarAITask_Enemy` slot 30, 0x00554B10 (116 bytes, no arguments).** Table 0x0074637C. V = `LookUpHandle` (+0x28).

1. V's +0x24 = (`LookUpHandle` (+0x50))'s +0x10 when `LookUpHandle` (+0x50) is not null (it is looked up again), otherwise 0.
2. The unmatched 0x0054C020 on V with +0x44. V's +0x28 = +0x40.
3. +0x4C is loaded, then +0x48. V's +0x120 = +0x48, or 1.0 when +0x48 is below 1.0. V's +0x124 = +0x4C.
4. Byte +0x7F = 0.

**0x0056C880 (124 bytes, no arguments), filed under `WallCover`.** Returns a byte. Locals: L, a copy of the vector +0x7C; N, three
floats.

1. When the matched 0x00610E00 on (the matched 0x006112E0, no arguments) gives 0, return 0.
2. L = +0x7C. The unmatched 0x00610CF0 on 0x006112E0's result with N's address.
3. D = N.z × L.z + N.y × L.y + N.x × L.x. When D is not above 0.0, return 0.
4. The unmatched 0x0056C5F0 on this. Return 1.

## 5. Characters

**`ScriptCharacter` slot 67, 0x0057CB70 (104 bytes, `ret 8`), shared with `DWStreetDealer`.** Table 0x00748994.

1. `CharacterObject`'s slot 67 (0x00579B50) on this with the two arguments.
2. When the 16-bit +0x38 of the matched 0x00575F10 on this is above 0 (signed): the unmatched 0x0057AAA0 on this.
3. When the global byte 0x0082A40C is not 0: the unmatched cdecl 0x00491BF0 (2, "GM_SpawnGoodies", the unmatched 0x004C0CE0 (+0x10)).
4. 0x00491BF0 (2, "EvalKilledFunction", 0x004C0CE0 (+0x10)). (`esi` is reused for +0x10 here.)

**`DWHenchman` constructor 0x0057D810 (95 bytes, `ret 8`).** Table 0x00748F84. No exception frame.
`CharacterObject::CharacterObject` (0x00573870) with the two arguments; byte +0x430 = 1; the table; +0x434 = 5.0; +0x438 = 10.0;
+0x43C = -1; +0x440, +0x444 = 0; bytes +0x448, +0x449 = 0. Return this.

## 6. Rage and sniper states

**0x005863B0 (119 bytes, no arguments), filed under `RageState`.** Layout used: +0x30 the mode, +0x34 a time, +0x44 and +0x48 two
floats. The unmatched cdecl 0x00431930 takes a float (pushed through a reserved slot) and returns a float, which is popped each time.

1. Mode 2: when the player's character (0x00825A78) is not null and the matched 0x00572A70 on it gives non-zero, 0x00431930 (+0x44
   × -0.7 (0x0073CB94)); otherwise 0x00431930 (−(+0x44)).
2. Mode 0: when +0x34 + 15000 is below the matched 0x006DC040 (no arguments; unsigned), 0x00431930 (−(+0x48)).

**0x0058AE70 (127 bytes, `ret 8`), filed under `SniperState`.** Arguments F (a float, the zoom angle) and B (a byte). Layout: +0x38
the angle, +0x3C its least, +0x40 its most, +0x48 the zoom factor.

1. V = F held between +0x3C and +0x40 with compares written in place (kept when not below the least and not above the most;
   otherwise the most when above it, else the least). +0x38 = V (stored with `fst`).
2. T1 = tan(+0x40 × 0.008726646 (0x0073C728)); T2 = tan(V × 0.017453292 × 0.5). Two `fxch st(1)` follow one another before the
   division (they cancel). +0x48 = T1 ÷ T2.
3. When B is not 0: (0, the most − V, 0x2B) are pushed (V is popped between), the data broker is fetched (0x00430570), and the matched
   0x00431110 on it is called with them. Otherwise V is popped. Each branch returns on its own.

## 7. `Targeting` helpers

**0x006134E0 (39 bytes, cdecl).** The argument C. Return 0 when C is null. Return 1 when slot 20 (+0x50) of C gives 0, or the
matched 0x00572C30 on C gives 0. Otherwise return 0.

**0x00614520 (62 bytes, no arguments, returns this).** With 0 in `ecx`: +0x00 = 0; +0x10 = 0; then through a pointer that starts at
+0x10 and steps by 0x10: +0x20, +0x30, +0x40, +0x50 = 0; the pointer steps twice more and +0x60 and +0x70 = 0; +0xA0 = 0. Then the
matched 0x006133E0 on this.
