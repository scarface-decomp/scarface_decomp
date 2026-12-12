# LAYOUT: `AITask_VehicleGetIn`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source of this game that SPEC-021 to SPEC-028 used, the
copy kept on the contributor's own computer; this page used this AI task's header. That copy is a later
repackaged form, so every offset, value and slot below was read from the game, not from it.
**Checked against:** the PC 1.00.2 game's own code, disassembled from the contributor's `Scarface.exe` 1.00.2
and the accepted protection-removed copy put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only; the open functions come in a later SPEC
page. Class names are the game's own run-time type names; text in quotation marks is text stored in the
game; functions are named by address or by a name `reports/names.json` already has; members by offset; the
wording is the examiner's own. "A script handle" is a 32-bit id turned into the object with `LookUpHandle`
(0x00443A00) at every use; "cast to `VehicleObject`" means the id is looked up with 0x00443A30 (id, 0) and the
result passed through the run-time cast 0x007027CC from `ScriptObject` (type descriptor 0x007B8C70) to
`VehicleObject` (0x007C9160), which gives null for anything else.

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the AI task that walks a character to a vehicle and puts it in a seat, choosing the
  vehicle itself when it is given a set of vehicles, and able to only pull the occupant out.
* **Bases**, from the game's type information (single inheritance, every base at offset 0):
  `AITask_VehicleGetIn` from `AITask_CodeAbstract` from `AITask` from `ScriptObject` from `ConsoleObject`.
* **Size:** 0x68 (104) bytes (`reports/pc_class_sizes.json` agrees). `AITask_CodeAbstract` fills +0x00 to
  +0x4B; this class adds +0x4C to +0x67.
* **Virtual table:** 0x00740B94, 44 slots, the same count as `AITask_CodeAbstract`'s own table (0x0073F50C).
* **Constructor** 0x005172E0 (`AITask_VehicleGetIn::AITask_VehicleGetIn`), taking a name and an allocator,
  `ret 8`, no exception frame: `AITask_CodeAbstract`'s constructor 0x0050F440 with the same two arguments,
  then +0x4C and +0x50 to 0 and the four bytes +0x60 to +0x63 to 0, then the table.
* **Destructor** 0x005170B0 (`AITask_VehicleGetIn::~AITask_VehicleGetIn`), handler 0x00711668: the table,
  the capability list's destructor (0x004F8590) on +0x38, then `ScriptObject::~ScriptObject` (0x00445550).
  This class adds nothing to destroy. Scalar deleting destructor 0x00517320 (slot 1).
* **Class record:** `AITask_VehicleGetIn::GetClassRep` (0x00517110, slot 0) returns the static at 0x00823FAC.
  The class record type `ConcreteClassRep<AITask_VehicleGetIn>` has its constructor at 0x00525590, "create"
  at 0x00525610 and "init" at 0x00525640.

## 2. Members

### 2.1 Inherited, in outline

| Range | From | What this class uses |
| :--- | :--- | :--- |
| +0x00 to +0x37 | `AITask` | +0x20, a script handle to the character doing the task; +0x24, a second script handle of the task, whose object 0x0050D6C0 returns (the per-frame work sends its movement orders there) |
| +0x38 to +0x4B | `AITask_CodeAbstract` | the capability-module list and its two bools (see LAYOUT-AITask_AvoidIncomingCar section 2.1 for the same base) |

### 2.2 Added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x4C | 4 | script handle | the vehicle to get into, or the set of vehicles to choose from (+0x60 says which). Set from outside the class; slot 39 clears it | 0 |
| +0x50 | 4 | script handle, cast to `VehicleObject` | the vehicle chosen now | 0 |
| +0x54 | 12 | vector | the nearest point of the chosen vehicle: where the character walks to | not set |
| +0x60 | 1 | bool | +0x4C names a set of vehicles, not one vehicle | `false` |
| +0x61 | 1 | bool | needs a vehicle on a road (for a driver); read only by 0x00516670. Slot 40 clears it when +0x62 is set | `false` |
| +0x62 | 1 | bool | only throw the occupant out; do not get in | `false` |
| +0x63 | 1 | unsigned char | the seat to take: 0 is the driver's seat | 0 |
| +0x64 | 1 | unsigned char | the entry side chosen: 0 or 1, or 0xFF for none yet | not set |
| +0x65 | 3 | padding | | |

The constructor leaves +0x54 to +0x5F and +0x64 as they are; slot 37 sets +0x64 to 0xFF and slot 40 fills
+0x54 before any use.

## 3. Virtual table (0x00740B94)

Slots 2 to 36 and 38, 42 are inherited unchanged from `AITask_CodeAbstract` (29 to 36 are its own: 0x0050F0B0,
0x0050EDB0, 0x0050EDD0, 0x0050F140, 0x0050F1A0, 0x005E1BB0, 0x0050F100, 0x00652590; 38 and 42 are the shared
empty body 0x005E1BB0). In `AITask_CodeAbstract`'s table slots 37, 40 and 41 are pure and 39 is empty. The
slots this class fills:

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x00517110 | the class record |
| 1 | +0x04 | 0x00517320 | scalar deleting destructor |
| 37 | +0x94 | 0x005163C0 | taking the task on, no argument: when the chosen vehicle (+0x50) exists and the seat is the driver's (+0x63 is 0), the vehicle's 0x006383E0 with the character: the character claims the driver's seat. Then the entry side becomes 0xFF |
| 39 | +0x9C | 0x00516410 | giving the task up, no argument: when the chosen vehicle exists and its 0x005724F0 returns this character (the character holds the driver's seat), 0x006383E0 with 0 gives the seat up. Then +0x4C, +0x50 and +0x62 are cleared |
| 40 | +0xA0 | 0x00517120 | the task's weight, `int`. When only throwing out (+0x62): the seat becomes 0 and +0x61 becomes `false`. When no vehicle is chosen yet, the character's +0x190 (the vehicle it last used) is taken as the choice and, if it is a vehicle, its position (+0x64) goes to +0x54. Then the vehicle search (0x00516ED0) runs with the current choice and a point to fill. A different answer moves the driver's-seat claim from the old vehicle (only if this character held it and the seat is 0) to the new one (only if the seat is 0) and makes it the choice (its id, +0x10, into +0x50, or 0), with the new point going to +0x54. The same answer updates +0x54 to the new point when it moved more than 3 units (squared distance above 9.0). With a vehicle chosen, returns the integer tuning value "$gAITW_VehicleGetIn" (read once into the static 0x008238D4); otherwise 0 |
| 41 | +0xA4 | 0x00516A30 | the per-frame work, no argument. In outline, and only with a chosen vehicle: a boat (type 2 at the vehicle's +0xC8) is entered at once (0x00516300, with the entry side set to the seat). When the vehicle's 0x00638500 with 1.0 returns `true`, the character is sent toward +0x54 (0x004FF3D0 with 1.5 picks between two ways, then 0x00501A30), the entry side becomes 0xFF and 0x004FB550 runs. Otherwise the entry side is chosen (0x00516540) and its point read (0x006381D0); when the character is within 0.5 of it on one axis and 0.25 in squared distance on the other two, the get-in begins, with a branch on +0x62, and 0x00516300 later puts the character in. The SPEC page gives the steps |
| 43 | +0xAC | 0x00652580 | returns 0 (a shared body); the material calls this the rule for the character's physical mode |

## 4. Non-virtual members

| Address | What it does |
| :--- | :--- |
| 0x00516300 | put the character in the vehicle, two arguments (vehicle, character). For a wheeled vehicle (type 1 at +0xC8): the character's +0x2E8 record's 0x00582EE0 with (character, vehicle, the entry side, "seat is the driver's"). For any other: the same record's 0x005844B0 with (character, vehicle, the seat) |
| 0x00516540 | choose the entry side, one argument (the vehicle): the side starts as the seat number. For a driver who is not only throwing out: claims the driver's seat (0x006383E0), and when both sides exist on the vehicle's active part (0x00580B60 and 0x00580B20, each with side 1) takes side 1 if the character's squared distance to it (by `math::Vector::MagnitudeSqr`), plus 0.5, is still below its squared distance to side 0 |
| 0x00516670 | a first test of a vehicle, one argument (the vehicle), `bool`, called only by 0x00516820: the vehicle's 0x00636A50 must pass; the seat (+0x63) must exist on the engine of the vehicle's active part (0x00580B60 and 0x00580B20 with the seat); it also reads +0x60, +0x4C, +0x61, +0x62 and, for the driver's seat, the vehicle's slot 72 |
| 0x00516820 | can the vehicle be taken, four arguments (vehicle, the character's position, a point to fill, a distance to fill), `bool`; starts with 0x00516670 |
| 0x00516940 | a driver's-seat test of a vehicle, one argument (vehicle), `bool`: looks at who holds the driver's seat (0x005724F0); the answer depends on whether that is another character, on +0x62, and, when only throwing out, on that holder's and this character's squared distances to side 0 (against 4.0 and the factor at 0x00740B8C) |
| 0x00516ED0 | find a vehicle, two arguments (the current choice, a point to fill), returns the vehicle or null. With one vehicle (+0x60 clear): that vehicle, if it is a fit target (when the seat is the driver's) and can be taken. With a set: the current choice first (its distance less 4.0, as a bias to keep it), then every member of the set (count in the set's 16-bit +0x38, ids in the array at its +0x30), keeping the nearest one that passes the same tests; the point is written back |

## 5. Notes for the implementer

* The material also has three small setters (the vehicle or set, the seat, and the two flags) and a
  "has a vehicle to choose" test. In the game the setters are expanded inline where they are used, and no
  out-of-line copy is tied to this class.
* **Open functions of the class** (not in the registry, in `reports/to_submit/`, on any page or in any open
  pull request): slot 37 (0x005163C0), slot 40 (0x00517120), slot 41 (0x00516A30), and the non-virtual
  0x00516300, 0x00516540, 0x00516670, 0x00516820, 0x00516940 and 0x00516ED0. The class map does not tag
  0x00516670, 0x00516820 and 0x00516940; they are this class's, called only from its own members.
  The constructor, destructor and slot 39 are matched already. The next SPEC page takes the open ones up.

## Answers

No writer question was waiting for this class when the page was written.
