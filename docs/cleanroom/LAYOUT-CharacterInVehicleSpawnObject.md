# LAYOUT: `CharacterInVehicleSpawnObject`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source of this game that SPEC-021 to SPEC-028 used, the
copy kept on the contributor's own computer; this page used this spawner's header. That copy is a later
repackaged form, so every offset, value and slot below was read from the game, not from it.
**Checked against:** the PC 1.00.2 game's own code, disassembled from the contributor's `Scarface.exe` 1.00.2
and the accepted protection-removed copy put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only; the open functions come in a later SPEC
page. Class names are the game's own run-time type names; script field names in quotation marks are text
stored in the game (`reports/fields_pc.json` has them with their offsets); functions are named by address or
by a name `reports/names.json` already has; members by offset; the wording is the examiner's own. The
conventions of SPEC-024 Part D hold: `SpawnObject` and its +0x77 flag byte, the load-object class
`CVLoadObject` and its inline "is loaded" test (low seven bits of its byte +0x16 all zero), and the 0x1C-byte
spawn record built by 0x00604320. "The `CVManager`" is the global at 0x00822AF8.

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **Bases**, from the game's type information (single inheritance, every base at offset 0):
  `CharacterInVehicleSpawnObject` from `SpawnObject` from `GameObject` from `GameSetObject` from
  `ScriptObject` from `ConsoleObject`.
* **What it is:** a spawner for one vehicle and up to four characters (a driver and three passengers),
  usually seated in that vehicle. It loads their templates when the centre point comes near, makes them
  when it is near enough, and when they are culled keeps their position, direction and health so that the
  next spawn puts them back as they were.
* **Size:** 0x244 (580) bytes. `SpawnObject` fills +0x00 to +0x77; this class adds +0x78 to +0x243. The
  script field registration (`CharacterInVehicleSpawnObject::initPersistFields`, 0x006000B0) gives the
  same size.
* **Virtual table:** 0x0075B7AC, 49 slots, the same count as `SpawnObject`'s own table (0x0075CE24).
* **Constructor** 0x005F2F20 (`CharacterInVehicleSpawnObject::CharacterInVehicleSpawnObject`), taking a name
  and an allocator, `ret 8`, exception frame handler 0x00717548. It calls `SpawnObject::SpawnObject`
  (0x00604520) with the same two arguments.
* **Destructor** 0x005F3060 (`CharacterInVehicleSpawnObject::~CharacterInVehicleSpawnObject`), same handler:
  stores this class's table, calls slot 37 directly (release the resources, 0x005F2E10), then the base's
  destructor 0x00604340. Scalar deleting destructor 0x005F3460 (slot 1).
* **Class record:** `CharacterInVehicleSpawnObject::GetClassRep` (0x005F3050, slot 0). Its class record type
  `ConcreteClassRep<CharacterInVehicleSpawnObject>` has its constructor at 0x00601010, "create" at
  0x00601090 and "init" at 0x006010C0.

## 2. Members

"Start" is the constructor's value. A **spawn record** is the 0x1C-byte record of SPEC-024 D.2, here with
these fields (from the script fields): +0x00 name, +0x04 script class, +0x08 class, +0x0C template name,
+0x10 weapon, +0x14 team (all text pointers), +0x18 idle behaviour and +0x19 combat behaviour (one byte
each), two bytes of padding. A **seat** is an index 0 to 3: 0 the driver, 1 to 3 the passengers.

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x078 | 0x1C | spawn record | the vehicle's: "vehicleName" +0x78, "vehicleScriptClass" +0x7C, "vehicleClass" +0x80, "vehicleTemplate" +0x84, weapon +0x88 (no script field), "vehicleTeam" +0x8C, two behaviour bytes +0x90 and +0x91 (no script fields) | built by 0x00604320; +0x84 then set to 0 |
| +0x094 | 4 | pointer to `CVLoadObject` | the vehicle template's load object, found in slot 4 | 0 |
| +0x098 | 4 | pointer to `VehicleObject` | the vehicle made by this spawner (a plain pointer, not a script handle) | 0 |
| +0x09C | 1 | bool | the vehicle template is acquired | `false` |
| +0x09D | 3 | padding | | |
| +0x0A0 | 0x7C | the vehicle's saved damage record (31 floats) | built by 0x004DD960, which sets all 31 to 100.0. Filled from the vehicle's active part by 0x004DD9D0 when the vehicle is culled, and handed back to the new active part by 0x004DF730 when the vehicle is made again | all 100.0 |
| +0x11C | 12 | vector | the vehicle's position | 0 |
| +0x128 | 12 | vector | the vehicle's direction | (0, 0, -1.0) |
| +0x134 | 4 × 0x1C | 4 spawn records | per seat: the driver's at +0x134 ("driverName" … "driverCombat"), passenger 1 at +0x150, passenger 2 at +0x16C, passenger 3 at +0x188; each record's template name (+0x0C) is set to 0 | built by 0x00604320 |
| +0x1A4 | 4 × 4 | 4 pointers to `CVLoadObject` | per seat: the character template's load object | 0 |
| +0x1B4 | 4 × 4 | 4 pointers to `CharacterObject` | per seat: the character made by this spawner | 0 |
| +0x1C4 | 4 × 1 | 4 bools | per seat: the character template is acquired | `false` |
| +0x1C8 | 4 × 1 | 4 bools | per seat: the character rides in the vehicle | `true` |
| +0x1CC | 4 × 4 | 4 ints | per seat: the character's saved health | 1 |
| +0x1DC | 4 × 12 | 4 vectors | per seat: the character's position | 0 |
| +0x20C | 4 × 12 | 4 vectors | per seat: the character's direction | (0, 0, -1.0) |
| +0x23C | 4 | float | "spawnDistance" | -1.0 |
| +0x240 | 1 | bool | put back the saved state on the next spawn (set when something this spawner made is culled) | `false` |
| +0x241 | 3 | padding | | |

The constructor builds the members in this order: the vehicle record, +0x94, +0x98, +0x9C, the damage
record, +0x11C to +0x130, the four seat records, +0x23C, +0x240, the vehicle record's +0x84, then one loop
over the four seats that clears +0x1A4[i] and +0x1B4[i], sets +0x1C4[i] and +0x1C8[i], sets +0x1CC[i],
clears the position, sets the direction and clears the seat record's template name.

## 3. Virtual table (0x0075B7AC)

Slots 2 to 36 and 41, 43 to 48 are inherited unchanged (the same addresses as `SpawnObject`'s table: the
script-object and game-object layers' slots). The slots
this class fills:

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x005F3050 | the class record |
| 1 | +0x04 | 0x005F3460 | scalar deleting destructor |
| 4 | +0x10 | 0x005F30B0 | apply changes, one argument (passed on to the base): finds the vehicle template's load object by its name (+0x84) through the template store at 0x0082C020 (0x006027F0 with the name and 1) into +0x94; copies the spawner's own position (its +0x64) and direction (its +0x54) into the vehicle's (+0x11C, +0x128); then for each seat whose record has a template name, finds that load object (same call with 0) into +0x1A4[i] and copies the same position and direction into the seat's; last, the base's own member 0x006043A0 with the argument |
| 37 | +0x94 | 0x005F2E10 | release the resources, no argument: when the vehicle template is acquired (+0x9C), 0x005F76A0 on its load object with 0x40; the same for each seat whose template is acquired (+0x1C4[i]). The flags are not cleared here. `SpawnObject`'s slot is empty |
| 38 | +0x98 | 0x005F3480 | update, one argument (a centre position, by reference). Only when there is a vehicle load object: when the centre is within (spawn distance + 20.0) of the vehicle's position (squared distances compared), acquires the vehicle template (0x005F7980 with 0x40) if not yet acquired; then, when no vehicle exists, slot 44 allows spawning, the centre is within the spawn distance and the template is not still loading (0x005F2F00), makes the vehicle (0x005F2E60). Outside that range, releases an acquired template. Then the same for each seat with a load object, against the seat's position; a seat that rides in the vehicle waits until the vehicle exists, and a seat makes its character with 0x005F3180 |
| 39 | +0x9C | 0x005F2ED0 | cull distance, two arguments it does not read, returns a float: the spawn distance + 1.0 when the spawn distance is 0 or more, otherwise 10000.0 |
| 40 | +0xA0 | 0x005F3290 | something it made was culled, two arguments (the object, the spawn type of SPEC-024 D.1). Type 0 (a character): finds the seat holding that character; if found, records whether it was riding in this spawner's vehicle (0x005755D0 on the character compared with +0x98) into +0x1C8[i], its health (the character's +0x15C, read by 0x006E51D0) into +0x1CC[i], its position (+0x64) and direction (+0x54), and clears the seat. Type 1 or more and the object is this spawner's vehicle: when the vehicle has an active part (0x00636740), the damage record is filled from it (0x004DD9D0); the vehicle's position and direction are kept; +0x98 is cleared. In every case +0x240 becomes `true` |
| 42 | +0xA8 | 0x005F3410 | is loading, no argument: `true` when the vehicle template is acquired and its load object is not loaded yet, or when any seat's template is acquired and not loaded yet |

Slot 41 ("something it made was killed") stays `SpawnObject`'s empty body (0x0064F920): this spawner does
nothing when its vehicle or characters die.

## 4. Non-virtual members

* **0x005F2F00, the vehicle is still loading:** `true` when the vehicle template is acquired and its load
  object is not loaded. (Slot 42 repeats this test inline for the vehicle.)
* **0x005F2E60, make the vehicle:** the `CVManager`'s 0x004EDDF0 with (the load object's byte +0x1F shifted
  right by 4, this spawner, the vehicle record (+0x78), the vehicle's position, the vehicle's direction, then
  six zeros, -1 and three zeros) into +0x98; when a vehicle came back, the saved state is to be put back (+0x240)
  and the vehicle has an active part (0x00636740), the damage record is handed to that part (0x004DF730).
* **0x005F3180, make the character of a seat** (one argument, the seat): when the saved state is to be put
  back and the seat's saved health is 0 or less, the seat record's name becomes the empty text and its script
  class becomes "DeadBody". Then the `CVManager`'s 0x004ED390 with (this spawner, the seat record, the
  seat's position, the seat's direction, 0, 0, 0, 0) into +0x1B4[i]. When a character came back, rides in
  the vehicle, the vehicle has an active part and 0x00580B20 with (that part, the seat) allows it, the
  vehicle's 0x00636650 result gets 0x00639580 with (the seat, the character) and the character's +0x2E8
  record gets 0x005844B0 with (the character, the vehicle, the seat): the character is put in its seat.
  Last, when the saved state is to be put back, the character's health is set to the saved value
  (0x005776B0, which caps it at the character's +0x160).

## 5. Where the game and the material differ

* **The game differs here (one slot missing).** The material declares one more virtual member, a debug
  status display, under a switch that release builds turn off. The game has no such slot: the table has
  the base's 49 slots and no more.

## 6. Notes for the implementer

* **A wrong name in the repository:** `reports/names.json` calls 0x00604480 (slot 44 of every spawn object
  table) `SpawnObject::ScalarDeletingDestructor`. Its body is not a destructor: it returns `true` when bit 0
  of the flag byte +0x77 is set and either bit 1 is clear or 0x0063ED80 returns more than 0, and `false`
  otherwise. Slot 38 here calls it as "spawning is allowed now". The real scalar deleting destructor of this
  class is slot 1.
* **Open functions of the class** (not in the registry, in `reports/to_submit/`, on any page or in any open
  pull request): slot 4 (0x005F30B0), slot 38 (0x005F3480), slot 39 (0x005F2ED0), slot 40 (0x005F3290),
  slot 42 (0x005F3410), the constructor 0x005F2F20 and 0x005F3180. The destructor, slot 37, 0x005F2F00 and
  0x005F2E60 are matched already. The next SPEC page takes the open ones up.

## Answers

No writer question was waiting for this class when the page was written.
