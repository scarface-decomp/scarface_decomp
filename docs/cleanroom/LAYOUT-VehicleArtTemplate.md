# LAYOUT: `VehicleArtTemplate`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source of this game that SPEC-021 to SPEC-028 used, the
copy kept on the contributor's own computer; this page used the header of the vehicle art template. That
copy is a later repackaged form, so every offset, value and slot below was read from the game, not from it.
**Checked against:** the PC 1.00.2 game's own code, disassembled from the contributor's `Scarface.exe` 1.00.2
and the accepted protection-removed copy put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only; the open functions come in a later SPEC
page. Class names are the game's own run-time type names; property names are the ones
`reports/fields_pc.json` already records from the game's own property table (filled by
`VehicleArtTemplate::initPersistFields`); functions are named by address or by a name `reports/names.json`
already has; the wording is the examiner's own. "Finds X by name" means `FindObject` (0x00444540) with the
name and 0, then the run-time cast 0x007027CC from `ScriptObject` to X; "the object behind a handle" is what
0x00443A00 returns for it; a handle is set with 0x004BF5B0.

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the script template that names a vehicle's art: its models, shadow and collision, its
  locator skeleton, its shiny and dull paint settings, its targeting points, its zone meshes and up to five
  behaviour plug-in templates; it loads and unloads them with the template.
* **Bases**, from the game's type information: `Template` (which adds a 16-bit number at +0x20, -1 at start,
  and a "loaded" byte at +0x22, 0 at start, to `ScriptObject`'s 0x20 bytes; 0x24 bytes in all), then
  `ScriptObject` and `ConsoleObject`. `WheeledVehicleArtTemplate` derives from this class (its constructor
  0x0062F5A0 calls this one).
* **Size:** 0x12C (300) bytes.
* **Constructor** 0x0062A150 (`VehicleArtTemplate::VehicleArtTemplate`), two arguments (the name and the
  allocator), `ret 8`, exception frame handler 0x00718953: `ScriptObject::ScriptObject` with the same two;
  `Template`'s two members set as above; the table 0x0076146C; the record at +0x24 cleared (0x004E4360); the
  art record at +0x34 built (0x004CFDF0); +0xE4 to +0x128 cleared; then +0x24 pointed at the art record and
  the art record's owner (+0x3C) at this object.
* **Destructor** 0x00629F10 (`VehicleArtTemplate::~VehicleArtTemplate`), same handler: the table; the art
  record's destructor 0x004CEC90 (which unloads it first when its "loaded" byte is set, 0x004CCE10, and then
  clears its owner and its loaded model); the empty destructor of +0x24; `Template`'s table 0x0073716C; and
  `ScriptObject::~ScriptObject`. Scalar deleting destructor 0x0062A240 (slot 1).

## 2. Members added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x24 | 0x10 | four pointers | what the vehicle reads: +0x24 the art record (+0x34); +0x28 the shiny paint settings (the shiny object's +0x20); +0x2C the dull paint settings (the dull object's +0x20); +0x30 the targeting points (that object's +0x20). Filled by slot 4; null when the object is missing | +0x24 set by the constructor, the rest null |
| +0x34 | 0xB0 | art record | §3 | built by 0x004CFDF0 |
| +0xE4 | 0x14 | 5 × script handle to `VehicleBehaviourTemplate` | the plug-in templates, found by slot 4 from the five names at +0x114 | 0 |
| +0xF8 | 4 | script handle to `VehicleZoneMeshProperties` | the zone meshes, found by slot 4 from +0x128 | 0 |
| +0xFC | 4 | string | `ShaderPropertiesName`, the shiny paint settings' name | null |
| +0x100 | 4 | string | `DullShaderPropertiesName` | null |
| +0x104 | 4 | script handle to `VehicleShaderProperties` | the shiny paint settings | 0 |
| +0x108 | 4 | script handle to `VehicleShaderProperties` | the dull paint settings | 0 |
| +0x10C | 4 | string | `TargetingLocatorsName` | null |
| +0x110 | 4 | script handle to `VehicleTargetingLocatorProperties` | the targeting points | 0 |
| +0x114 | 0x14 | 5 × string | `PluginTemplate1` to `PluginTemplate5` | null |
| +0x128 | 4 | string | `ZoneMeshProperties`, the zone meshes' name | null |

## 3. The art record at +0x34

Offsets are this object's, with the record's own in brackets.

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x34 (+0x00) | 4 | string | a model name; when it is empty the model is found by the owner's 16-bit number (+0x20) instead | null |
| +0x38 (+0x04) | 4 | pointer | the skeleton, as the targeting update uses it (its +0x0C is the joint count) | null |
| +0x3C (+0x08) | 4 | pointer to this template | the owner | set by the constructor |
| +0x40 (+0x0C) | 4 | not used on the paths this page covers | | 0 |
| +0x44 (+0x10) | 4 | float | not used on the paths this page covers | 60.0 |
| +0x48 (+0x14) | 4 | float | not used on the paths this page covers | 120.0 |
| +0x4C (+0x18) | 4 | string | `ShadowModelName` | null |
| +0x50 (+0x1C) | 4 | string | `CollidableName` | null |
| +0x54 (+0x20) | 4 | string | `CollidableBehaviourType`; the loader uses "VehicleBody" when it is empty | null |
| +0x58 (+0x24) | 4 | string | `CollisionObjectName` | null |
| +0x5C (+0x28) | 0x0C | not used on the paths this page covers | | 0 |
| +0x68 (+0x34) | 4 | string | `LocatorSkeletonName` | null |
| +0x6C (+0x38) | 0x48 | sub-record | built by 0x004CED10 | |
| +0xB4 (+0x80) | 4 | string | `VehicleModel1` | null |
| +0xB8 (+0x84) | 4 | pointer | the loaded model, set by the loader | null |
| +0xBC (+0x88) | 4 | int | not used on the paths this page covers | -1 |
| +0xC0 (+0x8C) | 8 | not used on the paths this page covers | | 0 |
| +0xC8 (+0x94) | 0x18 | 6 × int | not used on the paths this page covers | -1 each |
| +0xE0 (+0xAC) | 1 | bool | loaded | `false` |

Its own functions: load 0x004D0110 (unloads first when loaded), unload 0x004CCE10, take the paint settings
0x004CC540 (with a pointer to them).

## 4. Virtual table (0x0076146C, 29 slots)

The order is `Template`'s; the slots not listed are inherited unchanged.

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x00629F80 | `VehicleArtTemplate::GetClassRep` |
| 1 | +0x04 | 0x0062A240 | scalar deleting destructor |
| 4 | +0x10 | 0x0062A260 | apply changes, one argument passed on to the `ScriptObject` slot (0x004444D0). Then: the shiny paint settings found by name from +0xFC into +0x104, and when found, handed to the art record (0x004CC540) and kept in +0x28 (else +0x28 null); the dull ones from +0x100 into +0x108 and +0x2C (not handed to the record). When loaded (+0x22), unloads (0x0062A0A0) and loads again (0x00629F90). The targeting points from +0x10C into +0x110 (when the cast succeeds), updated from the art record when loaded (0x004CDB40 on their +0x20), kept in +0x30. Each plug-in handle is cleared and found again from its name; the zone-mesh handle likewise |
| 10 | +0x28 | 0x0062A470 | loading finished: 0x00629F90, then the "loaded" byte (+0x22) set |
| 11 | +0x2C | 0x0062A480 | unloading finished: 0x0062A0A0, then the "loaded" byte cleared |

## 5. The two helpers

* **0x00629F90, load the art**, no argument: loads the art record (0x004D0110); hands the shiny paint
  settings to it again when they exist; updates the targeting points from it when they exist (0x004CDB40);
  when the zone meshes exist, 0x0062C560 on them with this template; then for each plug-in template that
  exists and is not loaded yet: gives it this template's 16-bit number (+0x20), calls its slot 10 and then
  its slot 29 with this template.
* **0x0062A0A0, unload the art**, no argument: for each plug-in template that exists and is loaded: its slot
  30, then its slot 11; when the zone meshes exist, 0x0062C5F0 on them; last, unloads the art record
  (0x004CCE10).
* **0x004CDB40, update the targeting points** (a function of the targeting-point record, one argument: the
  art record): for each of its eight (name, joint) pairs with a name, takes -1 when the art record is not loaded;
  otherwise finds the joint in the record's skeleton (0x006684A0; -1 when not found or out of range), or asks
  the record itself (0x004CCE60 with the name and 1) when there is no skeleton. Its +0x40 counts the pairs
  with a joint, stopping at the first pair with a joint that follows one without.

## 6. Notes for the implementer

* **Open functions** (not in the registry, in `reports/to_submit/`, on any page or in any open pull request):
  the class's own constructor 0x0062A150, slot 4 (0x0062A260) and the load helper 0x00629F90. The class map
  also tags three functions to this class only because this class calls them: the art record's constructor
  0x004CFDF0 and destructor 0x004CEC90, and the targeting update 0x004CDB40; they are described above for
  the same SPEC page.

## Answers

No writer question was waiting for this class when the page was written.
