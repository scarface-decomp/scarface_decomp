# LAYOUT: `VehicleSelectionHUD`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source of this game that SPEC-021 to SPEC-028 used, the
copy kept on the contributor's own computer; this page used the header of the vehicle-selection screen. That
copy is a later repackaged form, so every offset, value and slot below was read from the game, not from it.
**Checked against:** the PC 1.00.2 game's own code, disassembled from the contributor's `Scarface.exe` 1.00.2
and the accepted protection-removed copy put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only; the open functions come in a later SPEC
page. Class names are the game's own run-time type names; functions are named by address or by a name
`reports/names.json` already has; members by offset; quoted text is the game's own; the wording is the
examiner's own. To "run a script line" means 0x00491A70, which formats the line with the numbers given,
runs it and returns the result text; plain lines without numbers go through `Con::evaluate` (0x004922D0).
Reading it "as a number" means the result text read by the import at 0x0072F1F0; "as true or false" means it read by
0x004C05C0. The data broker is the object 0x00430570 returns; 0x00430580 reads a value from it by key and
0x004310C0 posts one.

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the full-screen menu that lists the player's cars or boats (the exotic-car and boathouse
  lists), shows a detail panel with a picture, the name, five stat bars, the cash and a repair offer, and
  hands the choice back to the script.
* **Bases**, from the game's type information:

| Base | At | Table in this class |
| :--- | :--- | :--- |
| `HUDElement2` (in turn `ScriptObject`, `ConsoleObject`); 0x64 bytes | +0x00 | 0x007557B4, 59 slots |
| `SubscriberInterface` (its own table 0x0073D484) | +0x64 | 0x007557AC, 1 slot |
| `GenericScrollerInterface` (its own table 0x0074C860) | +0x68 | 0x00755794, 5 slots |

* **Size:** 0x154 (340) bytes (`reports/pc_class_sizes.json`, from the class's one creation site).
* **Constructor** 0x005D0160 (`VehicleSelectionHUD::VehicleSelectionHUD`), two arguments (the name and the
  allocator), `ret 8`, exception frame handler 0x00716708: `HUDElement2::HUDElement2` with the same two; the
  two interface tables, then this class's three tables; +0x6C cleared; the scroll-bar part at +0x70 built by
  0x005C4710; then +0x98, the three bytes +0x9C to +0x9E, and +0x120 to +0x148 cleared, and +0x14C and
  +0x150 set to -1. The array at +0xA0 is left as it is.
* **Destructor** 0x005D0270 (`VehicleSelectionHUD::~VehicleSelectionHUD`), same handler: the scroll-bar
  part's empty destructor, then `HUDElement2`'s (0x005A4720). Scalar deleting destructor 0x005D0250 (slot
  1). Everything the class makes is freed by slot 45, not here.

## 2. Members added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x64 | 4 | table pointer | the `SubscriberInterface` part | |
| +0x68 | 4 | table pointer | the `GenericScrollerInterface` part | |
| +0x6C | 4 | pointer to `GenericMenuClient` | the list: 0x44 bytes, made by slot 44 with `GenericMenuClient::GenericMenuClient`; its item records have the entry number at +0x08 and the category at +0x0C (made by 0x005B1DC0 with the entry number first) | null |
| +0x70 | 0x28 | scroll-bar part | the scroll bar beside the list (set up in slot 44 with "VehicleSelectionScrollFront" and "VehicleSelectionScrollBack" by 0x005C4CE0; its +0x14, this object's +0x84, follows the list's first shown row) | built by 0x005C4710 |
| +0x98 | 4 | pointer to `GenericScroller` | repeats the up and down input: 0x4C bytes, made by slot 44 (0x005C45F0, set up by 0x005C4670 with 1, 1, 0) and pointed at the +0x68 part (0x005C4700) | null |
| +0x9C | 1 | bool | cars rather than boats: `true` picks category 1, the car pictures and "exotic_car_" names; `false` picks category 2, the boat pictures and "EXOTICS_BOATHOUSE_" names. Set by the subscriber slot | `false` |
| +0x9D | 1 | bool | answer through the script callback: data broker key 0x98 above 0 when slot 44 ran | `false` |
| +0x9E | 1 | bool | cancel not offered: data broker key 0x96 above 0 when slot 44 ran; hides "VehicleSelectionCancelLabel" | `false` |
| +0x9F | 1 | padding | | |
| +0xA0 | 0x80 | 32 × int | for each listed row, the entry number in the script's list plus 1 (rows skipped by the filter in §4 are left out) | cleared by slot 44 |
| +0x120 | 4 | pointer to `FELayerObject` | "VehicleSelectionDetailLayer", the detail panel | found by slot 29 |
| +0x124 | 4 | pointer to `FETextObject` | "VS_DetailTitle", the vehicle's name | found by slot 29 |
| +0x128 | 4 | pointer to `NumericTextField` | the cash shown, 0x60 bytes made by slot 44 (0x005A6CE0) on "VehicleSelectionCashAmount" | null |
| +0x12C | 4 | pointer to `FETextObject` | "VehicleSelectionUpgradeLabel", the repair offer's text | found by slot 29 |
| +0x130 | 4 | pointer to `FETextObject` | "VehicleSelectionUpgradePrice", the repair price | found by slot 29 |
| +0x134 | 4 | pointer to `FETextObject` | "VehicleSelectionSelectLabel", shown only when no repair is offered | found by slot 29 |
| +0x138 | 0x14 | 5 × pointer to `GenericBarMeter` | the five stat bars, 0x2C bytes each (0x005A24A0), on "VS_DetailBarTop%i" and "VS_DetailBarBottom%i" with 1 to 5, given 10.0 through their slot 4; bar n shows stat n | null |
| +0x14C | 4 | int | the chosen entry's category, kept for the callback | -1 |
| +0x150 | 4 | int | the chosen entry's number, kept for the callback | -1 |

The class also uses `HUDElement2`'s +0x5C (the picture streamer, made by 0x005B1740 and freed by slot 45)
and its byte +0x60 (bit 0: the element is active).

## 3. Virtual tables

### 3.1 Primary table (0x007557B4, 59 slots)

The order is `HUDElement2`'s; the slots not listed are inherited unchanged.

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x005D0240 | `GetClassRep`: returns 0x008297F0 |
| 1 | +0x04 | 0x005D0250 | scalar deleting destructor |
| 29 | +0x74 | 0x005CFFD0 | relink resources: the base's (0x005A3870), then finds the five named objects of +0x120, +0x124, +0x12C, +0x130 and +0x134 with `FindObjectByName` |
| 35 | +0x8C | 0x005D00B0 | enable, three arguments (on, and two more passed on with zeros in their place), `bool`: the base's (0x005A3AF0) with (on, 0, 0); when that returns `true`, `true`. Otherwise subscribes the +0x64 part to data broker key 0xCC when on (0x00430920) or unsubscribes it (0x004309D0), and returns `false` |
| 38, 40 | +0x98, +0xA0 | 0x005A4810 | return `true` (a shared body): this screen takes all input and needs loading |
| 44 | +0xB0 | 0x005B3910 | `VehicleSelectionHUD::ActivateElement`, one argument, `bool`; §4 |
| 45 | +0xB4 | 0x005B3DD0 | `VehicleSelectionHUD::DeactivateElement`, one argument, `bool`: the base's (0x005A44F0); when that returns `true`, `true`. Otherwise frees the five bars, the scroller, the list and the cash field (each by its slot 0 with 1) and clears them; frees the picture streamer (+0x5C: 0x0043BDD0, then 0x0043CE70); posts 0 under data broker keys 0x96, 0x98 and 0x97; runs "VehicleSelection_SetActionMap( false );"; returns `false` |
| 47 | +0xBC | 0x005B1700 | the base's slot 47 (0x005A3C00); then, when +0x9D is set and both +0x14C and +0x150 are above -1, runs "VehicleSelection_Callback( %i, %i );" with +0x14C and +0x150 |
| 54 | +0xD8 | 0x005D0030 | the frame update, one argument (the frame time): the base's (0x005A3990); when active (bit 0 of +0x60), the list's slot 1, the scroller's slot 1 (with the time and 0), the cash field's slot 1, and each bar's slot 6, all with the frame time |

### 3.2 Subscriber table at +0x64 (0x007557AC)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x005D0120 | notify, two arguments (the key, the posted data). Only for key 0xCC: sets +0x9C to `true` when the data's +0x08 is 0 or less and `false` otherwise, then calls the primary slot 36 with (1, 1) |

### 3.3 Scroller table at +0x68 (0x00755794)

Slots 2 to 4 are the empty shared body 0x005E1BB0. Slots 0 and 1 (both called on the +0x68 part):

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x005B3EB0 | scroll up: needs the list with a current item (0x005DBF70) and the picture streamer ready (0x0043AED0). Moves the streamer one step (0x0043BBB0 with 0xFF and 15), the list up (its slot 2 with 0 and "toggle"), copies the list's first shown row (+0x38) to +0x84, moves the scroll bar to that row plus the list's +0x28 (0x005C4D90), and refreshes the detail panel (0x005B1A50) |
| 1 | 0x005B3F10 | scroll down: the same with the streamer moved the other way (0x0043BB20) and the list's slot 3 |

## 4. Slot 44 and the two helpers

* **Slot 44, open the screen** (0x005B3910): the base's (0x005A3D20); when that returns `true`, `true`.
  Otherwise, with the allocator the global at 0x007D4514 names: 0x004F7630 on the object in 0x00823508 with 5 and the value in 0x00827BF8; reads data broker key
  0x96 into +0x9E and key 0x98 into +0x9D (each "above 0"), sets +0x14C and +0x150 to -1 and reads key 0x97,
  which it hands to "VehicleSelectionTitle" (its slot 47) when found; shows "VehicleSelectionCancelLabel"
  only when +0x9E is clear. The category is 1 when +0x9C is set and 2 otherwise; "EM_GetCountInCategory( %i
  );" gives the entry count. Makes the list; clears +0xA0; makes the eight rows (0x40 bytes each, built by
  0x005B1C50 from "VehicleSelectionMenuItem%i" and "VehicleSelectionBack%i" with 1 to 8, added with
  0x005C50B0). Then, for each entry: skips it when it is not owned (as true or false, the line
  "VehicleSelection_IsVehicleOwned(%i, %i);"), and also skips a few fixed entries: in category 1 entries 3, 25 and 28 while key
  0x97 is set, and entry 3 while a mission runs ("IsMissionRunning();"); in category 2 entries 4 and 11, and
  entry 4, under the same two conditions. Each kept entry goes into the next +0xA0 place (as its number
  plus 1) and into the list as an item record (0x10 bytes). Then the picture streamer (0x005B1740 with the
  count), the cursor "VehicleSelectionCursor", the list's set-up (0x005C5ED0, 0x005C5320), the scroll bar,
  the cash field, the five bars, the detail panel (0x005B1A50), "VehicleSelection_SetActionMap(true);", the
  scroller, and last posts 0 under key 0x9A. Returns `false`.
* **0x005B1740, start the picture streamer**, one argument (the entry count): makes the streamer at the
  base's +0x5C (0x270 bytes, built by 0x0043BC60); picks the folder "./frontend/CallforCarImages/" with the
  prefix "exotic_car_" or "./frontend/CallforBoatImages/" with "EXOTICS_BOATHOUSE_" by +0x9C; adds one
  picture named prefix plus a two-digit number for every owned entry that the filter above keeps
  (0x0043B600); then gives it the folder (0x0043AD80) and the three image slots "VS_DetailImage0" to 2 with
  0xFF (0x0043B3C0).
* **0x005B1A50, refresh the detail panel**, no argument: hides the panel; with a current list item (its
  category and entry number): sets the name from "VehicleSelection_GetTextBibleEntry(%i,%i);" and shows the
  panel; asks "EM_GetNextVehicleRepairStatus( %i, %i );" as a number; hides the price and the offer text and
  shows the select label only when that status is -1; when it is above -1, shows the price (from
  "EM_GetNextVehicleRepairPrice( %i, %i );", shown only when above 0, written by 0x00437A40) and the offer
  text ("EM_GetNextVehicleRepairTBE( %i, %i );"). Then sets the cash field from 0x00431600 and each bar from
  "VehicleSelection_GetStat( %i, %i, %i );" read as a float (0x004C0880).

## 5. Notes for the implementer

* The script commands that drive the screen go through `Script::VehicleSelectionHUD_Action` (0x005D3280):
  action 0 is 0x005B1940 (choose: when the current item needs no repair, runs the line
  "VehicleSelection_Select( %i, %i );" with the category and the entry number or, with +0x9D set, keeps them in +0x14C and +0x150 for slot 47; then the primary slot 36 with
  0 and 1), action 1 is 0x005B1A00 and action 2 is 0x005B3F70 (runs "EM_AttemptVehicleRepair( %i, %i );"
  and refreshes the panel). These three are matched already.
* `reports/names.json` calls 0x005A3990 `HUDElement2::ScalarDeletingDestructor`; it is the base's frame
  update (it reads +0x60 and +0x5C and takes the frame time), which slot 54 calls.
* **Open functions** (not in the registry, in `reports/to_submit/`, on any page or in any open pull
  request): the constructor 0x005D0160, slot 44 (0x005B3910), the scroller part's slot 0 (0x005B3EB0), and
  the helpers 0x005B1740 and 0x005B1A50. The next SPEC page takes them up.

## Answers

No writer question was waiting for this class when the page was written.
