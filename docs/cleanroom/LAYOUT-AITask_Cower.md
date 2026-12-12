# LAYOUT: `AITask_Cower`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source that SPEC-021 to SPEC-033 used, in the copy
kept on the contributor's own computer. This page used the header of the visible-gun reaction tasks. That copy
was repackaged later, so every offset, value and slot below was read from the game, not from the copy.
**Checked against:** the PC 1.00.2 game's own code. It was disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only. The open functions are described in
[SPEC-034](SPEC-034-cower-watch-recognise-and-gawk-tasks.md). The conventions are those of
[LAYOUT-AITask_CopChallenge](LAYOUT-AITask_CopChallenge.md) and
[LAYOUT-AITask_AvoidIncomingCar](LAYOUT-AITask_AvoidIncomingCar.md).

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the task in which a pedestrian crouches in fear, standing or seated, for a while after a
  frightening event. It shouts in panic again and again while it lasts.
* **Bases**, from the game's type information (the hierarchy of the table at 0x007440CC):

| Base | At | Table in this class |
| :--- | :--- | :--- |
| `AIStructuredActionTask` (primary; it in turn: `AITask_CodeAbstract`, `AITask`, `ScriptObject`, `ConsoleObject`, all at 0) | +0x00 | 0x007440CC, 52 slots |
| `AITask_DangerReactionTask` | +0x54 | 0x007440B8, 4 slots |
| `AIActionCustomLogicalEffectImplementor` | +0x58 | 0x007440B0, 1 slot |

  The order of the two interface bases is the reverse of `AITask_CopChallenge`'s. The empty tables stored
  first are 0x0073E820 at +0x54 and 0x0073E818 at +0x58.
* **Size:** 0xCC (204) bytes. `reports/pc_class_sizes.json` agrees (one allocation site).
* **Constructor** 0x00535660 (`AITask_Cower::AITask_Cower`, open). It takes a name and an allocator, ends with `ret 8`, and has handler 0x00712F03 (the same handler as `AITask_WatchDangerSource`'s
  constructor). In order:
  1. `AIStructuredActionTask::AIStructuredActionTask`.
  2. The empty tables at +0x54 and +0x58.
  3. This class's tables in the order +0x00, +0x54, +0x58.
  4. The monitor at +0x5C is built (0x005293F0 with this object).
  5. The detector at +0xB8 is built: `AIStimulusDetectorReactType::AIStimulusDetectorReactType` (0x005291D0)
     with (0x11, this object, the monitor).
  6. +0xC8 is set to 0.
* **Destructor:** slot 1 is 0x005359A0, the same scalar deleting destructor as `AITask_WatchDangerSource`'s,
  so this class's destructor is the shared 0x00535920 (see [LAYOUT-AITask_WatchDangerSource](LAYOUT-AITask_WatchDangerSource.md)).
  The two classes have the same members up to +0xC8 and nothing in this class needs clean-up of its own.
* **Class record:** `AITask_Cower::GetClassRep` (0x00535700, slot 0).

## 2. Members added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x54 | 4 | table pointer | the `AITask_DangerReactionTask` part | |
| +0x58 | 4 | table pointer | the `AIActionCustomLogicalEffectImplementor` part | |
| +0x5C | 0x5C | `AIFullStimulusMonitor` | as in LAYOUT-AITask_CopChallenge; its stimulus record is at +0x64. 0x005292E0 on the monitor (milliseconds) is true when it holds a stimulus not yet used that came in within that time | built by 0x005293F0 |
| +0xB8 | 0x10 | `AIStimulusDetectorReactType` | listens for reaction kind 0x11 | built by 0x005291D0 |
| +0xC8 | 4 | int | game time in milliseconds when the task started | 0 |

## 3. Virtual tables

### 3.1 Primary table (0x007440CC, 52 slots)

Slots 2 to 42 are the same as in [LAYOUT-AITask_AvoidIncomingCar](LAYOUT-AITask_AvoidIncomingCar.md)
section 3.1.

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x00535700 | the class record |
| 1 | 0x005359A0 | scalar deleting destructor (shared) |
| 43 | 0x0050DF80 | returns 1 (a shared body); the other tasks on these pages return 0 here |
| 44 | 0x005E1BB0 | the shared empty body |
| 45 | 0x00534A50 | **open.** Whether the task wants to start (SPEC-034 A.2) |
| 46 | 0x005A4810 | returns `true` (shared) |
| 47 | 0x00534AD0 | the weight: the integer tuning value "gAITW_Cower", read once into 0x00824B30 (guard bit 1 of 0x00824B34) |
| 48 | 0x00535380 | **open.** Builds the candidate action (SPEC-034 A.5) |
| 49 | 0x00534BB0 | **open.** Taking the task on (SPEC-034 A.3) |
| 50 | 0x00534C50 | giving the task up: unregisters the danger part (+0x54, or null) with 0x00511EE0. Shared with `AITask_ReactToDangerReaction` |
| 51 | 0x00652580 | returns 0 |

### 3.2 Danger-reaction table at +0x54 (0x007440B8)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x00534A00 | whether it suggests a point to keep clear of: now minus +0xC8 is at least 750. Shared with `AITask_WatchDangerSource` |
| 1 | 0x00534550 | the character it belongs to (a shared thunk: back by 0x54, then 0x0050D6B0) |
| 2 | 0x00535220 | **open.** The danger point offered to onlookers (SPEC-034 A.7) |
| 3 | 0x00532600 | how far the reaction can be seen: 20.0 (a shared body) |

### 3.3 Effect table at +0x58 (0x007440B0)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x00534B90 | a custom effect by number, `ret 4`. The number is not read. Moves back by 0x58, then 0x00501300 on the task's behaviour (a panic shout when allowed) |

## 4. Where the game and the material differ

* **The game differs here (one body not seen).** The material's "still wants to run" test only checks a
  debug condition. Slot 46 is the shared "always `true`" body.

## 5. Notes for the implementer

* **Open functions of the class:** the constructor 0x00535660, slots 45, 48 and 49, the danger point
  0x00535220, the free-standing cower builder 0x005351A0, and 0x0052AA50. The class map puts 0x0052AA50 here
  because this class is its only caller; it is a member of the action factory. The seated cower builder
  0x00534B40 is already matched.

## Answers

No writer question was waiting for this class when the page was written.
