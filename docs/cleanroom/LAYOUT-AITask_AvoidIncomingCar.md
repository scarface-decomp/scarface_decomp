# LAYOUT: `AITask_AvoidIncomingCar` (with its base `AITask_CarDangerTask`)

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source of this game that SPEC-021 to SPEC-028 used, the
copy kept on the contributor's own computer; this page used the header of this AI task. That copy is a later
repackaged form, so every offset, value and slot below was read from the game, not from it.
**Checked against:** the PC 1.00.2 game's own code, disassembled from the contributor's `Scarface.exe` 1.00.2
and the accepted protection-removed copy put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only; the open functions come in a later SPEC
page. Class names are the game's own run-time type names; text in quotation marks is text stored in the
game; functions are named by address or by a name `reports/names.json` already has; members by offset; the
wording is the examiner's own. "A script handle" is a 32-bit id turned into the object with `LookUpHandle`
(0x00443A00) at every use. "The tuning value X" is a number read by name, once, into a function's static on
first use (0x00491F50 finds the entry, 0x004C0880 reads it as a float; 0x004920B0 reads an integer).

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **Bases**, from the game's type information (the class hierarchy descriptor of the table at 0x00742E84):

| Base | At | Table in this class |
| :--- | :--- | :--- |
| `AITask_CarDangerTask` (primary; it in turn: `AIStructuredActionTask`, `AITask_CodeAbstract`, `AITask`, `ScriptObject`, `ConsoleObject`, all at 0) | +0x00 | 0x00742E84, 52 slots |
| `AIStimulusResponder` (second base of `AITask_CarDangerTask`) | +0x54 | 0x00742E7C, 1 slot |
| `AICustomConditionProvider` | +0x64 | 0x00742E74, 1 slot |
| `AIActionCustomLogicalEffectImplementor` | +0x68 | 0x00742E6C, 1 slot |
| `AITask_DangerReactionTask` | +0x6C | 0x00742E58, 4 slots |

  The three bases at +0x64, +0x68 and +0x6C have no members: each is only a table pointer. Their own
  tables (0x0073E810, 0x0073E818, 0x0073E820) hold nothing but the `_purecall` stub.
* **Size:** 0x8C (140) bytes (`reports/pc_class_sizes.json` agrees; one allocation site).
* **Constructor** 0x0052FA40 (`AITask_AvoidIncomingCar::AITask_AvoidIncomingCar`), taking a name and an
  allocator, `ret 8`, exception frame handler 0x00712628. It calls the base constructor 0x0052F9B0 with the
  same two arguments, stores the three empty interface tables, then the five tables of this class in the order
  +0x00, +0x54, +0x64, +0x68, +0x6C, builds the stimulus
  detector at +0x70 (0x005290F0 with 0x19, this object and the responder part at +0x54), and clears +0x80,
  +0x84 and +0x88.
* **Destructor** 0x0052FB20 (`AITask_AvoidIncomingCar::~AITask_AvoidIncomingCar`), handler 0x00712650: the
  detector's destructor (`AIStimulusDetector::~AIStimulusDetector`, 0x00529090) on +0x70, then the
  capability list's (0x004F8590) on +0x38, then `ScriptObject::~ScriptObject` (0x00445550). The bases'
  destructors in between are expanded inline and add nothing. Scalar deleting destructor 0x0052FB00 (slot
  1).
* **Class record:** `AITask_AvoidIncomingCar::GetClassRep` (0x0052FAF0, slot 0) returns the static at
  0x00823E78.

## 2. Members

### 2.1 Inherited, in outline

| Range | From | What it holds (as far as this class uses it) |
| :--- | :--- | :--- |
| +0x00 to +0x37 | `AITask` (0x38 bytes, constructor `AITask::AITask` 0x0050D6D0) | +0x10 the object's id; +0x20 and +0x24 script handles to the task's character objects (0x0050D6B0 and 0x0050D6C0 return them); +0x30 a script handle to the owner, whose +0xE0 holds the id of the task it is running (0x0050D660 tests "this task is the running one") |
| +0x38 to +0x4B | `AITask_CodeAbstract` (constructor 0x0050F440) | +0x38, +0x3C, +0x40: begin, end and capacity of a list of capability-module pointers (room for four, made in the constructor; 0x0050F420 appends without growing); +0x44 the allocator used for it; +0x48 and +0x49 two bools (0 and 1 at start) |
| +0x4C to +0x53 | `AIStructuredActionTask` (constructor `AIStructuredActionTask::AIStructuredActionTask` 0x00536E80) | +0x4C an int (0), +0x50 and +0x51 two bools (0), two bytes of padding |

### 2.2 Added by `AITask_CarDangerTask` (constructor 0x0052F9B0)

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x54 | 4 | table pointer | the `AIStimulusResponder` part | |
| +0x58 | 8 | timer record (4-byte start time, 1-byte running flag, padding) | time since the tip-off about a car came in. Built by 0x00401250; 0x00401490 restarts it; 0x00401260 reads the running flag; 0x00401240 gives the milliseconds since the start, from the clock object at 0x0080AC04 (its +0x2C) | stopped |
| +0x60 | 4 | script handle | the incoming car's driver (a `CharacterObject` once cast) | 0 |

### 2.3 Added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x64 | 4 | table pointer | the `AICustomConditionProvider` part | |
| +0x68 | 4 | table pointer | the `AIActionCustomLogicalEffectImplementor` part | |
| +0x6C | 4 | table pointer | the `AITask_DangerReactionTask` part | |
| +0x70 | 16 | an `AIStimulusDetectorBasicType` (bases `AIStimulusDetector`, `AICapabilityModule`) | the detector that listens for the car warning. Its +0x00 table 0x007424C8, +0x04 0, +0x08 the responder part of this object (+0x54), +0x0C the stimulus kind 0x19. The constructor also appends it to the capability list at +0x38 | |
| +0x80 | 1 | bool | dive to the right (custom condition 2) | `false` |
| +0x81 | 3 | padding | | |
| +0x84 | 4 | float | the last estimate of the seconds until the car arrives (custom condition 1) | 0 |
| +0x88 | 4 | int | how many dives were started (counted by the custom effect) | 0 |

## 3. Virtual tables

### 3.1 Primary table (0x00742E84, 52 slots)

Slots 2 to 42 and 44, 46 and 51 are the same as in `AITask_CarDangerTask`'s own table (0x00742D84):

* 2 to 28 come from the script-object and task layers (0x00420F40, 0x00443DE0, 0x004444D0, 0x00438400,
  0x00445510, 0x004439E0, 0x00438400, 0x00438400, 0x005E1BB0, 0x005E1BB0, 0x00438400, 0x00420F50,
  0x005E1BB0, 0x005E1BB0, 0x005E1BB0, 0x00438400, 0x00652590, 0x006DF720, 0x00652590, 0x00652590,
  0x00652590, 0x00438400, 0x00438400, 0x00443AB0, 0x005E1BB0, 0x00652580, 0x006560D0).
* 29 to 36 come from `AITask_CodeAbstract` (0x0050F0B0, 0x0050EDB0, 0x0050EDD0, 0x0050F140, 0x0050F1A0,
  0x005E1BB0, 0x0050F100, 0x00652590).
* 37 to 42 come from `AIStructuredActionTask` (0x00536D50, 0x00536CB0, 0x00536DD0, 0x00536E10, 0x00536CC0,
  0x00536C90); `AITask_CodeAbstract` leaves 37, 40 and 41 pure.
* 44 is the shared empty body (0x005E1BB0), 46 returns `true` (0x005A4810) and 51 returns 0 (0x00652580).

The slots this class fills itself:

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x0052FAF0 | the class record (section 1) |
| 1 | +0x04 | 0x0052FB00 | scalar deleting destructor |
| 43 | +0xAC | 0x00652580 | returns 0 (a shared body). The material calls this slot the rule for the character's physical mode; it is pure in every base |
| 45 | +0xB4 | 0x0052F8A0 | whether the task wants to start, no argument, `bool`. Reads the tuning value "gAvoidVehicle_AlertedETA" once, times 1000, rounded to an int into a static (0x008249D0; the static is not used again in the body). Then `true` only when the tip-off timer (+0x58) is running, less than 1000 ms have passed, and the alert test (0x0052EF30) passes. Replaces 0x005A4810 ("always `true`") |
| 47 | +0xBC | 0x0052ECF0 | the task's weight while active, `int`: the integer tuning value "gAITW_AvoidVehicle", read once into the static 0x00824998 |
| 48 | +0xC0 | 0x0052F240 | build the candidate action, one argument (the action factory): the incoming car through the driver handle (+0x60, cast to `CharacterObject`, then its vehicle by 0x005755D0); the two animation keys "Dive_L" and "Dive_R" made once (key maker 0x006DC230, statics 0x008249B4 and 0x008249B0); then a chain of factory calls, among them (0x0052AD00 with 0.2, 0x0052A840, 0x00529F10, 0x0052A6F0, 0x00529DD0 with the effect part +0x68, 0x00529B50 twice, 0x0052A4E0, 0x00529600 twice, 0x0052A250) joined with the condition part (+0x64) through 0x0052E630 with condition numbers 1, 0 and 2. Returns the action |
| 49 | +0xC4 | 0x0052ECA0 | taking the task on: registers the danger-reaction part (+0x6C) with 0x00511EC0, then 0x004FA500 with 0x0A on the object behind the handle at +0x24 |
| 50 | +0xC8 | 0x0052ECD0 | giving the task up: unregisters the danger-reaction part with 0x00511EE0 |

### 3.2 Responder table at +0x54 (0x00742E7C)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x0052EC60 | a stimulus came in (`AITask_CarDangerTask`'s; this class keeps it), one argument (the event packet). Unless this task is already the running one (0x0050D660), the driver id taken from the packet (0x006E7EA0) goes to +0x60. In every case the object behind the handle at +0x24 gets its byte +0x572 set to 1 and the tip-off timer (+0x58) restarts |

### 3.3 Condition table at +0x64 (0x00742E74)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x0052F460 | a custom condition by number: takes an unsigned number, returns a bool and changes nothing. 0: the alert test (0x0052EF30). 1: `true` when the last arrival estimate (+0x84) is below the tuning value "gAvoidVehicle_TakeAvoidingActionETA" (read once into 0x008249BC). 2: the dive-right flag (+0x80). Any other number: `false` |

### 3.4 Effect table at +0x68 (0x00742E6C)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x0052EE40 | a custom effect by number, one argument. Adds one to the dive count (+0x88); when it becomes 2, the task's character (0x00507770, on the object behind the +0x24 handle) is told about the car with 0x20, a copy of a position, 100.0 and the driver (the driver from +0x60 cast to `CharacterObject`, or the task's own character from 0x0050D6B0 when there is none; the position is that object's +0x64) |

### 3.5 Danger-reaction table at +0x6C (0x00742E58)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x005A4810 | whether it suggests a point to keep clear of: `true` (a shared body) |
| 1 | 0x0052ED60 | the character it belongs to: moves `this` back by 0x6C and goes on to 0x0050D6B0 |
| 2 | 0x0052EEE0 | the danger point offered to onlookers, written into a position record passed in: the id of the driver (+0x60, cast to `CharacterObject`, or the task's own character) at the record's +0x00, 0 at its +0x10, then 0x004015D0 on the record |
| 3 | 0x00531A90 | how far the reaction can be seen: 25.0 (a shared body) |

## 4. Where the game and the material differ

* **The game differs here (two members not seen).** The material gives this class its own reset and its own
  "still wants to run" test. The game's table has the shared empty body in slot 44 and the shared "always
  `true`" body in slot 46, the same as the base's. If the class had bodies of its own there, they compiled to
  the same bytes as the shared ones and were folded; nothing in the game tells the two cases apart, so
  write them to give the same results.

## 5. Notes for the implementer

* **Open functions of the class** (not in the registry, in `reports/to_submit/`, on any page or in any open
  pull request): the constructor 0x0052FA40, the destructor 0x0052FB20, slot 45 (0x0052F8A0), slot 48
  (0x0052F240), the condition 0x0052F460, the effect 0x0052EE40, and the alert test 0x0052EF30 (non-virtual,
  called by slot 45 and condition 0). The alert test needs the tip-off timer to be running with fewer than
  200 ms gone, a driver behind +0x60 and a vehicle for that driver, and then works from the vehicle's
  position and speed; the next SPEC page gives it in full.
* **`AITask_CarDangerTask`** has its own table at 0x00742D84 (52 slots; slots 0 and 1 are 0x0050F510 and
  0x0052FA20) and its responder table at 0x00742D7C. Its destructor is
  `AITask_CarDangerTask::~AITask_CarDangerTask` (0x0052F960).

## Answers

No writer question was waiting for this class when the page was written.
