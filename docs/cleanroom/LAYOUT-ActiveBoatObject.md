# LAYOUT: `ActiveBoatObject`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source of this game that SPEC-021 to SPEC-028 used, the
copy kept on the contributor's own computer; this page used the header of the boat objects. That copy is a
later repackaged form, so every offset, value and slot below was read from the game, not from it.
**Checked against:** the PC 1.00.2 game's own code, disassembled from the contributor's `Scarface.exe` 1.00.2
and the accepted protection-removed copy put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only; the open functions come in a later SPEC
page. Class names are the game's own run-time type names; functions are named by address or by a name
`reports/names.json` already has; members by offset; the wording is the examiner's own. It builds on the
`ActiveVehicleObject` declaration page (LAYOUT-ActiveVehicleObject), which covers +0x00 to +0x657 and what
each base slot is for; push that page first or together with this one. "The engine" is the base's vehicle
engine at +0x48; "the sound player" and "the sound collision type" are the base's +0x18 and +0x14.

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the part of a boat that exists while the boat is active in the world: the boat's own
  engine, the player's steering for boats, the boat's sounds, and the search for a place to step off.
* **Bases**, from the game's type information: `ActiveVehicleObject` at +0x00, nothing else.
* **Size:** 0x79C (1948) bytes: the only maker, 0x00633F60 (a member of `BoatObject`), takes 0x79C bytes
  with 0x0043CE00 and passes (the boat object itself, the boat object's +0xAC, its template).
* **Constructor** 0x00633CC0, two arguments (the boat object, the boat template), `ret 8`, exception frame
  handler 0x00718F56: `ActiveVehicleObject::ActiveVehicleObject` with the same two; the table 0x00763E74;
  the two handles at +0x658 and +0x65C set from the two arguments (0x004BF590 each); the boat engine at
  +0x660 built by 0x004C6ED0 with the address of the base's engine (+0x48); the steering object at +0x788
  built by 0x004CB150; last, the spawn type (+0x644) set to 2.
* **Destructor** 0x00633A80 (`ActiveBoatObject::~ActiveBoatObject`), same handler: the table; the steering
  object's destructor 0x004CB200 (+0x788); the boat engine's destructor 0x004C6AC0 (+0x660);
  `ActiveVehicleObject::~ActiveVehicleObject`. The two handles need no clean-up. Scalar deleting destructor
  0x00633D60 (slot 0).

## 2. Members added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x000 | 0x658 | `ActiveVehicleObject` | the base part | |
| +0x658 | 4 | script handle to `BoatObject` | the boat this active part belongs to | the first argument |
| +0x65C | 4 | script handle to `BoatTemplate` | the boat's template | the second argument |
| +0x660 | 0x128 | `BoatEngine` | the boat's own driving model, tied to the base's engine. Its +0x18 (this object's +0x678) is the two-value control record that slot 10 clears; its +0x2C (+0x68C) is read by the sound update | built by 0x004C6ED0 |
| +0x788 | 0x14 | `PlayerBoatIntentionCalculator` | turns the player's controls into the boat's controls; slot 9 hands it the boat engine and the base's engine and points the base's controls pointer (+0x40) at it | built by 0x004CB150 |

**Shared values** (one copy for all boats, all set by slot 4): a byte at 0x0082E2D8, "the boat's transform
needs fixing", and a 4 × 4 float matrix at 0x0082E2E8, the fixed transform, whose position row is
0x0082E318 to 0x0082E320. Slot 4 also keeps a once-set threshold at 0x0082E330 (36.0, guard bit 1 of
0x0082E334) and a once-looked-up collision group at 0x0082E328 and 0x0082E32C (guard bit 2 of the same).

## 3. Virtual table (0x00763E74, 20 slots)

The order is `ActiveVehicleObject`'s. Slots 2, 5, 6 and 7 are inherited; slot 8 is the shared 0x00634A30
that LAYOUT-ActiveVehicleObject describes.

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x00633D60 | scalar deleting destructor |
| 1 | +0x04 | 0x00633D80 | update before the physics step, one argument (the frame time): the base's slot 1 (0x0063A650); when the base's engine exists (the byte +0x44), the boat engine's update 0x004C7070 with the frame time; then, when the base's flag test 0x00636610 is true and the lookup 0x004BF5D0 on the global 0x0082E2DC (key in 0x0082E2E0) finds an object, 0x004CE530 on that object's +0x24 with (the frame time, the engine) |
| 3 | +0x0C | 0x00633B00 | reset: a jump to the base's (0x00638D50) |
| 4 | +0x10 | 0x00633FD0 | search for a place to get out, one argument (where to write the position), `bool`. Clears the "needs fixing" byte. When the boat's speed squared (the vector 0x00636EF0 returns) is 36.0 or more: `false`. Otherwise it first looks for a nearby edge with 0x0055C440 (the boat object's position, 10.0 and 0), then 0x0055BAD0 and 0x0055B390 for a point and a direction, and probes 6.0 along (0, -1, 0) from the point moved back by 1.3 times the direction (0x004258B0); on a hit it writes the position, repeats the search with 1 in place of 0, sets the "needs fixing" byte and builds the fixed transform (0x00660940, then 0x00660D10) from the second direction, flipped when it points along the boat object's facing (its +0x54 to +0x5C), and the engine's height plus 0.5 and returns `true`. Failing that it probes up to three points built from the engine's position (raised by 2.0 and moved by 2.5) with the collision group named "CollisionAILineOfSightBehaviourGroup" (0x004216C0); the first hit gives the position and `true`; none gives `false` |
| 9 | +0x24 | 0x00633B80 | create the internal state: inside a `ScopedHeap` on allocator number 13 (0x0043C710/0x0043C730): the base's (0x00639CE0); the steering object's set-up 0x004CB170 with (the boat engine, the engine); the base's controls pointer (+0x40) set to the steering object; the boat engine's 0x004C6C80 |
| 10 | +0x28 | 0x00633AF0 | clear the controls: `math::Vector2::Clear` on +0x678 |
| 11 | +0x2C | 0x0063ABE0 | world-collision sound, one argument (the collision). With a sound player: the collision's surface (0x00426FE0) gives a sound record (0x00421DA0); when there is one, plays its +0x24 through 0x0049DF70 with the sound player and a strength worked from the collision and the boat's velocity (0x00426E50, 0x00426DF0) |
| 12 | +0x30 | 0x0063AC50 | object-collision sound, two arguments (the collision, the other object, not read). With a sound player and the default sound record (0x00421DA0 with 0): plays that record's +0x24 through 0x0049DF70 with a strength worked from the collision and the boat's velocity (0x00426C40, 0x00426BA0) |
| 13 | +0x34 | 0x0063ACC0 | hitting a character, three arguments (the point, the normal, the character). With a sound player: plays "human" through 0x0049DF70 with the first two and the boat's velocity |
| 14 | +0x38 | 0x0063AD10 | melee-collision sound, two arguments (the collision, a sound name). With a sound player: reads the collision's vector (0x00426C40), multiplies each part by 3.0, works the strength from it (0x00426BA0) and plays the given name through 0x0049DF70 |
| 15 | +0x3C | 0x0063AD90 | a one-off sound by name, one argument: with a sound player, 0x0049DF90 with it and the name |
| 16 | +0x40 | 0x0063AB90 | assign the sound: when the template's "SoundName" (+0xD0) is set and there is no sound player yet, makes one with 0x0049E030 (which finds the "PermanentSound" bank and builds a player for that name), sets the sound collision type from "boat" (0x0049B8C0), and when the player exists calls slot 17 |
| 17 | +0x44 | 0x0063B170 | the per-frame sound update: needs the sound player. Sets the collision type from "boat" when it is still below 0, then fills a local record with the boat's velocity, the sound player, several of the engine's values (its +0x54 to +0x6C, bit 1 of its byte +0x180, its +0x1AC), the boat engine's +0x2C, the result of the boat engine's 0x004C6D20 (and whether it is non-zero), and the base's flag test 0x00636610, and hands the record to 0x0049D1D0 |
| 18 | +0x48 | 0x00633B10 | assign the locomotion: 0x14 bytes from 0x0043CE00, built by `BoatLocomotion::BoatLocomotion` with (the engine, the boat engine), into the base's locomotion pointer (+0x10); null when the allocation fails |
| 19 | +0x4C | 0x00633C00 | the particle level of detail changed, one argument: the base's (0x00636560), then the boat engine's 0x004C6DA0 with the same argument |

## 4. Notes for the implementer

* The material declares a second, read-only way to fetch the boat engine and a reader for the fixed
  transform; both are inlined in the game and have no body of their own that this page could find.
* **Open functions** (not in the registry, in `reports/to_submit/`, on any page or in any open pull request):
  the class's own slots 4 (0x00633FD0), 12 (0x0063AC50), 14 (0x0063AD10) and 17 (0x0063B170). The class
  map also tags 0x0049E030, 0x004C6ED0 and 0x004CE530 to this class only because this class is their one
  caller; they belong to the sound system, the boat engine and the object behind 0x0082E2DC. The constructor
  0x00633CC0 is unmatched too but already named on LAYOUT-ActiveVehicleObject. The next SPEC page takes the
  four slots up.

## Answers

No writer question was waiting for this class when the page was written.
