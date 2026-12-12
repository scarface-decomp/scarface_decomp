# LAYOUT: `AITask_CopChallenge`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source that SPEC-021 to SPEC-032 used, in the copy
kept on the contributor's own computer. This page used the header of this AI task. That copy was repackaged
later, so every offset, value and slot below was read from the game, not from the copy.
**Checked against:** the PC 1.00.2 game's own code. It was disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it
(1,190 imports and all 94 protection sites restored). Where the material and the game disagree, this page
follows the game and marks the place "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only. The open functions are described in
[SPEC-033](SPEC-033-cop-challenge-taunt-and-chicken-tasks.md). Class names are the game's own run-time type
names. Text in quotation marks is stored in the game. Functions are named by address or by a name
`reports/names.json` already has, and members by offset. The wording is the examiner's own. This page uses
the conventions of [LAYOUT-AITask_AvoidIncomingCar](LAYOUT-AITask_AvoidIncomingCar.md) ("a script handle",
the `AITask`, `AITask_CodeAbstract` and `AIStructuredActionTask` parts at +0x00 to +0x53, and the meaning of
the empty interface tables).

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the task a police officer on foot runs when challenging the player: the officer closes
  in, calls out, draws a weapon, and waits to see whether the player obeys.
* **Bases**, from the game's type information (the hierarchy of the table at 0x007431CC):

| Base | At | Table in this class |
| :--- | :--- | :--- |
| `AIStructuredActionTask` (primary; it in turn: `AITask_CodeAbstract`, `AITask`, `ScriptObject`, `ConsoleObject`, all at 0) | +0x00 | 0x007431CC, 52 slots |
| `AIActionCustomLogicalEffectImplementor` | +0x54 | 0x007431C0, 1 slot |
| `AITask_DangerReactionTask` | +0x58 | 0x007431AC, 4 slots |

  The two bases at +0x54 and +0x58 hold nothing but a table pointer.
* **Size:** 0xD4 (212) bytes. `reports/pc_class_sizes.json` agrees (one allocation site).
* **Constructor** 0x005308F0 (`AITask_CopChallenge::AITask_CopChallenge`). It takes a name and an allocator,
  ends with `ret 8`, and has exception-frame handler 0x00712793. In order:
  1. `AIStructuredActionTask::AIStructuredActionTask` (0x00536E80) with the same two arguments.
  2. The empty interface tables are stored: 0x0073E818 at +0x54 and 0x0073E820 at +0x58.
  3. This class's three tables are stored in the order +0x00, +0x54, +0x58.
  4. The stimulus monitor at +0x5C is built: 0x005293F0 with this object.
  5. The stimulus detector at +0xB8 is built: 0x005290F0 with (2, this object, the monitor at +0x5C).
  6. +0xC8 is set to 0, and the bytes +0xCC, +0xCE and +0xCF are cleared.

  +0xCD and +0xD0 are not set here; the task's start (slot 49) sets them before they are read.
* **Destructor** 0x005309E0 (`AITask_CopChallenge::~AITask_CopChallenge`), handler 0x007127BB, in order:
  1. The detector's destructor (`AIStimulusDetector::~AIStimulusDetector`, 0x00529090) runs on +0xB8.
  2. The monitor's destructor is expanded in place. It only puts the base monitor table 0x0073E800 back into
     the monitor's +0x04 (this object's +0x60).
  3. The capability list's destructor (0x004F8590) runs on +0x38.
  4. `ScriptObject::~ScriptObject` (0x00445550) runs.

  The scalar deleting destructor is 0x005309C0 (slot 1).
* **Class record:** `AITask_CopChallenge::GetClassRep` (0x005309A0, slot 0) returns the static at
  0x008242F0.

## 2. Members added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x54 | 4 | table pointer | the `AIActionCustomLogicalEffectImplementor` part | |
| +0x58 | 4 | table pointer | the `AITask_DangerReactionTask` part | |
| +0x5C | 0x5C | `AIFullStimulusMonitor` | holds the latest stimulus. Its +0x08 part (this object's +0x64) is the stimulus record: 0x0050C1E0 is true when the record is empty, 0x0050C200 gives the milliseconds since the stimulus came in, and 0x0050C1F0 gives the id of the character it came from | built by 0x005293F0 |
| +0xB8 | 0x10 | `AIStimulusDetectorBasicType` | listens for stimulus kind 2 and reports to the monitor | built by 0x005290F0 |
| +0xC8 | 4 | int | game time in milliseconds (the clock object at 0x0080AC04, its +0x2C) when the task started, then when the officer spoke | 0 |
| +0xCC | 1 | bool | the officer has spoken (effect 0) | `false` |
| +0xCD | 1 | bool | the officer has reached the speaking distance (effect 2) | not set |
| +0xCE | 1 | bool | this is the second challenge. Cleared by slot 44; nothing in this class sets it | `false` |
| +0xCF | 1 | bool | the officer is offering a danger point to onlookers. Slot 0 of the +0x58 table returns it | `false` |
| +0xD0 | 1 | bool | the player was in a vehicle when the task started | not set |
| +0xD1 | 3 | padding | | |

## 3. Virtual tables

### 3.1 Primary table (0x007431CC, 52 slots)

Slots 2 to 42 are the same as in [LAYOUT-AITask_AvoidIncomingCar](LAYOUT-AITask_AvoidIncomingCar.md)
section 3.1 (the script-object and task layers, `AITask_CodeAbstract`, `AIStructuredActionTask`). Slot 43
is 0x00652580 (returns 0), slot 45 is 0x005A4810 (returns `true`), slot 47 is 0x0050DF80 (returns 1) and
slot 51 is 0x00652580 (returns 0). All four are shared bodies.

The slots this class fills itself:

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x005309A0 | the class record (section 1) |
| 1 | +0x04 | 0x005309C0 | scalar deleting destructor |
| 44 | +0xB0 | 0x005300A0 | reset: clears +0xCE |
| 46 | +0xB8 | 0x00530240 | **open.** Whether the task still wants to run, `bool` (SPEC-033 A.3) |
| 48 | +0xC0 | 0x005305F0 | **open.** Builds the candidate action from the action factory (SPEC-033 A.6) |
| 49 | +0xC4 | 0x00530360 | **open.** Taking the task on (SPEC-033 A.4) |
| 50 | +0xC8 | 0x005300B0 | giving the task up: unregisters the danger-reaction part (+0x58, or null when `this` is null) with 0x00511EE0, then clears +0xCC and +0xCD |

### 3.2 Effect table at +0x54 (0x007431C0)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x00530410 | **open.** A custom effect by number (SPEC-033 A.5) |

### 3.3 Danger-reaction table at +0x58 (0x007431AC)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x005300E0 | whether it suggests a point to keep clear of: the byte +0xCF |
| 1 | 0x005300F0 | the character it belongs to: moves `this` back by 0x58 and continues in 0x0050D6B0 |
| 2 | 0x004F7DD0 | the danger point offered to onlookers (a shared body): writes the player's character's id (the pointer at 0x00825A78, its +0x10) into a position record that is passed in, writes 0 to the record's +0x10, then calls 0x004015D0 on it |
| 3 | 0x005309B0 | how far the reaction can be seen: 30.0 (the float at 0x00737760) |

## 4. Where the game and the material differ

* **The game differs here (two bodies not seen).** In the material, this class has its own "wants to
  start" test and its own weight. The game's table has the shared bodies "always `true`" in slot 45 and
  "returns 1" in slot 47. If the class had its own bodies there, they compiled to the same bytes as the
  shared ones and were folded together. Write them so they give the same results.

## 5. Notes for the implementer

* **Open functions of the class:** the constructor 0x005308F0, the destructor 0x005309E0, slots 46, 48 and
  49, the effect 0x00530410, the test 0x00530100 (non-virtual, called by slot 46) and the static
  0x00530500. The game's class map does not place 0x00530500 in a class, but slot 48 passes its address
  as a callback. SPEC-033 Part A describes all eight.
* **"The player's character"** on this page and in SPEC-033 is the `CharacterObject` pointer kept at
  0x00825A78. Its +0x10 is its id and its +0x64 is its position.

## Answers

No writer question was waiting for this class when the page was written.
