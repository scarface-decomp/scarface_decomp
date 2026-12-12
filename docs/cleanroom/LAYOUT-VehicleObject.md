# LAYOUT: `VehicleObject`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source of this game that SPEC-021 to SPEC-028 used, the
copy kept on the contributor's own computer; this page used the vehicle object's header and source. That copy
is a later repackaged form, so every offset, value and slot below was read from the game, not from it.
**Checked against:** the PC 1.00.2 game's own code, disassembled from the contributor's `Scarface.exe` 1.00.2
and the accepted protection-removed copy put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only; the functions come in a later SPEC page.
Class names are the game's own run-time type names; script field names in quotation marks are text stored in
the game; functions are named by address or by a name `reports/names.json` already has; members by offset;
the wording is the examiner's own. Conventions of SPEC-024 hold ("a script handle" is a 32-bit member turned
into the object with `LookUpHandle`, 0x00443A00, at every use; "the main character" is the global pointer at
0x00825A78).

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **Bases**, from the game's type information (single inheritance all the way, every base at offset 0):
  `VehicleObject` from `GameSimObject` from `GameObject` from `GameSetObject` from `ScriptObject` from
  `ConsoleObject`.
* **Size:** 0xEC (236) bytes. The script field registration (0x00635C50, `VehicleObject::initPersistFields`)
  gives the same size. `GameSimObject` fills +0x00 to +0xA7 (168 bytes); this class adds +0xA8 to +0xEB.
* **Virtual table:** 0x0076454C, 75 slots (0x12C bytes; the word after slot 74 is text, not code). Run-time
  type descriptor name `.?AVVehicleObject@@`.
* **Constructor** 0x006397D0, `(const char* name, allocator)`, `ret 8`, exception frame handler 0x00719218.
  **Destructor** 0x006398A0 (same handler); scalar deleting destructor 0x0063A080 (slot 1).
* **Derived classes** (each constructor stores this table's value of the vehicle type member, +0xC8):
  `WheeledVehicleObject` (0x104 bytes, constructor 0x00632930, table 0x00763BFC, type 1), `BoatObject`
  (0xF0 bytes, type 2), `HelicopterObject` (0xEC bytes, type 3), `AirplaneObject` (0xEC bytes, type 4).
* **The active part** is a separate root class, `ActiveVehicleObject` (table 0x007644F4), laid out in SPEC-024
  Part E.1. This class holds a plain pointer to it at +0xC4 and creates it only while the vehicle is loaded in
  detail. Every member of this class that reaches the active part goes through one inline rule: the active
  pointer counts only when the template pointer (+0xAC) is not null; otherwise it is taken as null. The
  embedded engine is the active part's +0x48; the six character handles by role are its +0x624 to +0x638;
  its +0x44 byte says the engine exists.

## 2. Members of the base classes this class uses

Offsets in `GameSimObject` and below, as this class's code reads them (for orientation; they belong to the
base's own page):

| Offset | Type | Use seen from this class |
| :--- | :--- | :--- |
| +0x0C | key | the object's hash key, compared with the key of "traffic_spawn" |
| +0x10 | unsigned int | the object's id |
| +0x1E | flag byte | bit 1 set by the base's slot 13; bit 2 read by slot 2; bit 3 is "sleeping" (slot 19 writes it inline) |
| +0x34 | matrix | the object's transform; handed to the engine whenever position, direction, roll or transform changes |
| +0x64 | 3 floats | position (slot 29 writes it inline) |
| +0x90 | pointer | the spawner (read by the inline getter 0x00442E30) |
| +0x98 | byte | spawn usage |
| +0xA4 | bool | invincible (the base's answer in slot 63) |
| +0xA5 | flag byte | bit 0 cleared after changes are applied; bit 1 "visible"; bit 2 "mission critical" |

## 3. This class's members (declaration order; offsets and values from the constructor)

The constructor first calls `GameSimObject`'s constructor (0x00442F50) with the name and the allocator, then
stores the table, then sets the members below, and last calls 0x00441F80 on itself (the base's "set the
transform to identity": it moves `this` to its +0x34 and jumps to the matrix's own identity member 0x006608C0).

| Offset | Size | Type | Purpose | Constructor |
| :--- | ---: | :--- | :--- | :--- |
| +0xA8 | 1 | bool | marked to be culled | `false` |
| +0xAC | 4 | `VehicleTemplate*` | the vehicle template (plain pointer). Its +0x30 is the template's load-use record (slot 33 adds or removes a use on it); its +0xCC is the "targetable" field | **not set** |
| +0xB0 | 4 | int | amount of drugs carried (drug-run missions); 0x006351D0 tests it above zero, 0x006369B0 sets it | 0 |
| +0xB4 | 4 | pointer | a pointer kept for other code through inline accessors; no out-of-line member of this class reads it | 0 |
| +0xB8 | 4 | float | cached squared distance from the camera (slots 44 and 45) | 0.0 |
| +0xBC | 4 | float | spawn speed (inline set and get) | 0.0 |
| +0xC0 | 1 | bool | the detailed (active) state exists | `false` |
| +0xC4 | 4 | `ActiveVehicleObject*` | the active part (see section 1) | `NULL` |
| +0xC8 | 4 | int (enumeration) | vehicle type: -1 undefined, 1 wheeled, 2 boat, 3 helicopter, 4 airplane | -1 |
| +0xCC | 4 | `VehicleAI*` | the AI behaviour, cached from the id below | `NULL` |
| +0xD0 | 4 | unsigned int | script field "aiBehavior": id of the AI behaviour | **not set** |
| +0xD4 | 4 | unsigned int | script field "aiTaskList": id of the task group (`GameGroup`) | **not set** |
| +0xD8 | 4 | unsigned int | script field "aiCurrentTask": id of the current `VehicleAITask` | 0 |
| +0xDC | 4 | unsigned int | script field "target": id of the AI target | 0 |
| +0xE0 | 4 | script handle to a `CharacterObject` | the character stealing the vehicle | 0 |
| +0xE4 | 4 | int | the door a character is using; -1 for none | -1 |
| +0xE8 | 1 | unsigned char | spawn usage gathered from the characters inside | 0 |
| +0xE9 | 1 | eight one-bit `bool` fields | see section 4 | the whole byte is written as 0x20 |
| +0xEA | 1 | one more one-bit `bool` field (bit 0) | see section 4 | bit 0 cleared with an `and` |
| +0xEB | 1 | padding | | |

The constructor's stores come out in this order: +0xC8 (-1), the table, +0xA8, +0xB0, +0xB4, +0xB8, +0xBC,
+0xC0, +0xC4, +0xCC, +0xD8, +0xDC, +0xE0, the `and` on +0xEA, +0xE4 (-1), the frame state, +0xE8, +0xE9.
The compiler merged the first eight bit fields into one byte store because they are all initialised.

## 4. The bit fields (+0xE9, then +0xEA)

Bits counted from the lowest. Each was tied to its purpose by the game's own code that reads or writes it.

| Byte, bit | Purpose | Initial | Evidence in the game |
| :--- | :--- | :--- | :--- |
| +0xE9, 0 | the main character was the last driver | 0 | slot 68 stores "character equals the main character" here when a driver gets out; 0x00636960 returns it |
| +0xE9, 1 | abandoned by its driver | 0 | slot 68 sets it when a driver gets out |
| +0xE9, 2 | police vehicle | 0 | tested at 0x006391A1 |
| +0xE9, 3 | fading out in order to be deleted | 0 | slots 50 and 51 |
| +0xE9, 4 | controlled by a cut-scene | 0 | the destructor tests it |
| +0xE9, 5 | other characters may steal it | **1** | set 0x00636A30, get 0x00636A50 |
| +0xE9, 6 | attacked by a melee hit | 0 | set 0x00636A60, get 0x00636A80 |
| +0xE9, 7 | the camera asked for a fade | 0 | slot 8 reads and clears it; 0x00636670 sets it |
| +0xEA, 0 | the camera fade is applied | 0 | slot 8 |

## 5. Statics and globals the class uses

* 0x0082EA70 (second word 0x0082EA74): a static script-object pointer to the `GameSet` of active vehicles,
  read through 0x004BF5D0 as in SPEC-021.
* 0x0082EA88 (second word 0x0082EA8C): a static script-object pointer to the set of targetable objects.
* 0x0082EA98: a static script-object pointer to the last abandoned vehicle (assigned through 0x004BF5B0).
* 0x0082EA6C: a pointer to a table of 10 vehicle pointers (the collision-data cache); the destructor clears
  this vehicle's entry.
* 0x00822AF8: the `CVManager` instance (SPEC-024). 0x0080ECF4: the cut-scene manager, whose 0x0043F1E0
  takes a vehicle off its list.
* Constants: 0x00764358 = 100.0 (health when no engine exists), 0x00764368 = 0.00001, 0x00764544 = 5.0,
  0x0072F994 = 0.0; the fade in slot 8 uses 1000.0 and 0.5 pushed as immediates.

## 6. The virtual table (0x0076454C)

"Inherited" means the slot holds `GameSimObject`'s own function (or one from further up) unchanged; for those
only the address is given. "Replaces" gives the base function the slot holds in `GameSimObject`'s table
(0x0073696C, 64 slots). Slots 64 to 74 are new in this class.

| Slot | Offset | Address | What it does |
| ---: | :--- | :--- | :--- |
| 0 | +0x000 | 0x00639890 | `VehicleObject::GetClassRep` (replaces 0x00442FC0) |
| 1 | +0x004 | 0x0063A080 | `VehicleObject::ScalarDeletingDestructor` (replaces 0x00443210) |
| 2 | +0x008 | 0x00420F40 | inherited: returns bit 2 of +0x1E |
| 3 | +0x00C | 0x00443DE0 | inherited |
| 4 | +0x010 | 0x00636720 | apply changes, `(bool)`: calls the base's (0x004430D0) with `false` whatever it is given, then slot 33 with `true` |
| 5 | +0x014 | 0x00637840 | changes applied, `(bool)`: the base's (0x00442CA0), then hands the "visible" bit to the active part's "set visible" (0x00636DB0, tail call) when the active part exists |
| 6 | +0x018 | 0x00445510 | inherited |
| 7 | +0x01C | 0x004439E0 | inherited |
| 8 | +0x020 | 0x00636680 | update before the simulation step, `(time)`: the active part's slot 1; then the camera fade: if a fade was asked for and none is applied, fade the renderable out (0x00462230 with rate 1000.0 and level 0.5) and mark it applied; the request is cleared either way. With no request and a fade applied, fade back in (0x00462200, rate 1000.0, level 0) and clear the mark |
| 9 | +0x024 | 0x00636710 | update after the simulation step, `(time)`: the active part's slot 2 (tail call; no null test) |
| 10 | +0x028 | 0x00442010 | inherited |
| 11 | +0x02C | 0x00442020 | inherited |
| 12 | +0x030 | 0x00438400 | inherited (does nothing, one argument) |
| 13 | +0x034 | 0x005E1BB0 | initialise: does nothing (replaces 0x00420F50, which sets bit 1 of +0x1E) |
| 14 | +0x038 | 0x006374C0 | end of life: if a spawner exists, its slot 40 (+0xA0) with (this vehicle, the active part's spawn type at +0x644); then slot 33 with `false`. **The game differs here:** the material also calls the base's end-of-life member; in the game the base's slot is empty (0x005E1BB0) and nothing is called |
| 15 | +0x03C | 0x005E1BB0 | inherited (does nothing) |
| 16 | +0x040 | 0x005E1BB0 | inherited (does nothing) |
| 17 | +0x044 | 0x006376E0 | set visible, `(bool)`: the base's (0x00442D80); slot 42 with the same value (collision on or off); then the active part's "set visible" with the visible bit |
| 18 | +0x048 | 0x00442050 | inherited |
| 19 | +0x04C | 0x006375D0 | set sleeping, `bool (bool)`: only if an AI behaviour exists and its slot 19 (+0x4C) agrees: writes the sleeping bit (+0x1E bit 3) inline, then for each of the six characters puts it to sleep (0x004E8990) or wakes it (0x004E89E0) through the `CVManager`; returns `true`. Otherwise `false` |
| 20 | +0x050 | 0x00652590 | inherited (returns `false`) |
| 21 | +0x054 | 0x005A4810 | is a vehicle: returns `true` (replaces 0x00652590) |
| 22 | +0x058 | 0x00652590 | inherited (returns `false`) |
| 23 to 28 | +0x05C to +0x070 | 0x00442B60, 0x00442B80, 0x00442BA0, 0x00442BD0, 0x00442BE0, 0x00442BF0 | inherited |
| 29 | +0x074 | 0x00637E90 | set position, `(const vector&)`: copies the three floats to +0x64 (the base's member, expanded), then, when the engine exists, hands the transform (+0x34) to the engine's 0x004D0BB0 |
| 30 | +0x078 | 0x00637ED0 | set direction: the base's (0x00442160), then the same hand-over to the engine |
| 31 | +0x07C | 0x00637F10 | set roll, `(float)`: the base's (0x00442250), then the same hand-over |
| 32 | +0x080 | 0x00637F50 | set transform, `(const matrix&)`: the base's (0x00442090), then the same hand-over |
| 33 | +0x084 | 0x00639950 | set active, `(bool)`: on `true`, adds itself to the active-vehicle set (set's slot 29) and adds a use to the template's load-use record (0x005F7500); on `false`, removes itself (set's slot 30), removes the use (0x005F7520), destroys the active part if it exists (0x00636760, which also clears +0xC4 and +0xCC), then sets +0xC0 to "active part is not null" |
| 34 | +0x088 | 0x00637500 | is active: whether the active-vehicle set finds this object's id (0x00442580) |
| 35 | +0x08C | 0x004420C0 | inherited |
| 36 | +0x090 | 0x00637DC0 | has health: the engine's current health (0x004D0AB0) if the engine exists, else 100.0; `true` when its absolute value is above 0.00001. **The game reads the active part's +0x44 without testing the active pointer** (replaces 0x005A4810, which returns `true`) |
| 37 | +0x094 | 0x00639A40 | can be culled: `false` when the main character is in this vehicle (0x005755D0), or the main character's +0x190 holds this vehicle's id, or slot 54 says mission critical, or any of the six characters' slot 54 says so; otherwise `true` |
| 38 | +0x098 | 0x00639AE0 | cull, `(float milliseconds)`: above 0, and not already fading for deletion (slot 50), slot 49 with (time, `true`, `false`); at 0 or below, `ScriptObject::Delete` (0x00444DE0) |
| 39 | +0x09C | 0x006368D0 | the renderable: the engine's +0x14, or null |
| 40 | +0x0A0 | 0x006368F0 | the collidable: the engine's +0x20, or null |
| 41 | +0x0A4 | 0x00652580 | inherited (returns null) |
| 42 | +0x0A8 | 0x00442D20 | inherited (turns collision on or off) |
| 43 | +0x0AC | 0x00442D50 | inherited |
| 44 | +0x0B0 | 0x006323D0 | store the squared camera distance, `(float)`, at +0xB8 (replaces 0x00438400) |
| 45 | +0x0B4 | 0x006323E0 | return +0xB8 (replaces 0x005D9F40) |
| 46 to 48 | +0x0B8 to +0x0C0 | 0x00442FD0, 0x00442DC0, 0x005D9F40 | inherited |
| 49 | +0x0C4 | 0x00637730 | fade out, `(float time, bool for deletion, bool this object only)`: the base's (0x00442E70) with (time, `false`, `true`); slot 51 with "for deletion"; then, unless "this object only", each of the six characters not already fading for deletion gets its own slot 49 with (time, for deletion, `true`) |
| 50 | +0x0C8 | 0x00632410 | is fading for deletion: bit 3 of +0xE9 (replaces 0x00652590) |
| 51 | +0x0CC | 0x006323F0 | set fading for deletion, `(bool)`: bit 3 of +0xE9 (replaces 0x00438400). The getter comes before the setter in the table |
| 52 | +0x0D0 | 0x00438400 | set fade level, `(float)`: does nothing (replaces 0x00442EA0, which hands the level to the renderable) |
| 53 | +0x0D4 | 0x00638370 | set mission critical, `(bool)`: when the bit (+0xA5 bit 2) changes, writes it and tells the `CVManager` (0x004E8AF0 with 1 and +1 or -1). **The game differs here:** this and slot 54 are virtual in the game (the base has them at 0x00442FE0 and 0x00443000) |
| 54 | +0x0D8 | 0x00638310 | is mission critical: `true` if any of the six characters' own slot 54 says so (only when the active part exists), else the bit |
| 55 | +0x0DC | 0x006377C0 | is over ground, `(collision object, bool* fully)`: the engine's 0x004D3EB0 with the first volume of the object and the flag pointer (replaces 0x0068CA10) |
| 56 | +0x0E0 | 0x00637800 | is on the world: the same with the engine's 0x004D2CE0 (replaces 0x0068CA10). In both the engine pointer may be null; the game does not test it |
| 57 | +0x0E4 | 0x0063A0A0 | update while sleeping, `bool (time)`: the AI behaviour's slot 31 (+0x7C) gives the result; each of the six characters is placed 5.0 above the vehicle's position (their slot 29); then the active part's task processing (0x00639DC0) (replaces 0x00559000) |
| 58 | +0x0E8 | 0x00652590 | inherited (returns `false`) |
| 59 | +0x0EC | 0x00636640 | effective spawn usage: the base's byte +0x98 combined with +0xE8 by a bitwise or (replaces 0x00443010) |
| 60 to 62 | +0x0F0 to +0x0F8 | 0x00443010, 0x00443020, 0x00442ED0 | inherited |
| 63 | +0x0FC | 0x00637530 | is invincible: `true` when the main character is in this vehicle and the main character's own slot 63 says so; otherwise the base's byte +0xA4 (replaces 0x00443030) |
| 64 | +0x100 | 0x00637880 | **new.** State created: if the template exists and its "targetable" byte is set, adds itself to the targetable set |
| 65 | +0x104 | 0x006378B0 | **new.** State destroyed: removes itself from the targetable set; then, with the engine present, for each of the six attachment places (0x004D0C50) finds the object, detaches it (0x004D0C40) and deletes it, except the main character, who is made to leave the vehicle at once (0x005700F0) |
| 66 | +0x108 | 0x00637950 | **new.** The entered-vehicle reaction, `(unsigned int character id)`; only for the main character: pays out the "SpawnGrams" and "SpawnMoney" data fields through "ChangeProductAmount" and "ChangeDirtyCash" and zeroes them; calls the current mission's script function ("M_A3A_GotInVehicle", "M_A2A_GotInBoat", "S02_GotInVehicle", "S03_GotInVehicle", "S07a_GotInVehicle", "M_C4A_HasACar") with the vehicle's id; and calls "EvalInteractFunction" when the hash key is set and is not "traffic_spawn" |
| 67 | +0x10C | 0x00637CA0 | **new.** A character got in, `(character, bool to drive)`: when driving, turns cruise control off (engine +0x254); adds the vehicle to the targetable set if the character is in it; then the script callback "EnterVehicleCallback" (callback number 0x14) if the script defines it, else slot 66 with the character's id |
| 68 | +0x110 | 0x00639B20 | **new.** A character got out, `(character, bool was driver)`: clears every role handle that holds the character and then refreshes the vehicle's character spawn usage (0x006395C0, on the active part); for a driver, horn off (0x004D3C80) and, for the main character, siren off (0x004D0DC0); leaves the targetable set unless another character inside is still in it; for a driver, sets "abandoned", makes this the last abandoned vehicle, records whether it was the main character, and retires the current task (its slot 31), zeroes +0xD8 and clears the character's vehicle task (0x005759B0, then its slot 29 with null) |
| 69 | +0x114 | 0x00637D50 | **new.** The driver finished getting in, `(character)`: the active part takes input from the character (0x00636CA0); script callback "EnterCompletedCallback" (number 0x16) if defined |
| 70 | +0x118 | 0x00637D90 | **new.** A character started getting out, `(character)`: script callback "ExitStartedCallback" (number 0x17) if defined |
| 71 | +0x11C | 0x00639C90 | **new.** The driver was killed: clears the AI task list (0x00637E20), then the active part takes input from nobody |
| 72 | +0x120 | 0x006560D0 | **new.** Health state, `int (int destruction state)`: returns 0 ("fine") here; the wheeled class replaces it (SPEC-024) |
| 73 | +0x124 | 0x00652590 | **new.** Whether to show the get-out-onto-land prompt: `false` here and in the wheeled class |
| 74 | +0x128 | 0x00652580 | **new.** Make the active part: returns null here; each vehicle kind replaces it (the wheeled one is 0x006332D0) |

## 7. Notes for the implementer

* **The class map's three "callers" entries are not members of this class.** 0x00441F80 is the base's
  "set the transform to identity" (section 3); 0x004D0C50 is the engine's "object attached at index";
  0x004E89E0 is the `CVManager`'s "wake".
* **The AI task list clear** (0x00637E20, non-virtual, called by slot 71): the current task (+0xD8) is found
  and cast to `VehicleAITask` and, if found, retired (its slot 31); +0xD8 becomes 0; then the task group
  (+0xD4) is looked up and, if found, deleted, and +0xD4 becomes 0.
* **The AI behaviour pair:** 0x00638260 stores a `VehicleAI*` at +0xCC and its id (+0x10) at +0xD0, or 0
  when null; 0x00638290 finds +0xD0 and casts it to `VehicleAI` into +0xCC.
* **Open functions of the class** (not in the registry, in `reports/to_submit/` or on any page): 0x006397D0
  and 0x006398A0 (constructor and destructor), slots 17, 19, 29, 36, 37, 57, 63, 66, 67 and 68 (addresses in
  the table above), and 0x00638630 and 0x00638790 (`VehicleObject::SpawnPropFromDoor` and
  `VehicleObject::SpawnPropAtOffset`). The next SPEC page takes them up.

## Answers

No writer question was waiting for this class when the page was written.
