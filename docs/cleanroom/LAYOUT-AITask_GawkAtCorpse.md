# LAYOUT: `AITask_GawkAtCorpse`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source that SPEC-021 to SPEC-033 used, in the copy
kept on the contributor's own computer. This page used the header of the corpse-beacon tasks. That copy was
repackaged later, so every offset, value and slot below was read from the game, not from the copy.
**Checked against:** the PC 1.00.2 game's own code, as for [LAYOUT-AITask_Cower](LAYOUT-AITask_Cower.md).
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only. The open functions are described in
[SPEC-034](SPEC-034-cower-watch-recognise-and-gawk-tasks.md). The conventions are those of
[LAYOUT-AITask_Cower](LAYOUT-AITask_Cower.md).

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the task in which a pedestrian stops to stare at a nearby dead body it knows about. Each
  body is marked by a beacon (a plain record with no type information; SPEC-034 D.3 gives the parts used).
* **Bases:** `AIStructuredActionTask` at +0x00 (table 0x0074343C, 52 slots) and `AITask_DangerReactionTask`
  at +0x54 (table 0x00743428, 4 slots).
* **Size:** 0x64 (100) bytes. `reports/pc_class_sizes.json` agrees (one allocation site).
* **Constructor** 0x00531AA0 (`AITask_GawkAtCorpse::AITask_GawkAtCorpse`, open), `ret 8`, no exception frame.
  In order:
  1. `AIStructuredActionTask::AIStructuredActionTask`.
  2. The empty table 0x0073E820 at +0x54.
  3. +0x58 and +0x60 are set to 0 (one zeroed register).
  4. The table 0x0074343C at +0x00, then 0x00743428 at +0x54.

  +0x5C is not set.
* **Destructor:** slot 1 is 0x00531B00, shared with `AITask_RunToAssistCorpse` (matched).
* **Class record:** `AITask_GawkAtCorpse::GetClassRep` (0x00531AE0, slot 0).

## 2. Members added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x54 | 4 | table pointer | the `AITask_DangerReactionTask` part | |
| +0x58 | 4 | pointer to a beacon | the body being stared at | null |
| +0x5C | 4 | int | a copy of the beacon's counter (its +0x4C) taken when the task started (slot 49 copies it) | not set |
| +0x60 | 4 | int | game time before which the task may not start again (slot 50) | 0 |

## 3. Virtual tables

### 3.1 Primary table (0x0074343C, 52 slots)

Slots 2 to 42 are the same as in LAYOUT-AITask_AvoidIncomingCar section 3.1.

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x00531AE0 | the class record |
| 1 | 0x00531B00 | scalar deleting destructor (shared) |
| 43 | 0x00652580 | returns 0 |
| 44 | 0x005E1BB0 | the shared empty body |
| 45 | 0x00531E20 | **open.** Whether the task wants to start (SPEC-034 D.2) |
| 46 | 0x00530E90 | whether it still wants to run (matched): D.3 on the beacon (+0x58) with +0x5C |
| 47 | 0x00530AD0 | the weight (matched) |
| 48 | 0x00530B80 | **open.** Builds the candidate action (SPEC-034 D.1) |
| 49 | 0x00530B40 | taking the task on (matched) |
| 50 | 0x00530BD0 | giving the task up (matched) |
| 51 | 0x00652580 | returns 0 |

### 3.2 Danger-reaction table at +0x54 (0x00743428)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x005A4810 | returns `true` (shared) |
| 1 | 0x00534550 | the character it belongs to (shared thunk) |
| 2 | 0x00531410 | the danger point (shared with `AITask_RunToAssistCorpse`) |
| 3 | 0x00531AF0 | how far the reaction can be seen: 12.0 |

## 4. Notes for the implementer

* **Open functions of the class:** the constructor, slots 45 and 48, and the beacon test 0x00530D10.
  The class map puts that test here because this class is its only caller; it runs on a beacon.

## Answers

No writer question was waiting for this class when the page was written.
