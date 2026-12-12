# SPEC-030: the car-danger AI tasks and the vehicle spawner, 21 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source as SPEC-021 to SPEC-029, the copy kept on the
contributor's own computer: this round the car-danger AI tasks' source, the fleeing tasks' source and the
vehicle spawner's source. It does not contain the engine libraries; where a function calls into one of those,
this page says only what the game's bytes show.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, put together as
`portal/tools/pc_reference.py` does. Where the material and the game disagree, this page says what the game
does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** build from this page, the four LAYOUT pages it rests on
([LAYOUT-AITask_AvoidIncomingCar](LAYOUT-AITask_AvoidIncomingCar.md),
[LAYOUT-AITask_NearlyHitByCar](LAYOUT-AITask_NearlyHitByCar.md),
[LAYOUT-AITask_FleeFromExplodingCar](LAYOUT-AITask_FleeFromExplodingCar.md) and
[LAYOUT-VehicleSpawnObject](LAYOUT-VehicleSpawnObject.md)), SPEC-024 Part D, SPEC-029 C.4, the repository and
your own copy of the game. Do not open the material. Class names are the game's own run-time type names or
names the repository already has; text in quotation marks is stored in the game; functions are named by
address or by a name `reports/names.json` already has; members by offset; the wording is the examiner's own.

Conventions of SPEC-024 hold: "a script handle" is turned into its object with `LookUpHandle` (0x00443A00)
at every use unless a step names 0x00443A30 (the same look-up with a second argument, always 0 here). More for
this page:

* **"The task's character"** is the object behind the task's +0x20 handle (its position at +0x64 and its
  facing direction at +0x54); **"the task's mover"** is the object 0x0050D6C0 returns for the task (behind its
  +0x24 handle). 0x0050D6B0 returns the task's character as an object.
* **"The driver"** is the object behind +0x60 through 0x00443A30 (with 0), then the run-time cast 0x007027CC
  to `CharacterObject` (type records 0x007B8C70 and 0x007B8CBC); **"the car"** is the driver's current vehicle
  (0x005755D0 on the driver).
* **"The clock"** is the millisecond count at +0x2C of the object in the global at 0x0080AC04.
* **"A position record"** is the 0x14-byte record the earlier pages use: a script handle (or id) at +0x00, a
  point at +0x04 to +0x0C, a second word at +0x10. 0x004015D0 brings its point up to date from the handle.
* **"A tuning value read once"** is a function-scope static, filled the first time through under a guard bit:
  a float is the text of the console variable (0x00491F50) turned into a number (0x004C0880); an integer comes
  from 0x004920B0 (name, 0). The game builds an exception frame for that first time; keep the static inside
  the function.
* **The action factory** is the argument of the two "build the candidate action" slots. Its makers used here,
  all `this`-calls on the factory: 0x0052A250 a cry of alarm (no argument); 0x00529B50 play an animation (an
  animation id, then the reaction priority from the static at 0x007CF5A8); 0x0052AD00 turn to face within a
  tolerance (a position record, a tolerance, a blend time); 0x0052A840 wait until a condition holds (the
  condition); 0x00529F10 keep looking at something while doing an action (a position record, a blend time,
  the action); 0x0052A6F0 run an action only while a condition holds (the action, the condition); 0x00529DD0
  a custom effect (the effect part, its number); 0x0052A4E0 one of two actions by a condition (the action for
  `true`, the action for `false`, the condition); 0x00529590 one action then another (two actions);
  0x00529600 one action, then two more if it completes (three actions). The blend time is the float the static
  0x005709E0 returns (no argument). A condition is made by 0x0052E630 into a 4-byte slot passed by value (the
  slot, the condition-provider part, a number). An animation id is made from a key by 0x006ECD80 into a slot
  passed by value.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Functions | Part |
| :--- | :--- | :--- |
| `AITask_AvoidIncomingCar` | 0x0052FA40, 0x0052FB20, 0x0052F8A0, 0x0052EF30, 0x0052F240, 0x0052F460, 0x0052EE40 | A |
| `AITask_NearlyHitByCar` | 0x0052FB80, 0x0052FC40, 0x0052F530, 0x0052F6D0 | B |
| `AITask_FleeFromExplodingCar` | 0x0050FF00, 0x00510030, 0x0050F580, 0x0050F7F0, and the vehicle manager's 0x004EA600 | C |
| `VehicleSpawnObject` | 0x005FBAB0 (its base's longer constructor), 0x00605170, 0x00604D60, 0x00604FF0, and the vehicle manager's 0x004EBD10 | D |

**21 functions** are described. Part E corrects two statements on the LAYOUT pages.

---------------------------------------------------------------------------------------------------

# Part A: `AITask_AvoidIncomingCar`

## A.1 0x0052FA40: constructor (161 bytes, `ret 8`)

A name and an allocator; exception frame handler 0x00712628, one state (the base is built).

1. `AITask_CarDangerTask::AITask_CarDangerTask` (0x0052F9B0) with the name and the allocator.
2. The three interface parts get their own empty tables first: +0x64 0x0073E810, +0x68 0x0073E818, +0x6C
   0x0073E820.
3. This class's tables: +0x00 0x00742E84, +0x54 0x00742E7C, +0x64 0x00742E74, +0x68 0x00742E6C, +0x6C
   0x00742E58.
4. The detector at +0x70: 0x005290F0 with the stimulus kind 0x19, this task, and the responder part (+0x54).
5. +0x80 false, +0x84 0, +0x88 0. The body is otherwise empty.

## A.2 0x0052FB20: destructor (92 bytes)

Handler 0x00712650. The detector's destructor (0x00529090) on +0x70; the capability list's destructor
(0x004F8590) on +0x38; `ScriptObject::~ScriptObject` (0x00445550). The game stores no tables on the way down.

## A.3 0x0052F8A0: slot 45, wants to start (192 bytes)

Exception frame handler 0x007125CD (for the static).

1. A tuning value read once (guard bit 1 of 0x008249D4): "gAvoidVehicle_AlertedETA" as a float, times 1000.0
   (0x0072F9B4), cut towards zero into the integer static 0x008249D0. The static is not used afterwards.
2. `true` only when the tip-off timer (+0x58) is running (0x00401260), it reads below 1000 ms (0x00401240),
   and the alert test (A.4) passes; otherwise `false`.

## A.4 0x0052EF30: the alert test (780 bytes, no argument, `bool`)

A `const` member in spirit, except that it writes +0x84 and +0x80. Exception frame handler 0x0071252D (for the
static in step 9).

1. If the tip-off timer is not running, or it reads 200 ms or more, return `false`.
2. The driver; if there is none, return `false`. The car; if there is none, return `false`. Keep a pointer to
   the car's position (+0x64).
3. A local velocity starts at zero and a local turn rate at 0.0.
4. The car's active part (0x00636650). If there is one: the velocity becomes its velocity (0x00636EF0, three
   floats copied). Then its engine, the part's embedded member at +0x48 (the game tests the address, which is
   never null; write the test as an ordinary "has an engine" check on the engine pointer): the engine's rigid
   body is at the engine's +0x28; the velocity becomes the body's linear velocity (its +0x4C, +0x50, +0x54),
   and the turn rate becomes the size of the body's +0x5C (the turning speed about the up axis), taken by
   clearing the sign bit.
5. The speed is what `math::Vector::NormalizeSafe` (0x006605D0) returns for the velocity (which it makes unit
   length). If the speed is below 1.0, the velocity is replaced by the car's facing direction (its +0x54).
6. The character's position and facing direction (two look-ups of the +0x20 handle), and the offset from the
   car to the character (character position less car position).
7. The distance from the character to the car's nearer end: SPEC-029 C.4 (0x006383F0) on the car with the
   character's position.
8. The arrival estimate: the distance divided by the speed when the speed is above 0.01 (0x0072FA30), else
   10.0 (0x00763E28). It is stored in +0x84. The turn rate allowed is the larger of 0.1 (0x00730C8C) and 0.5
   (0x007644EC) less the estimate.
9. A tuning value read once (guard bit 1 of 0x008249AC): "gAvoidVehicle_AlertedETA" as a float into the static
   0x008249A8 (a second static, separate from A.3's).
10. If the estimate is above that value, or the turn rate is above the rate allowed, return `false` (+0x80 is
    left as it was).
11. Which way to dive: the task's mover's kerb test 0x005011B0 with the car's position and the address of a
    local int. When it returns `true`, dive right exactly when that int is 1. Otherwise: the cross product of
    the offset (step 6) and the velocity (0x00401840, the result into a local; the offset is the first input);
    one flag is "its up component is above 0.0", the other "the dot product of the offset with the character's
    facing direction is above 0.0"; dive right exactly when the two flags differ.
12. Store the answer in +0x80 and return `true`.

## A.5 0x0052F240: slot 48, build the candidate action (537 bytes, `ret 4`)

One argument, the action factory. Exception frame handler 0x0071255A (for the two key statics).

1. The car, through the driver (null when there is no driver). The game then reads the car's +0x10 with no
   null test, as the material assumes a car is there.
2. The keys "Dive_L" and "Dive_R", each made once with 0x006DC230 (statics 0x008249B4 and 0x008249B0, guard
   bits 1 and 2 of 0x008249B8).
3. A position record naming the car's id (its +0x10), second word 0, brought up to date; the factory's "turn
   to face within a tolerance" with it, 0.2 and the blend time: call this the facing action.
4. Condition 1 of this task (its condition part, +0x64); the factory's "wait until" with it: the waiting
   action.
5. A second position record for the car's id, brought up to date; "keep looking while doing" with it, the
   blend time and the waiting action.
6. Condition 0 of this task; "run only while" with the action of step 5 and that condition: the preparing
   action.
7. "A custom effect" with the effect part (+0x68) and 0: the recording action.
8. "Play an animation" for "Dive_L", then for "Dive_R" (ids made from the keys; the reaction priority).
9. Condition 2; "one of two" with the right dive for `true`, the left dive for `false`: the dive.
10. "One action, then two more" with the preparing action, the recording action and the dive.
11. "A cry of alarm"; then "one action, then two more" with the facing action, the cry and the action of step
    10. Return that.

## A.6 0x0052F460: the condition part's slot 0 (205 bytes, `ret 4`)

`this` is the condition part (+0x64 of the task). One unsigned argument, the number; returns a bool.
Exception frame handler 0x0071257D.

* 0: the alert test (A.4) on the task.
* 1: a tuning value read once (guard bit 1 of 0x008249C0): "gAvoidVehicle_TakeAvoidingActionETA" as a float
  into the static 0x008249BC; `true` when the arrival estimate (+0x84) is below it.
* 2: the dive-right flag (+0x80).
* Anything else: `false`.

## A.7 0x0052EE40: the effect part's slot 0 (151 bytes, `ret 4`)

`this` is the effect part (+0x68). One argument, the effect number, which the game never reads.

1. The driver (null allowed).
2. Add one to the dive count (+0x88). Unless it is now exactly 2, stop.
3. A position record: 0 at +0x00, at +0x04 to +0x0C the position (+0x64) of the driver, or of the task's
   character (0x0050D6B0) when there is no driver; 0 at +0x10.
4. The task's mover's 0x00507770 with seven arguments: 0x20 (the stimulus kind for repeated dives), the
   record, 100.0, the driver (may be null), then 0, 0 and 0.

---------------------------------------------------------------------------------------------------

# Part B: `AITask_NearlyHitByCar`

## B.1 0x0052FB80: constructor (139 bytes, `ret 8`)

A name and an allocator; handler 0x00712673.

1. `AITask_CarDangerTask::AITask_CarDangerTask` with both.
2. +0x64 gets the empty table 0x0073E810; then the class tables +0x00 0x00742F6C, +0x54 0x00742F60, +0x64
   0x00742F58.
3. The detector at +0x68: 0x005290F0 with the kind 0x1A, this task and the responder part.
4. The cool-down time at +0x78: its constructor (0x00409CE0, stores 0), then in the body its "make expired"
   (0x00401230, stores 0 again).

## B.2 0x0052FC40: destructor (92 bytes)

Handler 0x00712650 (shared with A.2). The detector's destructor on +0x68; the capability list's on +0x38;
`ScriptObject::~ScriptObject`.

## B.3 0x0052F530: slot 48, build the candidate action (407 bytes, `ret 4`)

One argument, the action factory; handler 0x007125AA.

1. The keys "NearMiss" and "NearMissBack", each made once with 0x006DC230 (statics 0x008249C8 and 0x008249C4,
   guard bits 1 and 2 of 0x008249CC).
2. "A cry of alarm": the first action.
3. "Play an animation" for "NearMiss", then for "NearMissBack".
4. Condition 0 of this task. The game converts `this` to the condition part with a null test (a null task
   would give a null part); A.5 has no such test, probably because the task was already used there; write
   the same plain conversion in both.
5. "One of two" with "NearMissBack" for `true` and "NearMiss" for `false`; then "one action then another" with
   the cry and that choice.
6. The driver; if there is one and the driver has a car: a position record naming the car's id (second word
   0), brought up to date, and "keep looking while doing" with the record, the blend time and the action of
   step 5, which becomes the result.
7. Return the result.

## B.4 0x0052F6D0: the condition part's slot 0 (462 bytes, `ret 4`)

`this` is the condition part (+0x64). One unsigned argument; returns a bool.

1. Any number but 0: `false`.
2. The driver and the car, as in A.4 step 2 (either missing: `false`).
3. The velocity starts at zero; with an active part it becomes the part's velocity (no engine step here).
   `NormalizeSafe` as in A.4 step 5, with the same fall-back to the car's facing direction below 1.0.
4. With the character's position: the dot product of the direction with (character position less car
   position) gives a length; the point on the car's line is the car's position plus the direction times that
   length; the step from that point to the character is the character's position less it.
5. `true` when the dot product of that step with the character's facing direction is above 0.0.

---------------------------------------------------------------------------------------------------

# Part C: `AITask_FleeFromExplodingCar`

## C.1 0x0050FF00: constructor (249 bytes, `ret 8`)

A name and an allocator; handler 0x00711051 (states: monitor built, detector built).

1. `AITask_CodeAbstract`'s constructor 0x0050F440 with both; the table 0x0073F76C.
2. The monitor at +0x4C (0x005293F0 with this task).
3. The detector at +0xA8 (0x005290F0 with 0x1B, this task and the monitor).
4. The vehicle handle at +0xB8 set to 0 (0x004BF590).
5. The position record at +0xBC: all five words 0 (inline). +0xD0 0; +0xD8 and +0xD9 false.
6. In the body, +0xD4 is the random float (0x004C10F0, from 0 up to 1) less 0.5, cut to a whole number towards
   zero, and then multiplied by 3000. The cut comes before the multiplication in the material too, so this
   always stores 0; write it the same way. (The LAYOUT page wrongly marks this as a place where the game
   differs; see Part E.)

## C.2 0x00510030: destructor (115 bytes)

Handler 0x0071107B. The detector's destructor (0x00529090) on +0xA8; the monitor's destructor is inline and
only puts back the `AICapabilityModule` table 0x0073E800 on its part at +0x50 (the game tests +0x4C for null
first, as for any base conversion); the capability list's destructor on +0x38; `ScriptObject::~ScriptObject`.

## C.3 0x0050F580: slot 40, the weight (553 bytes, `int`)

Handler 0x00710F9D.

1. A tuning value read once (guard bit 1 of 0x008237E4): the integer "gAITW_FleeFromExplodingCar" into
   0x008237E0. The result starts at 0.
2. **Fleeing (+0xD9 set):** when either word of the position record (+0xBC or +0xCC) is set, bring it up to
   date. If the character is within 15 units of the record's point (squared distance below 225.0), the result
   is the weight.
3. **Otherwise:** the reaction time is (1.0 less the task's mover's float +0x60) times 4000.0, cut to a whole
   number, plus +0xD4.
   * Waiting (+0xD8 set): when the clock less +0xD0, compared unsigned, is at least the reaction time, waiting
     ends, fleeing begins and the result is the weight.
   * Not waiting: when the monitor's 0x005292E0 with 2000 says a stimulus came in that recently and has not
     been dealt with: copy the stimulus position (0x0041D3B0 on +0x54) to a local; the vehicle manager
     (`CVManager`, the global at 0x00822AF8) finds the vehicle closest to it (C.5); that vehicle goes into the
     handle at +0xB8 (0x004BF5B0). If the reaction time, as a float, is below 0.00001 (0x0073F5C0), fleeing
     begins and the result is the weight; otherwise waiting begins and +0xD0 takes the clock. Either way the
     monitor's +0x58 (the task's +0xA4) becomes 1: the stimulus is dealt with.
4. **In every case:** when the vehicle handle names a vehicle, and that vehicle's active part (0x00636650,
   used without a null test) says through 0x00636FC0 that it has no health left, return 0; otherwise return
   the result.

## C.4 0x0050F7F0: slot 41, the per-frame work (227 bytes)

1. Only while fleeing; bring the record up to date as in C.3 step 2; only while the character is within 15
   units.
2. A local set of movement options (constructor 0x004FA510). Its speed (its first 8 bytes) comes from
   0x005709A0 with 2 and 1.0 (a running pace, `__cdecl`, the result written through its first argument);
   its byte +0x15 is set to 1 (start moving before a path is found).
3. A local set of path parameters: 15.0, 15.0 (the smaller of 15.0 and 20.0), 100.0 and a byte 0.
4. The task's mover's 0x004FB120 with the position record, the options and the parameters: move away from the
   point.

## C.5 0x004EA600: the vehicle manager's closest vehicle (439 bytes, `ret 4`)

`this` is the vehicle manager; one argument, a pointer to a point; returns a `VehicleObject` pointer or null.
The best squared distance starts at the largest float (0x00732B88). The list is the manager's +0xB4 (items at
+0x30, a 16-bit count at +0x38); the index is a 16-bit value. For each vehicle the squared distance from its
position (+0x64) to the point is taken; a strictly smaller one becomes the best and its vehicle the answer.
The compiler unrolled the loop four at a time with a tail loop; write a plain loop.

---------------------------------------------------------------------------------------------------

# Part D: `VehicleSpawnObject`

## D.1 0x005FBAB0: `GenericSpawnObject`'s longer constructor (911 bytes, `ret 0x18`)

Six arguments: the number of character templates, of vehicle templates, of weapon templates and of locators,
then the name and the allocator. Handler 0x00717718. Member names are those of SPEC-024 D.2.

1. `SpawnObject::SpawnObject` (0x00604520) with the name and the allocator; the table 0x0075C1C4.
2. The members in order: load and spawn policy 1 and 1; the two "most loaded" counts -1; the four arrays and
   the two bit-field pointers empty; spawn template group 0 with usage count 1; trigger object 0; load
   distance 70.0, spawn distance 50.0, minimum spawn distance 0; resources acquired false; total to spawn -1,
   spawned so far 0, alive now 0; co-existing count -1, count before respawn -1; time before respawn 0;
   respawn timer -1; done respawning true; nest spawn object 0; time-of-day count 0 and multiplier 1.0; last
   locator 0; the four names null; idle behaviour 3, combat behaviour 1; the two camera and suffix bools
   false; palette index -1; passenger count 0; the six passenger records (0x00604320 on each, stride 0x1C);
   the eight bools at +0x1EC to +0x1F3 false.
3. Each array is given room when its count is not zero: `radMemoryAlloc` (0x006DC390) in pool 9 for the count
   times the element size (12 for locators, 4 for the others); begin and end take the block, capacity end the
   block plus that size. A zero count, or a failed allocation, leaves all three null. The order is locators,
   character templates, vehicle templates, weapon templates.
4. With the allocator made current (`ScopedHeap::ScopedHeap` 0x0043C710 on a local, undone by
   `ScopedHeap::~ScopedHeap` 0x0043C730 at the end; the frame is in state 5
   meanwhile), the two bit-fields are made when their counts are above 0: for the character templates
   (+0xA8) and then the vehicle templates (+0xBC), `OperatorNew` (0x0043CE00) for one word plus one word per
   32 entries (rounded up), the count stored in the first word and the other words cleared. A count of 0 or
   less gives a null pointer.
5. The three time-of-day records (+0x110 to +0x11B) are cleared last, in the body.

## D.2 0x00605170: constructor (257 bytes, `ret 8`)

A name and an allocator; handler 0x00717B96.

1. D.1 with 6 character templates, 1 vehicle template, 6 weapon templates, 0 locators, the name and the
   allocator. The table 0x0075D104.
2. +0x1F4 false; the path-group array empty; +0x208, +0x20C and +0x210 -1.
3. In the body: load distance 80.0, spawn distance 60.0, load policy 2, spawn policy 1, total to spawn -1,
   co-existing count 3.
4. Room for 16 path groups: `radMemoryAlloc` in pool 9 for 0x40 bytes, as in D.1 step 3 (a failed allocation
   leaves the array null).

## D.3 0x00604D60: slot 49, update (656 bytes, `ret 4`)

One argument, the centre (a point). Handler 0x00717B6A (for the two key statics). Nothing happens without path
groups.

**No group chosen (+0x208 below 0):**

1. +0x208 becomes a random whole number from 0 to the group count less one (0x00401330, two arguments, the
   low and high ends).
2. The start node: +0x20C when it is 0 or more; otherwise a random one from 0 to the node count less one,
   the node count being 0x0051ECA0 on the group with the group's current version (0x0051EC70). It goes to
   +0x210.
3. The node's position: 0x0051EF50 on the group with the current version and the node.
4. If the vehicle manager has a vehicle within 50.0 of it measured from each vehicle's +0x74 point (D.5 with
   `true`), or within 100.0 measured from each vehicle's position (D.5 with `false`), +0x208 and +0x210 go
   back to -1; otherwise the spawner moves itself to the node (its own slot 29, `GameObject`'s set position).
5. When the load distance is above 0.0 and the squared distance from the centre to the spawner is above the
   square of (load distance plus 100.0, 0x0072FA40), +0x208 and +0x210 go back to -1.
6. If +0x208 is still 0 or more: the keys for "path" and "pathStartNode" are made once (0x006DC190; statics
   0x0082C040 and 0x0082C03C, guard bits 1 and 2 of 0x0082C044), and the spawner's 0x00445090 sets each
   property (the key, 0, the value): "path" to the chosen group's id (its +0x10), "pathStartNode" to +0x210.

**A group already chosen:** only step 5.

## D.4 0x00604FF0: slot 52, may load now (103 bytes, `bool`)

`true` when anything this spawner made is alive (+0xF4 above 0), or the load distance is below 0.0, or the
main character (0x00825A78) is nearer to the spawner than the load distance (squared distances, strictly
less). Otherwise `false`.

## D.5 0x004EBD10: the vehicle manager's "a vehicle within a distance" (190 bytes, `ret 0xC`)

`this` is the vehicle manager; three arguments: a pointer to a point, a distance, and a bool. The distance is
squared once, at the start. With the same list as C.5 (an empty list gives `false`), for each vehicle in order
(16-bit index): the point to measure from is the vehicle's +0x74 point (copied out by 0x00442E10) when the
bool is set, else its position (+0x64). Return `true` at the first vehicle whose squared distance to the given
point is strictly below the squared distance; `false` when none is.

---------------------------------------------------------------------------------------------------

# Part E: corrections to the LAYOUT pages

* **LAYOUT-VehicleSpawnObject, slot 52:** the row says "the resource load distance is not above 0.0"; the
  game tests "below 0.0", as D.4 says. A load distance of exactly 0.0 goes on to the distance test.
* **LAYOUT-AITask_FleeFromExplodingCar, section 1:** the constructor's +0xD4 always being 0 is not a place
  where the game differs from the material; both cut before multiplying (C.1 step 6).

## Answers

No writer question was waiting when the page was written.
