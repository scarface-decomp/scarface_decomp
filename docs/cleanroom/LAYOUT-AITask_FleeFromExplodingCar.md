# LAYOUT: `AITask_FleeFromExplodingCar`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source of this game that SPEC-021 to SPEC-028 used, the
copy kept on the contributor's own computer; this page used the header of the fleeing AI tasks. That copy is
a later repackaged form, so every offset, value and slot below was read from the game, not from it.
**Checked against:** the PC 1.00.2 game's own code, disassembled from the contributor's `Scarface.exe` 1.00.2
and the accepted protection-removed copy put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only; the open functions come in a later SPEC
page. Class names are the game's own run-time type names; functions are named by address or by a name
`reports/names.json` already has; members by offset; the wording is the examiner's own. It shares its bases
with the classes on LAYOUT-AITask_AvoidIncomingCar and LAYOUT-AITask_VehicleGetIn, which describe +0x00 to
+0x4B and what the task slots are for; push one of them first or together with this page. "The clock" is
the millisecond count at +0x2C of the object in the global at 0x0080AC04; "the character" is the object
behind the base's +0x20 handle (its position at +0x64), and "the second object" is the one behind the base's
+0x24 handle.

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the AI task that makes a character on foot notice a car about to blow up, wait a short
  reaction time, and then run from it until it is at least 15 units away.
* **Bases**, from the game's type information: `AITask_CodeAbstract`, `AITask`, `ScriptObject`,
  `ConsoleObject`, all at +0x00.
* **Size:** 0xDC (220) bytes (`reports/pc_class_sizes.json`, from the class's one creation site).
* **Virtual table:** 0x0073F76C, 44 slots, the same count as `AITask_CodeAbstract`'s (0x0073F50C).
* **Constructor** 0x0050FF00 (`AITask_FleeFromExplodingCar::AITask_FleeFromExplodingCar`), two arguments
  (the name and the allocator), `ret 8`, exception frame handler 0x00711051: `AITask_CodeAbstract`'s
  constructor 0x0050F440 with the same two; the table; the stimulus monitor at +0x4C (0x005293F0 with this
  task); the stimulus detector at +0xA8 (0x005290F0 with 0x1B, this task and the monitor); the vehicle
  handle at +0xB8 set to 0 (0x004BF590); +0xBC to +0xD0 cleared and both bytes at +0xD8 cleared. Last, +0xD4
  is set to 3000 times a random number in [0, 1) (0x004C10F0) less 0.5, cut to a whole number towards zero.
  **The game differs here:** that cut always gives 0, so +0xD4 always starts at 0.
* **Destructor** 0x00510030 (`AITask_FleeFromExplodingCar::~AITask_FleeFromExplodingCar`), handler
  0x0071107B: `AIStimulusDetector::~AIStimulusDetector` on +0xA8; the monitor's second part (+0x50) gets the
  `AICapabilityModule` table 0x0073E800 back; the capability list's destructor 0x004F8590 on +0x38;
  `ScriptObject::~ScriptObject`. Scalar deleting destructor 0x00510010 (slot 1).

## 2. Members added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x4C | 0x5C | `AIFullStimulusMonitor` | keeps the latest stimulus: its +0x08 part (this task's +0x54) gives the stimulus position (0x0041D3B0); its +0x58 (this task's +0xA4) is set to 1 by slot 40 when the task picks the stimulus up | built by 0x005293F0 |
| +0xA8 | 0x10 | `AIStimulusDetectorBasicType` | listens for stimulus type 0x1B (the car about to explode) and passes it to the monitor | built by 0x005290F0 |
| +0xB8 | 4 | script handle to `VehicleObject` | the car to run from: the vehicle closest to the stimulus | 0 |
| +0xBC | 0x14 | position record | the place to run from: +0xBC a handle (0 here, a plain point), +0xC0 to +0xC8 the point, +0xCC a second word (0 here); 0x004015D0 brings the point up to date when either word is set | zeros |
| +0xD0 | 4 | unsigned int | the clock when the reaction wait began | 0 |
| +0xD4 | 4 | int | an extra reaction time in milliseconds (see §1) | 0 |
| +0xD8 | 1 | bool | waiting out the reaction time | `false` |
| +0xD9 | 1 | bool | fleeing | `false` |
| +0xDA | 2 | padding | | |

## 3. Virtual table (0x0073F76C)

Slots 2 to 36, 38 and 42 are `AITask_CodeAbstract`'s, unchanged.

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x00510000 | `AITask_FleeFromExplodingCar::GetClassRep` |
| 1 | +0x04 | 0x00510010 | scalar deleting destructor |
| 37 | +0x94 | 0x0050F7B0 | taking the task on, no argument: copies the stimulus position (0x0041D3B0 on +0x54) into the position record as a plain point (+0xBC and +0xCC cleared), then 0x0050EFB0 with 1 |
| 39 | +0x9C | 0x0050F8E0 | giving the task up, no argument: clears both bytes, sets the vehicle handle to 0, then 0x0050EFB0 with 0 |
| 40 | +0xA0 | 0x0050F580 | the task's weight, `int`. The weight it gives is the integer tuning value "gAITW_FleeFromExplodingCar" (read once with 0x004920B0 into 0x008237E0, guard bit 1 of 0x008237E4); otherwise 0. While fleeing: that weight while the character is within 15 units of the point (distance squared below 225.0). Otherwise the reaction time is (1.0 less the second object's float +0x60) times 4000.0, cut to a whole number, plus +0xD4. While waiting: once the clock less +0xD0 reaches the reaction time, the weight, waiting ends and fleeing begins. Neither: when the monitor's 0x005292E0 with 2000 returns `true` (a fresh stimulus), the vehicle closest to the stimulus position (0x004EA600 on `CVManager`) goes into +0xB8; if the reaction time is below 0.00001 the weight is given and fleeing begins at once, else waiting begins with +0xD0 set to the clock; either way the monitor's +0x58 (+0xA4) becomes 1. In every case, when the vehicle handle names a vehicle whose active part's 0x00636FC0 returns `false`, the result is 0 instead |
| 41 | +0xA4 | 0x0050F7F0 | the per-frame work, no argument: only while fleeing and within 15 units of the point. Builds a local movement request (0x004FA510), fills its speed from 0x005709A0 with 2 and 1.0, and its distances 15.0, 15.0 and 100.0 with two flags, and hands it with the position record to the second object's 0x004FB120: run away from the point |
| 43 | +0xAC | 0x00652580 | returns 0 (a shared body); the rule for the character's physical mode, as on the other task pages |

## 4. Notes for the implementer

* 0x004EA600 belongs to the vehicle manager, not to this class (the class map tags it here because this is
  its only caller): it goes through the manager's vehicle list (at its +0xB4: count a 16-bit value at +0x38,
  items at +0x30) and returns the vehicle object whose position (+0x64) is closest to the point it is
  given.
* **Open functions** (not in the registry, in `reports/to_submit/`, on any page or in any open pull request):
  the constructor 0x0050FF00, the destructor 0x00510030, slot 40 (0x0050F580) and slot 41 (0x0050F7F0); and
  0x004EA600 above. The next SPEC page takes them up.

## Answers

No writer question was waiting for this class when the page was written.
