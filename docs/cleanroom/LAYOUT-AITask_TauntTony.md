# LAYOUT: `AITask_TauntTony`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source that SPEC-021 to SPEC-032 used, in the copy
kept on the contributor's own computer. This page used the header of this AI task. That copy was repackaged
later, so every offset, value and slot below was read from the game, not from the copy.
**Checked against:** the PC 1.00.2 game's own code. It was disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
Where the material and the game disagree, this page follows the game and marks the place "the game differs
here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only. The open functions are described in
[SPEC-033](SPEC-033-cop-challenge-taunt-and-chicken-tasks.md). The conventions are those of
[LAYOUT-AITask_CopChallenge](LAYOUT-AITask_CopChallenge.md) and
[LAYOUT-AITask_AvoidIncomingCar](LAYOUT-AITask_AvoidIncomingCar.md).

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the task in which a pedestrian insults the player, either after the player bumps into
  them or after spotting the player close by. Once it has spoken, it lets the player intimidate it for a
  short time.
* **Bases**, from the game's type information: `AIStructuredActionTask` at +0x00 and nothing else (it in
  turn: `AITask_CodeAbstract`, `AITask`, `ScriptObject`, `ConsoleObject`, all at 0). There is one table,
  0x00744BAC, with 52 slots.
* **Size:** 0xCC (204) bytes. `reports/pc_class_sizes.json` agrees (one allocation site).
* **Constructor** 0x00537830 (`AITask_TauntTony::AITask_TauntTony`, already matched). It takes a name and an
  allocator, ends with `ret 8`, and has handler 0x00713331. In order:
  1. `AIStructuredActionTask::AIStructuredActionTask` with the same two arguments.
  2. The table is stored.
  3. The monitor at +0x54 is built: 0x005293F0 with this object.
  4. The detector at +0xB0 is built: 0x005290F0 with (0x17, this object, the monitor at +0x54).
  5. The timer at +0xC0 is built (0x00401250) and started (0x00401490).
* **Destructor** 0x005378F0 (`AITask_TauntTony::~AITask_TauntTony`, open), handler 0x0071335B, in order:
  1. The detector's destructor (0x00529090) runs on +0xB0.
  2. The monitor's destructor is expanded in place: the table 0x0073E800 goes into +0x58.
  3. The capability list's destructor (0x004F8590) runs on +0x38.
  4. `ScriptObject::~ScriptObject` (0x00445550) runs.

  The scalar deleting destructor is 0x005378D0 (slot 1).
* **Class record:** `AITask_TauntTony::GetClassRep` (0x005378C0, slot 0) returns 0x00824214.

## 2. Members added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x54 | 0x5C | `AIFullStimulusMonitor` | holds the latest stimulus. Its +0x08 part (+0x5C) is the stimulus record (as in LAYOUT-AITask_CopChallenge, plus 0x0050C2A0: "the source character still exists"; 0x0050C220 clears the record). Its +0x58 (+0xAC) is an int that is 1 once the task has used the stimulus | built by 0x005293F0 |
| +0xB0 | 0x10 | `AIStimulusDetectorBasicType` | listens for stimulus kind 0x17 and reports to the monitor. SPEC-033 B.1 shows the task treating it as a bump from the player | built by 0x005290F0 |
| +0xC0 | 8 | timer record (as in LAYOUT-AITask_AvoidIncomingCar +0x58) | time since the player was last seen inside the cone; 0x00401240 reads it and 0x00401490 restarts it | started |
| +0xC8 | 1 | bool | the pedestrian may taunt without being bumped. Set by slot 44 from the character's script attribute "dontTauntTonyUnilaterally" | not set |
| +0xC9 | 3 | padding | | |

**Shared values** (one copy for all pedestrians):

| Address | Size | Purpose |
| :--- | :--- | :--- |
| 0x00824C10 | 4 | the game time in milliseconds before which no pedestrian may taunt. Raised by slot 49 and SPEC-033 B.5; read by 0x00537320 |
| 0x00824C14, guard bit 1 of 0x00824C18 | 4 | the tuning value "gAITW_TauntLowBallsTony" (slot 47) |
| 0x00824C1C, guard bit 1 of 0x00824C20 | 4 | the tuning value "gAITauntIntimWinLen" (slot 48) |
| 0x00824C24 to 0x00824C43, guard bit 1 of 0x00824C44 | 0x20 | the list of pedestrians who were recently barred from taunting after spotting the player (SPEC-033 B.2). Built once by 0x006E8DE0, with 0x20 written to its +0x1C (0x00824C40, the room for 32 entries) and its clean-up 0x0072D230 handed to `atexit` |
| 0x00824C48, 0x00824C4C, 0x00824C50; guard bits 4, 2 and 1 of 0x00824C54 | 4 each | the tuning values "gAIPedTauntTFSH", "gAIPedTauntTFBBWI" and "gAIPedTauntTFBBWD", each read as a percentage and turned into a fraction (0x00492110 multiplies the integer by 0.01) |

## 3. Virtual table (0x00744BAC, 52 slots)

Slots 2 to 42 are the same as in [LAYOUT-AITask_AvoidIncomingCar](LAYOUT-AITask_AvoidIncomingCar.md)
section 3.1. Slot 43 is 0x00652580 (returns 0), slot 46 is 0x005A4810 (returns `true`), slot 50 is the shared
empty body 0x005E1BB0 and slot 51 is 0x00652580.

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x005378C0 | the class record |
| 1 | +0x04 | 0x005378D0 | scalar deleting destructor |
| 44 | +0xB0 | 0x00537240 | reset: reads the character's (0x0050D6B0) attribute "dontTauntTonyUnilaterally" with 0x00444310 (default 0), passes it to `IsNonEmptyNonExcludedName`, and stores the opposite of the result in +0xC8 |
| 45 | +0xB4 | 0x00537A50 | **open.** Whether the task wants to start, `bool` (SPEC-033 B.6) |
| 47 | +0xBC | 0x005372B0 | the weight: the integer tuning value "gAITW_TauntLowBallsTony", read once |
| 48 | +0xC0 | 0x005374A0 | **open.** Builds the candidate action (SPEC-033 B.5) |
| 49 | +0xC4 | 0x00537460 | taking the task on: raises 0x00824C10 to the current time plus 15000 when that is later, then clears the stimulus record if it is not empty |

## 4. Where the game and the material differ

* **The game differs here (the opening test of slot 45).** The material opens with a test of who the
  player's character is. The game calls `CharacterObject::CanShootPeds` (0x00572A80) on the player's
  character and goes on only when it returns `false`. SPEC-033 B.6 gives the game's order.
* **The game differs here (one body not seen).** The material gives this class its own "still wants to
  run" test. Slot 46 is the shared "always `true`" body.

## 5. Notes for the implementer

* **Open functions of the class:** the destructor 0x005378F0, slots 45 and 48, and three non-virtual helpers:
  0x00537360 (the bump test), 0x00537970 (the shared list) and 0x005379E0 (the "taunt held back" test).
  The matched helpers 0x00537270 (the cone test), 0x00537320 (whether anyone may taunt now) and 0x005373D0
  (the spotting test) are described in SPEC-033 too, because the open functions call them.

## Answers

No writer question was waiting for this class when the page was written.
