# SPEC-031: the vehicle get-in AI task and the character-in-vehicle spawner, 16 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source as SPEC-021 to SPEC-030, the copy kept on the
contributor's own computer: this round the get-in task's source and the character-in-vehicle spawner's
source. It does not contain the engine libraries; where a function calls into one of those, this page says
only what the game's bytes show.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, put together as
`portal/tools/pc_reference.py` does. Where the material and the game disagree, this page says what the game
does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** build from this page, the two LAYOUT pages it rests on
([LAYOUT-AITask_VehicleGetIn](LAYOUT-AITask_VehicleGetIn.md) and
[LAYOUT-CharacterInVehicleSpawnObject](LAYOUT-CharacterInVehicleSpawnObject.md)), SPEC-024 Part D, SPEC-029
part C, the repository and your own copy of the game. Do not open the material. Class names are the game's own
run-time type names or names the repository already has; text in quotation marks is stored in the game;
functions are named by address or by a name `reports/names.json` already has; members by offset; the wording
is the examiner's own.

Conventions of SPEC-024 and SPEC-030 hold ("a script handle", "the clock", "a position record", "a tuning value
read once"). More for this page:

* **"The character"** is the object behind the task's +0x20 handle; **"the behaviour"** is the object
  0x0050D6C0 returns for the task (the character's AI behaviour, which takes the movement orders).
* **"Find the vehicle X"** means: X looked up with 0x00443A30 (X, 0), then the run-time cast 0x007027CC from
  `ScriptObject` (0x007B8C70) to `VehicleObject` (0x007C9160); null for anything else.
* **The vehicle's type** is its +0xC8: 1 a wheeled vehicle, 2 a boat. **Its vehicle AI** is its +0xCC (null
  when it has none). **Its active part** is 0x00636650 and **its engine** 0x00636740 (both on the vehicle);
  the get-in task also reaches the engine as the active part's +0x48 member, without a null test.
* **The seat tests** are two `__cdecl` functions taking (the engine, a seat number): 0x00580B60 "the seat has
  an entry point" and 0x00580B20 "the seat exists".
* **The occupant of a seat** is the active part's 0x00637370 with the seat number, passed through the run-time
  cast from the type at 0x007B8C8C to `CharacterObject` (0x007B8CBC).
* SPEC-029 C gives the vehicle's 0x00638500 ("speed is at least", one float) and 0x006381D0 (an entry point's
  position in the world: a point to fill, the side). **The driver's-seat claim** is the vehicle's 0x006383E0
  (set the claimant, a character or null) and 0x005724F0 (read it).
* **Movement options** are the local record built by 0x004FA510: +0x00 and +0x04 a speed request, +0x08 a
  tolerance (float), +0x16 a byte "slow down at the end of the path" (left at its default unless a step says
  so). A walking speed request is made by 0x00570980 on a local 8-byte record with (1, 0, 1.0). The behaviour's
  members used: 0x00501A30 move to (a point, the options); 0x004FF3D0 is at the destination (a point, a
  tolerance); 0x004FB550 aim at (a position record, 1); 0x004F9C80 stop aiming (1); 0x004FA500 set the update
  priority (0x0A is high); `AIBehavior::Stop` (0x004FB480, with 1 and 0); 0x004FA570 do not use cover until
  (a clock value).

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Functions | Part |
| :--- | :--- | :--- |
| `AITask_VehicleGetIn` | slot 37 0x005163C0, slot 40 0x00517120, slot 41 0x00516A30; non-virtual 0x00516300, 0x00516540, 0x00516670, 0x00516820, 0x00516940, 0x00516ED0 | A |
| `CharacterInVehicleSpawnObject` | constructor 0x005F2F20; slot 4 0x005F30B0, slot 38 0x005F3480, slot 39 0x005F2ED0, slot 40 0x005F3290, slot 42 0x005F3410; non-virtual 0x005F3180 | B |

**16 functions** are described. Part C corrects one statement on a waiting LAYOUT page.

---------------------------------------------------------------------------------------------------

# Part A: `AITask_VehicleGetIn`

## A.1 0x00516300: put the character in (71 bytes, `ret 8`)

Two arguments: the vehicle, the character. For a wheeled vehicle: the character's +0x2E8 record's 0x00582EE0
with the character, the vehicle, the entry side (+0x64, widened) and "the seat (+0x63) is 0". For any other
type: the same record's 0x005844B0 with the character, the vehicle and the seat.

## A.2 0x005163C0: slot 37, taking the task on (74 bytes)

1. The character; find the chosen vehicle (+0x50).
2. If there is a vehicle and the seat is 0, claim its driver's seat for the character.
3. The entry side (+0x64) becomes 0xFF.

## A.3 0x00516540: choose the entry side (293 bytes, `ret 4`)

One argument, the vehicle.

1. The character; the entry side starts as the seat number.
2. Nothing more unless there is a vehicle, the seat is 0 and the task is not only throwing out (+0x62).
3. Claim the driver's seat for the character.
4. With the vehicle's engine (the active part's +0x48): unless side 1 both has an entry point and exists,
   stop.
5. Side 0's and side 1's points (0x006381D0 with 0, then with 1); the character's position; the squared
   distance to each (`math::Vector::MagnitudeSqr`, side 1's first).
6. If side 1's squared distance plus 0.5 is still below side 0's, the entry side becomes 1.

## A.4 0x00516670: a vehicle is a fit target (420 bytes, `ret 4`)

One argument, the vehicle; returns a bool. "Fails" means return `false`.

1. The character. The vehicle's 0x00636A50 ("characters other than the player may take it") must pass.
2. Its active part, and that part's engine (+0x48); its type.
3. A boat fails when the task works on a set (+0x60) and that set is the vehicle manager's active set (the
   handle +0x4C equals the id at +0x10 of the object at `CVManager`'s +0xB4).
4. The seat (+0x63) must have an entry point and exist (the two seat tests).
5. **Seat 0:**
   * The vehicle's slot 72 (+0x120) with the character's +0x19C (the disabled-car rule) must return 0 (the
     vehicle is in a fit state).
   * When a road path is needed (+0x61) and the vehicle is wheeled, the active part's 0x006331C0 (on a road)
     must pass.
   * The occupant of seat 0. If there is one and it is not the character: a vehicle that is not wheeled
     fails. Then `CharacterObject`'s 0x004019A0 on the occupant (is the main character). When only throwing
     out, return that answer. Otherwise: the main character fails; an occupant whose script class (+0x08) is
     set and equals "cop" ignoring case (the C library's case-blind compare, called through 0x0072F244) fails;
     an occupant on the same side as the character (+0xB0 equal) fails; else go on to step 7.
   * If there is no occupant, or it is the character: when only throwing out, fail; else go on to step 7.
6. **Any other seat:** the occupant of that seat (0x00637370 with the seat, no cast); a non-null occupant
   that is not the character fails.
7. When the vehicle's speed is at least 3.0: find its current AI task (the vehicle's +0xD8) as a
   `CarAITask_Traffic` with 0x00516390 (id, 0); none fails.
8. Return `true`.

## A.5 0x00516820: the vehicle can be taken (273 bytes, `ret 0x10`)

Four arguments: the vehicle, the character's position, a point to fill, a distance to fill; returns a bool.

1. A.4 on the vehicle must pass.
2. **No vehicle AI:** the point becomes the vehicle's position; the distance is the length of (point less
   position) (a square root of the sum of squares, inline); return `true`.
3. **Wheeled with vehicle AI:** the vehicle AI's 0x0054E240 with the position (by value), the point to fill
   and the address of a local float (the time the vehicle needs to reach that point); if it fails, return
   `false`. The distance from the position to the point (0x004012A0 makes the difference, 0x00402AA0 its
   length). If the distance times 0.2 (0x007495EC) plus 1.0 is below the time, write the distance and return
   `true`; else `false`. **The game differs here:** the material divides by a running speed of 5.0; the game
   multiplies by 0.2, which can round differently. Write the multiplication.
4. **Boat with vehicle AI:** `true`, with neither output written.
5. **Any other type:** `false`.

## A.6 0x00516940: the character may claim the driver's seat (232 bytes, `ret 4`)

One argument, the vehicle; returns a bool.

1. The character; the vehicle's current claimant (0x005724F0). None, or the character itself: `true`.
2. Not only throwing out: `false`.
3. Side 0's point (0x006381D0 with 0). The claimant's squared distance to it must be above 4.0, and the
   character's own squared distance below the claimant's times 0.64 (0x00740B8C); then `true`, else `false`.

## A.7 0x00516ED0: find a vehicle (474 bytes, `ret 8`)

Two arguments: the current choice (may be null), a point to fill; returns a `VehicleObject` pointer or null.
"Passes" below means: (the seat is not 0, or A.6 passes) and A.5 passes.

1. A copy of the character's position.
2. **One vehicle (+0x60 clear):** find the vehicle +0x4C; if it exists and passes (A.5 writing the caller's
   point, and the distance into the stack slot of the point argument, which is not used again), return it; else null.
3. **A set:** the set is +0x4C through `LookUpHandle`; none gives null. The best distance starts at the
   largest float, the best vehicle at null.
   * When there is a current choice and A.5 passes for it (point into a local, distance into the
     stack slot of the choice argument): best distance its distance
     less 4.0, best vehicle the choice, best point that point. (A.6 is not asked here.)
   * Then for each member of the set (16-bit count at +0x38, pointers at +0x30, 16-bit index), cast to
     `VehicleObject` (members that are not vehicles are skipped): when it passes, with its own local point,
     and its distance is strictly below the best, it becomes the best.
   * The best point is copied into the point to fill (even when nothing was found, when the local is not
     set) and the best vehicle is returned.

## A.8 0x00517120: slot 40, the weight (437 bytes, `int`)

Exception frame handler 0x0071168D (for the static).

1. The character. When only throwing out: the seat becomes 0 and +0x61 becomes `false`.
2. When +0x50 is 0: it takes the character's +0x190 (the last vehicle used); if that is found as a vehicle,
   its position goes to +0x54.
3. Find the chosen vehicle (+0x50): the old choice. A.7 with it and a local point: the new choice.
4. **Different:** if there was an old choice whose claimant is the character and the seat is 0, clear its
   claim (0x006383E0 with 0). If there is a new choice: +0x50 takes its id (+0x10) and, when the seat is 0,
   the new choice is claimed for the character; with none, +0x50 becomes 0. In both cases +0x54 takes the
   local point.
5. **The same, and not null:** when the local point is more than 3.0 from +0x54 (squared distance above
   9.0), +0x54 takes it.
6. With a vehicle (the new choice, or the unchanged one): +0x50 takes its id again, and the result is the
   integer "$gAITW_VehicleGetIn", read once with 0x004920B0 into 0x008238D4 (guard bit 1 of 0x008238D8).
   Without one, 0.

## A.9 0x00516A30: slot 41, the per-frame work (1182 bytes)

Exception frame handler 0x00711653 (two animation-name temporaries). The character; the behaviour; find the
chosen vehicle (+0x50). Nothing without one.

1. **A boat:** the entry side becomes the seat; A.1 with the vehicle and the character. Done.
2. **Moving (speed at least 1.0):**
   * If the behaviour is not at +0x54 within 1.5: move to +0x54 with walking speed and tolerance 0.75.
     Otherwise move to the vehicle's position with walking speed and tolerance 3.0.
   * The entry side becomes 0xFF; a position record naming the vehicle's id (second word 0), brought up to
     date; aim at it.
3. **Standing:** A.3 with the vehicle. A local "vehicle AI to release" starts null; when the vehicle has
   vehicle AI and is wheeled, that AI is kept in the local and its 0x0054CFE0 with 5000 (hold the car still
   for 5000 ms) is called.
   * The door point: 0x006381D0 with the entry side. The step from the door to the character: its upward
     part's size, and the squared length of its two flat parts.
   * **Not there yet** (upward part above 0.5, or flat squared length above 0.25): move to the door with
     walking speed, tolerance 0 and "slow down at the end" `false`; stop aiming; when the flat squared length
     is below 4.0, set the priority high.
   * **There:** set the priority high. The facing direction is the vehicle's matrix first row (its +0x34
     and +0x3C, the middle part set to 0), turned round for side 1; made unit length (`NormalizeSafe`). A
     position record for the door point plus that direction (0x00401190 makes the record from a point); aim
     at it. A static float, filled once (guard bit 1 of 0x008238D0), is the cosine of 45 degrees (the double
     at 0x00730DA8 is the angle in radians). Unless the dot product of the character's facing direction (+0x54)
     with the facing direction is above it, stop here.
     * **Only throwing out:** only for a wheeled vehicle: the occupant of seat 0 must exist and be seated
       (`CharacterObject::IsCharacterSeatedInVehicle`), and the vehicle's engine must exist. When the left
       door (0) is severed (the engine's 0x004D0EC0 with 0) or its wished-for angle (0x004D0E40 with 0) is
       above 0.0, the animation name is "ThrowDriverOutNoDoor", else "ThrowDriverOut" (each read through its
       pointer at 0x007C9354 or 0x007C9350, made into a temporary by 0x00668440 and handed to the character's
       0x005749D0, then the temporary is destroyed). Then `AIBehavior::Stop`; the occupant's +0x2E8 record's
       0x00585A20 with the character and 0 (thrown out by force); the behaviour's "no cover until" with the
       clock plus 10000. Then, as below, release the held car.
     * **Getting in:** `AIBehavior::Stop`; A.1 with the vehicle and the character.
     * In both cases, if the local holds a vehicle AI, its 0x0054BFC0 (stop holding the car still).

---------------------------------------------------------------------------------------------------

# Part B: `CharacterInVehicleSpawnObject`

## B.1 0x005F2F20: constructor (296 bytes, `ret 8`)

Exception frame handler 0x00717548. `SpawnObject::SpawnObject` with the name and the allocator; the table;
then the members in the order the LAYOUT page gives (its section 2 closing paragraph), with these values: the
vehicle record built (0x00604320); +0x94, +0x98 0; +0x9C false; the damage record (0x004DD960); position 0
and direction (0, 0, -1.0); the four seat records built (a counted loop of four, stride 0x1C); +0x23C -1.0;
+0x240 false; in the body the vehicle record's template name (+0x84) 0, then one loop over the four seats as
the LAYOUT page lists it.

## B.2 0x005F30B0: slot 4, apply changes (207 bytes, `ret 4`)

1. The template store (the object behind 0x0082C020): 0x006027F0 with the vehicle template name (+0x84) and 1
   (vehicle templates) into +0x94.
2. The spawner's own position (+0x64) into +0x11C and its direction (+0x54) into +0x128.
3. For each seat whose record has a template name (+0x0C): 0x006027F0 with that name and 0 (character
   templates) into the seat's load object, and the same position and direction into the seat's.
4. The base's 0x006043A0 with the argument.

## B.3 0x005F3480: slot 38, update (497 bytes, `ret 4`)

One argument, the centre (a point, by reference). "Near" means the squared distance from the centre is
strictly below the square of (spawn distance plus 20.0, the float at 0x0075CDE0); "in range" means strictly
below the square of the spawn distance.

1. **The vehicle**, only when +0x94 is set, measured to +0x11C:
   * Near: if not acquired, the load object's 0x005F7980 with 0x40 and +0x9C becomes `true`. Then, when no
     vehicle exists, slot 44 (+0xB0) allows spawning, it is in range and 0x005F2F00 says it is not still
     loading, make the vehicle (0x005F2E60).
   * Not near: if acquired, the load object's 0x005F76A0 with 0x40 and +0x9C becomes `false`.
2. **Each seat** 0 to 3 with a load object, measured to the seat's position:
   * Near: acquire as above (the seat's flag). Then, when (the seat does not ride in the vehicle, or the
     vehicle exists), the seat has no character, slot 44 allows spawning, it is in range and the seat is not
     still loading (acquired and the load object's byte +0x16 has any of its low seven bits set; tested
     inline here), make the character (B.7 with the seat).
   * Not near: release as above.

## B.4 0x005F2ED0: slot 39, cull distance (43 bytes, `ret 8`)

When the spawn distance is 0.0 or more, the spawn distance plus 1.0; otherwise 10000.0.

## B.5 0x005F3290: slot 40, something it made was culled (381 bytes, `ret 8`)

Two arguments: the object, the spawn type.

* **Type 0:** look for a seat whose character is that object. If found: the seat rides in the vehicle when
  the character's current vehicle (0x005755D0, asked twice) is not null and equals +0x98; its health
  (0x006E51D0); its position and direction; the seat's character becomes null.
* **Type 1 or more and the object is +0x98:** when the vehicle has an engine, the damage record is filled from
  it (0x004DD9D0; the engine is fetched twice); the vehicle's position and direction are kept; +0x98 becomes
  null.
* Any other case does nothing here.
* In every case +0x240 becomes `true`.

## B.6 0x005F3410: slot 42, is loading (73 bytes)

`true` when the vehicle is acquired and its load object is not loaded (any of the low seven bits of its byte
+0x16 set), or, in seat order, when a seat is acquired and its load object is not loaded; otherwise `false`.
Both tests are inline: the game calls neither 0x005F2F00 nor a per-seat helper here.

## B.7 0x005F3180: make the character of a seat (259 bytes, `ret 4`)

One argument, the seat.

1. When the saved state is to be put back (+0x240) and the seat's saved health is 0 or less: the seat
   record's name becomes the empty text (0x0072FC64) and its script class "DeadBody".
2. `CVManager`'s 0x004ED390 with eight arguments: this spawner, the seat record, the seat's position, the
   seat's direction, then 0, 0, 0 and 0. The result goes into the seat's character.
3. With a character: when the seat rides in the vehicle, the vehicle (+0x98) has an engine and seat test
   0x00580B20 passes for that engine and the seat: the vehicle's active part's 0x00639580 with (the seat, the
   character), then the character's +0x2E8 record's 0x005844B0 with (the character, the vehicle, the seat).
4. With a character and the saved state to be put back: its health becomes the saved value (0x005776B0).

---------------------------------------------------------------------------------------------------

# Part C: correction to a LAYOUT page

* **LAYOUT-CharacterInVehicleSpawnObject**, slot 40 and 0x005F2E60 / 0x005F3180: it reads 0x00636740 as
  "the vehicle has an active part". 0x00636740 returns the vehicle's engine (the object the damage record is
  read from and handed to, and the one seat test 0x00580B20 takes); B.5 and B.7 use that reading.

## Answers

No writer question was waiting when the page was written.
