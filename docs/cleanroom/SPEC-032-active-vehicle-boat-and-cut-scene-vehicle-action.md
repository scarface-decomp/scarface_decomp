# SPEC-032: the active vehicle part, the active boat part, the nearest-entry search and the cut-scene vehicle action, 18 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source as SPEC-021 to SPEC-031, the copy kept on the
contributor's own computer: this round the vehicle object's source, the boat object's source, the vehicle
sound source and the cut-scene action source. It does not contain the engine libraries; where a function calls
into one of those, this page says only what the game's bytes show.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, put together as
`portal/tools/pc_reference.py` does. Where the material and the game disagree, this page says what the game
does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** build from this page, the LAYOUT pages it rests on
([LAYOUT-ActiveVehicleObject](LAYOUT-ActiveVehicleObject.md), [LAYOUT-ActiveBoatObject](LAYOUT-ActiveBoatObject.md),
[LAYOUT-VehicleObject](LAYOUT-VehicleObject.md) and
[LAYOUT-NISVehicleAnimationAction](LAYOUT-NISVehicleAnimationAction.md)), SPEC-024 Part E, SPEC-029, the
repository and your own copy of the game. Do not open the material. Class names are the game's own run-time type
names or names the repository already has; text in quotation marks is stored in the game; functions are named
by address or by a name `reports/names.json` already has; members by offset; the wording is the examiner's own.

Conventions of SPEC-024, SPEC-030 and SPEC-031 hold ("a script handle", "a tuning value read once", "a position
record"). More for this page:

* **"The part"** is the `ActiveVehicleObject` (or `ActiveBoatObject`) the function runs on; **"the engine"** is
  the part's +0x48 member and **"the engine exists"** its byte +0x44 (both from LAYOUT-ActiveVehicleObject).
  **"The vehicle"** is the part's +0x08 handle looked up with `LookUpHandle`. **"The template"** is the part's
  +0x0C pointer.
* **The engine's members** used here: 0x004D0AB0 the current health (a float); 0x004D0B10 the block
  measurements record (null when there is none; +0x00 length forward, +0x04 length backward, +0x08 half width,
  +0x0C base depth, +0x10 total height); 0x004D0C70 a joint's world matrix (a joint number, an offset position,
  an offset direction, a matrix to fill); its transform is at its +0x34 (the part's +0x7C), so the position row
  is at the part's +0xAC; the engine's byte +0x5BA (the part's +0x602) is "a player drives it".
* **"Post the health"** means: when the engine exists and a player drives it, the engine's health is passed to
  the data broker: 0x00430570 returns that object (it only reads the global at 0x0080A714) and its 0x00431110
  takes (0x27, the health, 0).
* **"Its occupant of seat i"** is the part's +0x624 handle number i looked up with `LookUpHandle`; there are six.
* **An entry-point record** of the character entry template is 0x40 bytes: +0x08 a byte "attach to the joint",
  +0x09 a byte "the one who enters takes the controls", +0x0C an offset position, +0x18 an offset direction,
  +0x28 the reach squared. The records start at the entry template's +0x24; the art template's +0xD8 holds one
  joint number per record (negative for none). The game uses **two** records.
* `pure3d::PoseAnimationController` slots used in Part D (each on the controller at the action's +0x58): 0 add a
  reference, 1 release, 9 update, 14 set the frame (a float), 16 set the frame range (two floats), 17 read the
  frame range (two floats to fill: the low end, then the high end), 18 the cycle mode, 20 the number of cycles,
  26 set the animation (the animation and two zeros), 27 the current animation.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Functions | Part |
| :--- | :--- | :--- |
| `ActiveVehicleObject` | slot 1 0x0063A650; non-virtual 0x006392F0, 0x00636F60, 0x00637010, 0x00637220, 0x00638E30, 0x00638EB0 | A |
| `VehicleObject` | 0x0063A120 (the static nearest-entry search) | B |
| `ActiveBoatObject` | slot 4 0x00633FD0, slot 12 0x0063AC50, slot 14 0x0063AD10, slot 17 0x0063B170 | C |
| `NISVehicleAnimationAction` | constructor 0x00590E50, destructor 0x00590ED0, slot 7 0x00592D50, slot 12 0x00592F20, locomotion slot 1 0x00591000, non-virtual 0x00592610 | D |

**18 functions** are described. Part E corrects statements on three waiting LAYOUT pages.

---------------------------------------------------------------------------------------------------

# Part A: `ActiveVehicleObject`

## A.1 0x00636F60: central damage (92 bytes, `ret 0xC`, `bool`)

Three arguments: the damage (a float), "shake the controller", "kill outright". The result starts `false`. When
the engine exists, the result is the engine's 0x004D4AE0 with the same three. Then post the health. Return the
result.

## A.2 0x00637010: set the health (80 bytes, `ret 4`)

One argument, the new health (a float). Only when the engine exists: the engine's 0x004D35C0 with (the health,
0), then post the health.

## A.3 0x00638E30: add to the health (120 bytes, `ret 4`)

One argument, the amount. The health (the engine's, or 100.0 when there is no engine) plus the amount, held
between 0.0 and 100.0 (a sum below 0.0 becomes 0.0, one above 100.0 becomes 100.0), handed to A.2.

## A.4 0x00638EB0: bullet damage (312 bytes, `ret 0x28`, `bool`)

Ten arguments, passed on in the same order: the damage, the hit point, the bullet's line, "use the player's
ray", "a player's bullet", the firing character (may be null), "also apply central damage", a point to fill, a
normal to fill, a surface number to fill.

1. The result starts `false`; when the engine exists it is the engine's 0x004D63C0 with all ten.
2. With a firing character, its id (+0x10) goes to +0x04.
3. For each of the six seats with an occupant whose AI behaviour (0x00574010 on the occupant) exists: the
   behaviour's 0x00507770 with (0x15, a position record of the firing character's position, or of the
   occupant's own when there is no firing character, 0, the firing character or null, then three zeros).
4. Post the health; return the result.

## A.5 0x00637220: an entry point a character can attach to (334 bytes, `ret 8`)

Two arguments: the character's position, an int to fill (the joint). Returns the entry-point record, or null.

1. The int becomes -1.
2. Null when there is no template, when the template's character entry template (its +0xA0, through
   `LookUpHandle`) or its art template (+0x90, the same way) is missing, or when the engine exists and its
   health is below 1.0.
3. A static matrix (0x0082EAE8, guard bit 1 of 0x0082EB28) is set to the identity (copied from 0x007F1BF0) once.
4. For each of the two records: skip it when it gives the controls and the part cannot be driven (+0x63C clear);
   skip it when the part is locked (+0x63E); skip it when its joint is negative or it does not attach to the
   joint. Otherwise fill the static matrix with 0x004D0C70 (the joint, the record's offset position and
   direction), and when the squared distance from the position to the matrix's position row (0x0082EB18) is at
   most the record's reach squared, write the joint and return the record.
5. Null.

## A.6 0x006392F0: explode without telling the parts (647 bytes)

1. Put the fire out (0x00637420).
2. Nothing more without a template or without its damage properties (+0x9C, through `LookUpHandle`).
3. The explosion template is the damage properties' +0x60 (looked up). In water: when the engine's byte +0x52D
   (nearly under water) is set and the damage properties' +0x64 (looked up) exists, that is used instead and
   the explosion counts as a water one.
4. **With an explosion template:**
   * The source id: the vehicle's id (+0x10), or 0 without a vehicle.
   * A centre and a drawing offset, both zero, filled by the engine's 0x004D19E0 (centre, offset).
   * A copy of the engine's transform. For a water explosion, the centre's height becomes the engine's +0x55C
     (where the water was sampled), and the copy is turned upright with 0x00660D10 (the heading at the engine's
     +0x21C, up at the engine's +0x210).
   * `math::Matrix::FillTranslate` with the centre.
   * `ExplosionTemplate::Explode` (0x00616100) on the template with: the matrix, the engine's +0x20 (the
     collision handle), the damage properties' +0x5C (the drawing scale), the source id, then the vehicle and the
     offset, or null and null for a water explosion.
5. **The scorch mark:** with a vehicle, a ray from 1.0 above its position to 5.0 below it, through 0x00424050
   with (start, end, a result record, a 64-bit mask with only its top bit set, 0.0, 1, 1, 0, 1). When it hits and
   the result has a mesh: a decal triangle is built from the result (0x00425E30); when the effects object
   (0x005E8350) exists, its 0x005E7FD0 with (0x14, the triangle's surface type from 0x00426020, the triangle,
   the hit point, the normal (0, 1.0, 0)).

## A.7 0x0063A650: slot 1, the update before the physics step (679 bytes, `ret 4`)

One argument, the frame time. Nothing without the engine.

1. When the reset-motion counter (+0x654) is above 0: one less, the engine's 0x004D15F0 and the rigid body's
   (+0x70) 0x006C8030.
2. The ocean: when the object found by 0x004BF5D0 with the handle at 0x0082FF0C (on the record at 0x0082FF08)
   exists, its +0xB0 goes to the engine's ocean member (the part's +0x5B0).
3. "The aim changed" starts `false`. When the part can be driven (+0x63C):
   * A player drives it: with a player intention (+0x40), its slot 0 with the frame time and "the aim changed"
     is its byte +0x08. With none, as when not driven, below.
   * Otherwise, when the engine's 0x004D2190 with 0 is true: the part's 0x00639DC0 (process the tasks) with the
     frame time gives "the aim changed". (It is wrapped by two calls to 0x005E1BB0, an empty function.)
   * In every other case (not drivable, a player driving with no intention, no tasks run): the part's slot 10
     (+0x28) clears the aim.
4. With a vehicle: no occupant in seat 0 gives the engine's 0x004D08B0 with 3; otherwise, when the vehicle has
   vehicle AI (+0xCC), the same call with that AI's slot 36 (+0x90) result.
5. "Allow rest" starts `true`. With a cut-scene locomotion (+0x1C): its slot 0. Otherwise with a locomotion
   (+0x10): when the aim changed, "allow rest" becomes `false` and the engine's 0x004D16F0 wakes the physics;
   then the locomotion's slot 1 with the frame time.
6. With a rigid body, bit 2 of its first byte takes "allow rest".
7. The part's slot 17 (+0x44, the sound update); the engine's 0x004D4340 with the frame time; the vehicle's
   0x00441F60 with the engine's transform (no null test on the vehicle here).
8. With a rigid body (its linear speed at +0x4C and turning speed at +0x58): for each of the four plug-in
   state props that exists and has an engine object (+0xC8), 0x004AD500 on that object with (the linear speed,
   the turning speed, 1).
9. With a locomotion, its slot 2 with the frame time. The behaviour collection (+0x30) with the frame time.
10. With a cut-scene locomotion, its slot 1; otherwise with a locomotion, its slot 7 with the frame time. Then
    the engine's 0x004D3530 with the frame time.
11. When the health meter is shown (+0x64C) and no player drives it, the engine's 0x004D0B10 is called and its
    result is not used. **The game differs here:** the material works out a height for the meter from it, which
    the game drops; write only the call.
12. When the squared linear speed is below 1.0, the stopped timer (+0x620) grows by the frame time's seconds
    (its +0x0C); otherwise it becomes 0.

---------------------------------------------------------------------------------------------------

# Part B: `VehicleObject`

## B.1 0x0063A120: find the nearest entry point (1191 bytes, static, `__cdecl`, `bool`)

Eight arguments: a position, the vehicle the searcher is in now (may be null), "the player is searching", then
four to fill: the nearest vehicle, its entry-point record, its joint, a locked vehicle; last a vehicle type to
keep (-1 keeps every type). The nearest vehicle, the record and the locked vehicle start null.

The static matrix (0x0082EB80, guard bit 1 of 0x0082EBC0) is set to the identity once. The best distance starts
at the largest float (a lowest-wins record, its test 0x004F9190). For each vehicle of the `CVManager`'s active
set (+0xB4; 16-bit count at +0x38, pointers at +0x30), skip it when:

1. it is null, or a type is asked for and it has another type (+0xC8);
2. the player is searching and it is a helicopter (type 3), or its 0x006380F0 with (the main character at
   0x00825A78, 1) is true (an enemy at the gun), or it is a boat whose 0x006380F0 with (the main character, 0)
   is true;
3. it is the current vehicle; it has no template (+0xAC), no character entry template or no art template;
   it has no active part (+0xC4); the part's health (0x006365F0) is below 1.0; the part cannot be driven
   (+0x63C);
4. its squared speed (0x00636EF0) is above 25.0 (a static, guard bit 2 of 0x0082EBC0);
5. the player is searching, it is a boat, and its occupant of seat 0 (0x00637370 with 0) exists with a side
   (+0xB0) other than 1;
6. it is wheeled with block measurements, the engine's byte +0x52C (under water) is set, and either the height
   above the water (the engine's +0x564) is below -0.8 times the total height, or no wheel touches the ground
   (bit 5 of the part's byte +0x6DC).

Then, with the entry template's distance from the hull (+0xA8) above 0.0 and block measurements: a box test.
The box's centre in the vehicle's own frame is (0, half the total height less the base depth, half of (length
forward less length backward)), turned into the world with 0x006610F0; its half sizes are the distance plus,
in turn, the half width, half the total height and half of (length forward plus length backward). The position
passes when its offset from the centre, measured along each of the engine's three axes, is strictly inside the
half size. "Box used" is then `true`; otherwise it is `false` and the box test counts as passed.

For each of the two records with a joint of 0 or more: fill the static matrix with 0x004D0C70, take the squared
distance to its position row (0x0082EBB0); when the box test passed and (the box was used, or the distance is
at most the record's reach squared) and the distance is a new best: a locked part (+0x63E) gives the locked
vehicle; otherwise the nearest vehicle, the record and the joint are written.

Return whether a nearest vehicle was found.

---------------------------------------------------------------------------------------------------

# Part C: `ActiveBoatObject`

## C.1 0x00633FD0: slot 4, a place to get out (1569 bytes, `ret 4`, `bool`)

One argument, a position to fill. Exception frame handler 0x00718FAD. Statics: 36.0 (0x0082E330, guard bit 1 of
0x0082E334); the "fix the boat's transform" byte 0x0082E2D8 and its matrix 0x0082E2E8 (position row at 0x0082E318);
the probe mask 0x0082E328 (guard bit 2).

1. The fix byte becomes `false`. When the boat's squared speed (0x00636EF0) is 36.0 or more: `false`.
2. **A dock:** the boat's position on the flat (its x and z). The water manager (0x0055C440, no argument)
   searches with 0x0055BAD0 (the flat position, 10.0, 0). With a dock, its 0x0055B390 fills a dock point and an
   outward direction (arguments: the point, the direction, an unused int, the flat position). A ray goes from
   (the dock point less 1.3 times the direction, at height 4.0) straight down ((0, -1.0, 0)) for 6.0, through
   0x004258B0 with (start, direction, length, a 64-bit mask with only its top bit, a result record, 1).
   * When it hits: the position becomes the hit point. Then a second search with 0x0055BAD0 (the flat position,
     10.0, 1); with a dock, its point and direction again; the new heading is (minus the direction's second
     part, 0, its first part), turned round when its dot product with the vehicle's direction (+0x54) is below
     0.0; the new flat position is the dock point plus the direction times (0.5 plus the half width). The fix
     byte becomes `true`, the fix matrix's position row (x, 0, z), `math::Matrix::IdentityProjection`, then
     0x00660D10 with (the heading, (0, 1.0, 0)). Return `true` (also when the second search finds nothing).
   * When it misses, go on to step 3.
3. **The shore:** width is the half width plus 2.0; length is the length forward plus 2.5. The start is the
   vehicle's position raised 8.0. The mask, made once: 0x004216C0 with "CollisionAILineOfSightBehaviourGroup",
   with the top bit added. Three probes, in this order, each to a target: forward (the vehicle's position plus
   its direction times the length), right (plus its matrix's first row, its +0x34, times the width), left (less
   that). For each: the way from the start to the target made unit length (`NormalizeSafe`, which also gives
   the length), and a ray of that length plus 1.0 through 0x004258B0 (start, way, length, the mask, the result,
   1). A hit lower than 2.5 whose normal's upward part is above 0.875 writes the hit point and returns `true`.
4. `false`.

## C.2 0x0063AC50: slot 12, object hit sound (112 bytes, `ret 8`)

Two arguments, the collision and the other object (not read). With a sound player (+0x18) and the surface
record 0x00421DA0 with 0: a copy of the velocity (0x00636EF0); 0x0049DF70 with (the sound player, the surface
record's +0x24 (its sound name), the collision's point (0x00426BA0), the collision's normal (0x00426C40 fills a
local and returns it), the velocity).

## C.3 0x0063AD10: slot 14, melee hit sound (122 bytes, `ret 8`)

Two arguments, the collision and a sound name. With a sound player: the collision's normal times 3.0 (each
part) is the velocity; 0x0049DF70 with (the sound player, the name, the point, the normal (read again), that
velocity).

## C.4 0x0063B170: slot 17, the sound update (273 bytes)

With a sound player (the engine and the boat engine are members, so their tests always pass):

1. When the sound collision type (+0x14) is below 0, it becomes 0x0049B8C0 with "boat".
2. A record on the stack, filled in this order: the sound player; the engine's position row (its +0x64 to
   +0x6C); the velocity (0x00636EF0); the engine's third row (+0x54 to +0x5C); the engine's +0x1AC (the throttle);
   bit 1 of the engine's byte +0x180 (touched the water); -1 (the damage state); (0, the boat engine's +0x2C,
   0); the soft-ground state (the boat engine's 0x004C6D20) as a count (1 or 0) and as a byte; the part's
   0x00636610 (player controls active).
3. 0x0049D1D0 with the record.

---------------------------------------------------------------------------------------------------

# Part D: `NISVehicleAnimationAction`

"The cut-scene system" is the object at 0x0080ECF4. **Working out a frame** means 0x00591A50 with (the
cut-scene clock, 0x00440FA0 on the system's +0xA8; the animation record at +0x50; an animation).

## D.1 0x00590E50: constructor (115 bytes, `ret 8`)

As the LAYOUT page says: `FightAction::FightAction`, the tables, +0x4C to +0x58 cleared, the track kept with a
reference when it is not null, `math::Matrix::Identity` on +0x0C. Exception frame handler 0x007154F8.

## D.2 0x00590ED0: destructor (145 bytes)

As the LAYOUT page says, in this order: the vehicle's cut-scene locomotion cleared (when the vehicle and its
active part exist) and +0x54 cleared; the controller released; the track released; the animation record's
count taken down; `FightAction`'s destructor 0x00434970.

## D.3 0x00592D50: slot 7, start (459 bytes, `ret 4`, `bool`)

Exception frame handler 0x00715563. Everything runs inside a `ScopedHeap` on the system's +0xCC.

1. The vehicle by name (the key handling of the LAYOUT page) into +0x54; none: `false`.
2. The vehicle's engine (0x00636740), its active part (0x00636650), the engine's pose (0x004D0880); any
   missing: `false`.
3. A copy of that pose, made by 0x00669460 on it; none: `false`. The copy gets a reference (its slot 0).
4. A controller: `OperatorNew_Lib` with 0x3C, then `pure3d::PoseAnimationController::PoseAnimationController`;
   into +0x58. With one: a reference (slot 0), 0x0066DB60 hands it the copy, and the active part's cut-scene
   locomotion (+0x1C) becomes this action's +0x08 part.
5. The vehicle's transform (+0x34, 16 floats) into +0x0C.
6. The result is D.6. The copy is released (its slot 1). Return the result.

## D.4 0x00592F20: slot 12, the step (196 bytes, `ret 4`, `bool`)

Without a controller: `false`. Work out a frame with the controller's current animation (slot 27); read the
frame range. When the frame is at most the high end: with an animation record, set the frame (slot 14) and "go
on" is `true`; without one, "go on" stays `false`. Past the high end: "go on" is D.6. Then the controller's
update (slot 9). Return `true` when going on; otherwise whether the system's +0xAC record still has entries to
play (its +0xCC below its +0xC8, unsigned).

## D.5 0x00591000: locomotion slot 1, pose the vehicle (245 bytes)

Runs on the +0x08 part; offsets below are of the whole action. Needs the vehicle, the controller, the vehicle's
engine, the engine's pose and the controller's pose (0x0055EFB0). For each joint from 1 while below the
controller pose's joint count (its byte +0x1C): the vehicle pose's slot 5 with (the joint, the controller pose's
slot 4 result for that joint); the joint's 64-byte matrix (from the array at +0x10) copied across and bit 1 of
the vehicle pose's byte +0x1D set; the joint's 16-byte record (from the array at +0x14) copied across and the
same bit set again.

## D.6 0x00592610: the next animation (255 bytes, `bool`)

1. Take the current animation record's count down and clear +0x50. Without a controller: `false`.
2. With the system's +0xAC record: its 0x00592090 with (the track's animation key, +0x18; +0x50 to fill)
   gives the animation. No record or no animation: +0x50 cleared, `false`.
3. When +0x50 was filled, its count goes up.
4. Work out a frame with the new animation: the start. The end is the animation's +0x0C less 1.0. A start
   past the end becomes the end.
5. On the controller: slot 26 (the animation, 0, 0), slot 14 (the start), slot 16 (the start, the end), slot 18
   (2), slot 20 (1). Return `true`.

---------------------------------------------------------------------------------------------------

# Part E: corrections to LAYOUT pages

* **LAYOUT-ActiveBoatObject**, slot 4: 0x0055C440 takes no argument; it returns the water manager, and the
  (position, 10.0, 0) arguments belong to that manager's 0x0055BAD0 (C.1).
* **LAYOUT-ActiveBoatObject**, slots 12 and 14: no strength is worked out. 0x00426C40 fills the collision's
  normal and 0x00426BA0 returns its point; the sound call 0x0049DF70 takes (the sound player, a name, the point,
  the normal, a velocity) (C.2, C.3).
* **LAYOUT-NISVehicleAnimationAction**, slot 7: 0x00669460 makes a copy of the engine's pose, which the new
  controller then plays on; it is not the pose's skeleton (D.3).

## Answers

No writer question was waiting when the page was written.
