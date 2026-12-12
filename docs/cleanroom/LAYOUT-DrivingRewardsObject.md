# LAYOUT: `DrivingRewardsObject`, `CarDrivingRewardsObject`, `BoatDrivingRewardsObject`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source of this game that SPEC-021 to SPEC-028 used, the
copy kept on the contributor's own computer; this page used the header of the driving-rewards objects. That
copy is a later repackaged form, so every offset, value and slot below was read from the game, not from it.
**Checked against:** the PC 1.00.2 game's own code, disassembled from the contributor's `Scarface.exe` 1.00.2
and the accepted protection-removed copy put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declarations only; the open functions come in a later SPEC
page. Class names are the game's own run-time type names; property names are the ones
`reports/fields_pc.json` already records from the game's own property tables; functions are named by address
or by a name `reports/names.json` already has; the wording is the examiner's own. "km/h to m/s" means
multiplying by the constant at 0x00745E2C (0.27778); "degrees to radians" means multiplying by the constant at
0x0072F3C8.

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What they are:** script objects that hold the tuning of the driving stunt rewards (top speed, near misses,
  time in the air, sharp turns and spins; for cars also sliding and driving on the wrong side; for boats
  nearly wiping out) and that run the reward counting for the player's vehicle each frame.
* **Bases**, from the game's type information:

| Class | Bases | Size | Table | Constructor |
| :--- | :--- | :--- | :--- | :--- |
| `DrivingRewardsObject` | `GameSetObject`, `ScriptObject`, `ConsoleObject` | 0x168 | 0x00764A64, 30 slots | 0x0063B740 |
| `BoatDrivingRewardsObject` | `DrivingRewardsObject` and its bases | 0x1A8 | 0x00764AE4, 30 slots | 0x0063B920 |
| `CarDrivingRewardsObject` | `DrivingRewardsObject` and its bases | 0x1F8 | 0x00764B64, 30 slots | 0x0063BA30 |

  `GameSetObject` fills +0x00 to +0x2F (its constructor is 0x00442A90 and its size 0x30).
* **Constructors.** All three take the same two arguments as `GameSetObject`'s constructor (the name and the
  allocator) and pass them on; `ret 8`. Exception frame handlers 0x00719283, 0x007192A6 and 0x007192C6.
  * 0x0063B740 (`DrivingRewardsObject::DrivingRewardsObject`): `GameSetObject`'s constructor, the table, then
    each embedded record by its own initialiser in offset order (§2), then the six record pointers at +0xBC to
    +0xD0; hands that pointer table to the rewards engine (0x004E6D50 on +0x30). Then, when the lookup
    0x004BF5D0 on the global at 0x0082EBCC (with the key in 0x0082EBD0) finds an object, calls its slot 29
    with this object (it joins the list of reward objects). Last, gives the engine its owner (0x004E7360 with
    this).
  * 0x0063BA30 (`CarDrivingRewardsObject::CarDrivingRewardsObject`) and 0x0063B920
    (`BoatDrivingRewardsObject::BoatDrivingRewardsObject`): the base constructor, their table, their own
    records (§3, §4) and their pointer tables; then the second engine is linked to the first (0x004C0380 with
    +0x30) and given the pointer table (0x004E6E20 for the car, 0x004E6DD0 for the boat).
* **Destructor** 0x0063B890 (`DrivingRewardsObject::~DrivingRewardsObject`): stores the table, leaves the
  list of reward objects (same lookup, the found object's slot 30 with this), runs the engine's empty
  destructor and then `GameSetObject::~GameSetObject`. The two derived destructors are 0x0063B9D0 and
  0x0063BAF0; scalar deleting destructors 0x0063BB50, 0x0063BB70 and 0x0063BB90 (slot 1).

## 2. Members of `DrivingRewardsObject`

Every record below is plain data; "kept at least 1" means the initialiser and slot 4 both raise the value to
1.0 when it is lower.

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x00 | 0x30 | `GameSetObject` | the base part | |
| +0x30 | 0x8C | rewards engine | runs the counting; set up by 0x004E7930: all zero except -1.0 at its +0x10, +0x2C, +0x30 and +0x3C, 1.0 at its +0x58, +0x70 and +0x88, and its byte +0x44 set to 1 | see left |
| +0xBC | 0x18 | six pointers | the records below, in order: top speed (+0xD4), near miss (+0xF0), air time (+0x108), sharp turn (+0x120), forward spin (+0x138), reverse spin (+0x150). Cleared by 0x004E6A00, then filled by the constructor | |
| +0xD4 | 0x1C | top-speed record (0x004E6BE0) | +0xD4 `MaxSpeedMinFractionOfSpeed`; +0xD8 `MaxSpeedStartHUDName`; +0xDC `MaxSpeedContinueHUDName`; +0xE0 `MaxSpeedStartPoints`; +0xE4 `MaxSpeedCounterStartDelay`; +0xE8 `MaxSpeedCounterPointsPerSecond`; +0xEC `MaxSpeedMinAwardedPoints`, kept at least 1 | 0.99, then zeros, then 1.0 |
| +0xF0 | 0x18 | near-miss record (0x004E6AA0) | +0xF0 `NearMissHUDName`; +0xF4 `NearMissMinFractionOfMaxSpeed`; +0xF8 `NearMissSteerClearDuration`; +0xFC `NearMissMaxDistance`; +0x100 `NearMissTriggerRadius`; +0x104 `NearMissPointsAwarded` | null, 1.0, 0.5, 0.5, 50.0, 20.0 |
| +0x108 | 0x18 | air-time record (0x004E6BA0) | +0x108 and +0x110 are not properties; +0x10C `AirTimeContinueHUDName`; +0x114 `AirTimeCounterStartDelay`; +0x118 `AirTimeCounterPointsPerSecond`; +0x11C `AirTimeMinAwardedPoints`, kept at least 1 | zeros, then 1.0 |
| +0x120 | 0x18 | sharp-turn record (0x004E6C30) | +0x120 `RockfordHUDName`; +0x124 `RockfordMaxTriggerYawSpeed` (degrees per second); +0x128 the same in radians (worked out); +0x12C `RockfordMinSpeedAlongInitialDirection` (km/h); +0x130 the same in m/s (worked out); +0x134 `RockfordPointsAwarded` | null, 5.0, 0.0873, 30.0, 8.333, 20.0 |
| +0x138 | 0x18 | forward-spin record, same shape and starting values | the `Forward360` properties at +0x138, +0x13C, +0x144 and +0x14C | as above |
| +0x150 | 0x18 | reverse-spin record, same shape and starting values | the `Reverse360` properties at +0x150, +0x154, +0x15C and +0x164 | as above |

## 3. Members added by `CarDrivingRewardsObject`

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x168 | 8 | two pointers (cleared by 0x005178A0) | the sliding record (+0x170) and the wrong-side record (+0x1A8) | filled by the constructor |
| +0x170 | 0x38 | sliding record (0x004E6B30) | +0x170 `SlidingMinAngleOfIncidence` (degrees) and +0x174 the same in radians; +0x178 `SlidingStartSpeed` and +0x17C in m/s; +0x180 `StartMinHeadingSpeed` and +0x184 in m/s; +0x188 `SlidingCounterStartMinSpeed` and +0x18C in m/s; +0x190 `StartSlidingHUDName`; +0x194 `ContinueSlidingHUDName`; +0x198 `SlidingStartPoints`; +0x19C `SlidingCounterStartDelay`; +0x1A0 `SlidingCounterPointsPerSecond`; +0x1A4 `MinAwardedSlidingPoints`, kept at least 1 | 2.0, 100.0, 50.0 and 60.0 for the four inputs, zeros, 1.0; the worked-out values are then filled in (0x004E6A20) |
| +0x1A8 | 0x24 | wrong-side record (0x004E6C60) | +0x1A8 `OncomingDrivingMinWheelsInLane` (an integer); +0x1AC `OncomingDrivingMinSpeed` and +0x1B0 in m/s; +0x1B4 `StartOncomingDrivingHUDName`; +0x1B8 `ContinueOncomingDrivingHUDName`; +0x1BC `OncomingDrivingStartPoints`; +0x1C0 `OncomingDrivingCounterStartDelay`; +0x1C4 `OncomingDrivingCounterPointsPerSecond`; +0x1C8 `MinAwardedOncomingDrivingPoints`, kept at least 1 | 2, 30.0, 8.333, zeros, 1.0 |
| +0x1CC | 0x2C | car rewards engine (0x004E6DF0) | the car's own counting: all zero except -1.0 at its +0x10 and +0x20 | see left |

**0x004E6A20**, the sliding record's worked-out values (called by the record's initialiser and by the car's
slot 4): the radians from the angle; `SlidingCounterStartMinSpeed` raised to 0 when negative;
`SlidingStartSpeed` raised to `SlidingCounterStartMinSpeed` when lower; then the m/s forms of the start speed,
of `StartMinHeadingSpeed` and of the counter's minimum speed; and `MinAwardedSlidingPoints` kept at least 1.

## 4. Members added by `BoatDrivingRewardsObject`

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x168 | 4 | pointer (cleared by 0x00409CE0) | the near-wipeout record (+0x16C) | filled by the constructor |
| +0x16C | 0x20 | near-wipeout record (0x004E6CD0) | +0x16C `MinWipeoutLateralSpeedFraction`; +0x170 `MinWipeoutHeadingSpeedFraction`; +0x174 `StartNearWipeoutHUDName`; +0x178 `ContinueNearWipeoutHUDName`; +0x17C `NearWipeoutStartPoints`; +0x180 `NearWipeoutCounterStartDelay`; +0x184 `NearWipeoutCounterPointsPerSecond`; +0x188 `MinAwardedNearWipeoutPoints`, kept at least 1 | 0.99, 0.99, zeros, 1.0 |
| +0x18C | 0x1C | boat rewards engine (0x004E6DB0) | the boat's own counting: all zero except -1.0 at its +0x10 | see left |

## 5. Virtual table

The three tables are the same as `GameSetObject`'s apart from four slots:

| Slot | Offset | Base | Boat | Car | What it does |
| :--- | :--- | :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x0063B880 | 0x0063B9C0 | 0x0063BAE0 | `GetClassRep` |
| 1 | +0x04 | 0x0063BB50 | 0x0063BB70 | 0x0063BB90 | scalar deleting destructor |
| 4 | +0x10 | 0x0063B6A0 | 0x0063B700 (a jump to the base's) | 0x0063B710 | apply changes, one argument passed on to the `ScriptObject` slot (0x004444D0). The base then re-checks its records: the top-speed and air-time minimum points kept at least 1 (0x004E6AF0, 0x004E6AD0), nothing for the near-miss record, and the radians and m/s values of the three turn and spin records worked out again (0x004E6B10). The car calls the base and then 0x004E6A20 on the sliding record and 0x004E69F0 (the m/s value) on the wrong-side record |
| 29 | +0x74 | 0x0063BE20 | 0x0063BE60 | 0x0063BEB0 | the frame update, one argument (the frame time). When the engine at +0x30 holds a value at its +0x08 (0x004979A0 returns it), it takes the part at the engine's +0x1C (0x004E6DA0), refreshes it against the vehicles (0x0063BDC0, §6) and runs that part's update (0x004E7170 with the frame time and this object). The boat then always runs its own engine's update (0x004E7BB0 on +0x18C) and the car its own (0x004E7C10 on +0x1CC), each with the frame time |

## 6. Notes for the implementer

* 0x0063BDC0 is a free function, not a member, with one argument (the engine part from slot 29): it resets
  that part (0x004E6D40 clears its +0x0C and puts -1.0 in its +0x10) and then, for each vehicle in the
  vehicle manager's list (`CVManager`, the list at its +0xB4, the count a 16-bit value at the list's +0x38),
  passes that vehicle's engine (0x00636740), when there is one, to 0x004E7040 on the part.
* **Open functions of the three classes** (not in the registry, in `reports/to_submit/`, on any page or in
  any open pull request): the three constructors 0x0063B740, 0x0063B920 and 0x0063BA30; the record
  initialisers 0x004E6BA0, 0x004E6BE0, 0x004E6B30 and 0x004E6CD0; the engine initialisers 0x004E7930 and
  0x004E6DF0; the minimum-points checks 0x004E6AD0 and 0x004E6AF0; and the sliding record's worked-out values
  0x004E6A20. The next SPEC page takes them up.

## Answers

No writer question was waiting for these classes when the page was written.
