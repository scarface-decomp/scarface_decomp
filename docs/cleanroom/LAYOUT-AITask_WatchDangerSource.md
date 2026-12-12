# LAYOUT: `AITask_WatchDangerSource`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source that SPEC-021 to SPEC-033 used, in the copy
kept on the contributor's own computer. This page used the header of the visible-gun reaction tasks. That copy
was repackaged later, so every offset, value and slot below was read from the game, not from the copy.
**Checked against:** the PC 1.00.2 game's own code, as for [LAYOUT-AITask_Cower](LAYOUT-AITask_Cower.md).
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only. The open functions are described in
[SPEC-034](SPEC-034-cower-watch-recognise-and-gawk-tasks.md). The conventions are those of
[LAYOUT-AITask_Cower](LAYOUT-AITask_Cower.md).

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the task in which a pedestrian stands and stares at where something dangerous happened.
  While it watches, it can switch its gaze to the place another frightened character is pointing out.
* **Bases:** the same three as `AITask_Cower`, at the same places: `AIStructuredActionTask` at +0x00 (table
  0x00743FDC, 52 slots), `AITask_DangerReactionTask` at +0x54 (0x00743FC4, 4 slots),
  `AIActionCustomLogicalEffectImplementor` at +0x58 (0x00743FBC, 1 slot).
* **Size:** 0xF0 (240) bytes. `reports/pc_class_sizes.json` agrees (one allocation site).
* **Constructor** 0x00535580 (`AITask_WatchDangerSource::AITask_WatchDangerSource`, open), `ret 8`, handler
  0x00712F03. In order:
  1. `AIStructuredActionTask::AIStructuredActionTask`.
  2. The empty tables 0x0073E820 at +0x54 and 0x0073E818 at +0x58.
  3. This class's tables at +0x00, +0x54 and +0x58.
  4. The monitor at +0x5C (0x005293F0 with this object).
  5. The detector at +0xB8: 0x005291D0 with (6, this object, the monitor).
  6. +0xC8 is set to 0, +0xCC to -1, and each of the ten words +0xD0 to +0xEC to 0, in address order.

  The position record at +0xD0 is cleared word by word; 0x004015D0 is not called on it.
* **Destructor** 0x00535920 (open), handler 0x00712FBB, shared with `AITask_Cower`. In order: the detector's
  destructor (`AIStimulusDetector::~AIStimulusDetector`) on +0xB8; the monitor's destructor expanded in place
  (the table 0x0073E800 into +0x60); the capability list's destructor (0x004F8590) on +0x38;
  `ScriptObject::~ScriptObject`. Scalar deleting destructor 0x005359A0, named in the repository as
  `AITask_WatchDangerSource::~AITask_WatchDangerSource`.
* **Class record:** `AITask_WatchDangerSource::GetClassRep` (0x00535650, slot 0).

## 2. Members added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x54 | 4 | table pointer | the `AITask_DangerReactionTask` part | |
| +0x58 | 4 | table pointer | the `AIActionCustomLogicalEffectImplementor` part | |
| +0x5C | 0x5C | `AIFullStimulusMonitor` | stimulus record at +0x64 | built by 0x005293F0 |
| +0xB8 | 0x10 | `AIStimulusDetectorReactType` | listens for reaction kind 6 | built by 0x005291D0 |
| +0xC8 | 4 | int | game time when the task last started | 0 |
| +0xCC | 4 | int | game time when the task was last given up (slot 50) | -1 |
| +0xD0 | 0x14 | position record | the place being watched | all zero |
| +0xE4 | 4 | int | the gaze switch state: 0 not switched, 1 switch on the next update, 2 switched | 0 |
| +0xE8 | 4 | int | how long to watch, in milliseconds, chosen by slot 45 | 0 |
| +0xEC | 4 | int | the id of the stimulus's source character when the task started | 0 |

## 3. Virtual tables

### 3.1 Primary table (0x00743FDC, 52 slots)

Slots 2 to 42 are the same as in LAYOUT-AITask_AvoidIncomingCar section 3.1.

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x00535650 | the class record |
| 1 | 0x005359A0 | scalar deleting destructor |
| 43 | 0x00652580 | returns 0 |
| 44 | 0x005E1BB0 | the shared empty body |
| 45 | 0x00534FD0 | **open.** Whether the task wants to start (SPEC-034 B.2) |
| 46 | 0x00534910 | whether it still wants to run; returns 1 or 0 in the whole of `eax`: 1 when the stimulus's source id (0x0050C1F0) is 0 or that character still exists (0x0050C2A0) |
| 47 | 0x00534940 | the weight (a tuning value read once) |
| 48 | 0x005349B0 | builds the candidate action (matched) |
| 49 | 0x00535110 | taking the task on (matched): registers the danger part; +0xEC becomes the stimulus's source id; +0xC8 becomes now; +0xE4 becomes 0; +0xD0 becomes the stimulus's position record (0x0050C430 fills a copy, which is moved over word by word) |
| 50 | 0x00534A20 | giving the task up (matched) |
| 51 | 0x00652580 | returns 0 |

### 3.2 Danger-reaction table at +0x54 (0x00743FC4)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x00534A00 | now minus +0xC8 is at least 750 (shared with `AITask_Cower`) |
| 1 | 0x00534550 | the character it belongs to (shared thunk) |
| 2 | 0x00535350 | the danger point offered to onlookers (matched) |
| 3 | 0x00531AF0 | how far the reaction can be seen: 12.0 (shared with `AITask_GawkAtCorpse`) |

### 3.3 Effect table at +0x58 (0x00743FBC)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x005352F0 | **open.** A custom effect by number (SPEC-034 B.4) |

## 4. Notes for the implementer

* **Open functions of the class:** the constructor, the shared destructor 0x00535920, slot 45, the effect
  0x005352F0 and the gaze update 0x00535050 (non-virtual).
* Slot 45 repeats slot 46's test written out in place, not as a call (SPEC-034 B.2).

## Answers

No writer question was waiting for this class when the page was written.
