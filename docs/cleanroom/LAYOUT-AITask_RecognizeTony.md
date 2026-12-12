# LAYOUT: `AITask_RecognizeTony`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source that SPEC-021 to SPEC-033 used, in the copy
kept on the contributor's own computer. This page used the header of this AI task. That copy was repackaged
later, so every offset, value and slot below was read from the game, not from the copy.
**Checked against:** the PC 1.00.2 game's own code, as for [LAYOUT-AITask_Cower](LAYOUT-AITask_Cower.md).
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only. The open functions are described in
[SPEC-034](SPEC-034-cower-watch-recognise-and-gawk-tasks.md). The conventions are those of
[LAYOUT-AITask_TauntTony](LAYOUT-AITask_TauntTony.md), whose shared-list pattern this class repeats.

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the task in which a pedestrian who respects the player recognises him nearby, turns to him
  and greets him (the sample "recognise_00").
* **Bases:** `AIStructuredActionTask` at +0x00 and nothing else. One table, 0x00744394, 52 slots.
* **Size:** 0x54 (84) bytes. The class adds no members. `reports/pc_class_sizes.json` agrees.
* **Constructor** 0x00535CA0 (matched): `AIStructuredActionTask::AIStructuredActionTask`, then the table.
  No exception frame. **Destructor** 0x00535CF0 and scalar deleting destructor 0x00535CD0 (both matched).
* **Class record:** `AITask_RecognizeTony::GetClassRep` (0x00535CC0) returns 0x008242C4.

**Shared values:**

| Address | Size | Purpose |
| :--- | :--- | :--- |
| 0x00824B6C to 0x00824B8B, guard bit 1 of 0x00824B8C | 0x20 | the list of pedestrians held back from greeting (SPEC-034 C.2). Built by 0x006E8DE0; 0x20 is written to 0x00824B88; the clean-up 0x0072D220 is handed to `atexit` |
| 0x00824B90, guard bit 1 of 0x00824B94 | 4 | the tuning value "gAIPedRecognizeTonyPC" as a fraction (0x00492110) |

## 2. Virtual table (0x00744394, 52 slots)

Slots 2 to 42 are the same as in LAYOUT-AITask_AvoidIncomingCar section 3.1.

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x00535CC0 | the class record |
| 1 | 0x00535CD0 | scalar deleting destructor |
| 43 | 0x00652580 | returns 0 |
| 44 | 0x00535DC0 | reset (matched) |
| 45 | 0x00535DE0 | **open.** Whether the task wants to start (SPEC-034 C.4) |
| 46 | 0x005A4810 | returns `true` (shared) |
| 47 | 0x00535AE0 | the weight (matched; a tuning value read once) |
| 48 | 0x00535B70 | **open.** Builds the candidate action (SPEC-034 C.3) |
| 49, 50 | 0x005E1BB0 | the shared empty body |
| 51 | 0x00652580 | returns 0 |

## 3. Notes for the implementer

* **Open functions of the class:** slots 45 and 48, the trigger test 0x00535A60 and the shared list
  0x00535D40. The matched 0x00535B50 (it copies the text "recognise_00" into a 36-byte text record passed
  in) is used by slot 45. Slot 48 does the same copy written out in place (SPEC-034 C.3).

## Answers

No writer question was waiting for this class when the page was written.
