# LAYOUT: `ActiveVehicleObject`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source of this game that SPEC-021 to SPEC-028 used, the
copy kept on the contributor's own computer; this page used the vehicle object's header. That copy is a later
repackaged form, so every offset, value and slot below was read from the game, not from it.
**Checked against:** the PC 1.00.2 game's own code, disassembled from the contributor's `Scarface.exe` 1.00.2
and the accepted protection-removed copy put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only. SPEC-024 Part E already describes the
members in prose and six of the functions (E.2 to E.7); this page confirms that table against the game, adds
the sizes, the padding and the class size, and gives the whole virtual table. Class names are the game's own
run-time type names; text in quotation marks is text stored in the game; functions are named by address or
by a name `reports/names.json` already has; members by offset; the wording is the examiner's own.
Conventions of SPEC-024 hold ("a script handle" is a 32-bit member turned into the object with
`LookUpHandle`, 0x00443A00, at every use; "the main character" is the global pointer at 0x00825A78; "the
engine" is the embedded engine object at +0x48).

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **Bases:** none. The game's type information for the table at 0x007644F4 names one class only,
  `.?AVActiveVehicleObject@@`, with no base entry. The table pointer is at +0x00 and the constructor stores
  it before anything else.
* **Size:** 0x658 (1624) bytes. The game never builds this class on its own (slot 10 is pure); each of the
  four derived constructors calls this constructor and then starts its own members at +0x658.
* **Virtual table:** 0x007644F4, 20 slots (0x50 bytes; the word after slot 19 is not code).
* **Constructor** 0x00638970, taking a vehicle pointer and a vehicle template pointer, `ret 8`, exception frame
  handler 0x007191BE (SPEC-024 E.2).
* **Destructor** 0x00638AB0 (`ActiveVehicleObject::~ActiveVehicleObject`), exception frame handler
  0x007191E6; it stores this class's table first. Scalar deleting destructor 0x00639CC0 (slot 0), which calls
  the destructor and then `OperatorDelete` (0x0043CE70) when bit 0 of its argument is set.
* **Derived classes** (all four call 0x00638970 from their own constructor and put their first member at
  +0x658):

| Class | Constructor | Table | Slots |
| :--- | :--- | :--- | :--- |
| `ActiveAirplaneObject` | 0x00632440 | 0x00763A54 | 20 |
| `ActiveWheeledVehicleObject` | 0x00632A70 | 0x00763D44 | 20 |
| `ActiveBoatObject` | 0x00633CC0 | 0x00763E74 | 20 |
| `ActiveHelicopterObject` | 0x00634860 | 0x0076403C | 20 |

  No derived class adds a slot: all five tables are 20 slots long.
* **Owner:** the `VehicleObject` that this part belongs to keeps a plain pointer to it at its +0xC4
  (LAYOUT-VehicleObject); this class keeps a script handle back to that vehicle at +0x08.

## 2. Members

Every offset below was confirmed from the constructor (0x00638970), the destructor (0x00638AB0) and the
slots of section 3. "Start" is the value the constructor gives.

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x000 | 4 | table pointer | 0x007644F4 | |
| +0x004 | 4 | unsigned int | id of the last character that hurt the vehicle | 0 (stored last) |
| +0x008 | 4 | script handle to `VehicleObject` | the vehicle this part belongs to; set from the first constructor argument by 0x004BF590 | |
| +0x00C | 4 | pointer | the vehicle template (second constructor argument). Read here: +0x20 (16-bit) and +0x40 (slot 8), +0x90 and +0x94 (slot 9), +0x9C (slot 7), +0xD0 (the derived "assign the sound") | |
| +0x010 | 4 | pointer to a polymorphic locomotion object | owned; deleted through its slot 0 with 1 | 0 |
| +0x014 | 4 | int | sound collision type | -1 |
| +0x018 | 4 | pointer | the sound player; released with 0x0049AEC0 | 0 |
| +0x01C | 4 | pointer | the cut-scene locomotion; when set, the per-frame update drives it in place of +0x10 | 0 |
| +0x020 | 16 | 4 × script handle to `StatePropObject` | the plug-in state props (SPEC-024 E.1), each cleared with 0x004BF5B0 | 0 |
| +0x030 | 16 | the behaviour collection | constructor 0x004D04A0; its per-frame member 0x004D03F0 | |
| +0x040 | 4 | pointer | the player intention; slot 0 of it fills the controls, its byte +0x08 is read after | 0 |
| +0x044 | 1 | bool | the engine exists | `false` |
| +0x045 | 3 | padding | | |
| +0x048 | 0x5D4 | the engine | constructor 0x004D3100; members named in SPEC-024 E.1 | |
| +0x61C | 4 | int | current physics level of detail | 2 |
| +0x620 | 4 | float | stopped timer | 0 |
| +0x624 | 24 | 6 × script handle to `GameObject` | the characters by seat, in the SPEC-024 order (driver first) | 0 |
| +0x63C | 1 | bool | can be driven | `true` |
| +0x63D | 1 | bool | use particles | `false` |
| +0x63E | 1 | bool | locked | `false` |
| +0x63F | 1 | padding | | |
| +0x640 | 4 | float | damage scale | not set |
| +0x644 | 4 | int (enumeration) | spawn type | 5 |
| +0x648 | 4 | script handle | the vehicle fire object | 0 |
| +0x64C | 1 | bool | health meter shown | `false` |
| +0x64D | 3 | padding | | |
| +0x650 | 4 | int | last health state seen (compared in slot 2) | 0 |
| +0x654 | 4 | int | reset-motion counter (counted down in slot 1) | 0 |

The constructor opens a `ScopedHeap` (0x0043C710 with 0x0D) around the four state-prop clears and closes it
(0x0043C730) at the end, as SPEC-024 E.2 says.

## 3. Virtual table (0x007644F4)

"Empty" means a shared one-instruction body that returns at once. The argument counts come from each body's
`ret`.

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x00639CC0 | scalar deleting destructor (section 1) |
| 1 | +0x04 | 0x0063A650 | per-frame update before the physics step, one argument (the frame time). Only when the engine exists: counts the reset-motion counter (+0x654) down by one while it is above 0 and each time calls the engine's 0x004D15F0, then 0x006C8030 on the engine's +0x28 pointer; copies a value from the static object at 0x0082FF08 (its +0xB0) into the engine's +0x568. In outline, after that: when the vehicle can be driven (+0x63C), the controls come from the player intention's slot 0 when the engine is player controlled, or from 0x00639DC0 when the engine's 0x004D2190 with 0 allows it; in every other case slot 10 clears them. Then the engine gets a control mode (0x004D08B0): 3 when the driver seat is empty, otherwise what the vehicle's AI behaviour (its +0xCC) returns from its slot 36, when it has one. Then the cut-scene locomotion's slot 0 runs, or else the locomotion's slot 1 with the time; calls slot 17 (sound); the engine's 0x004D4340; the vehicle's 0x00441F60 with the engine's transform; 0x004AD500 for each state prop that has one at its +0xC8; the locomotion's slot 2; the behaviour collection (0x004D03F0); the cut-scene locomotion's slot 1 or else the locomotion's slot 7; the engine's 0x004D3530; and, when the health meter is shown and no player drives, 0x004D0B10 on the engine. The rest of the body is left to the SPEC page |
| 2 | +0x08 | 0x00638BB0 | update after the physics step, one argument: builds a local `VehicleWorldCollisionBroker` (its table 0x007643EC) and runs the engine's 0x004D5D60 with it, then the engine's 0x004D61F0; then reads the vehicle's health state (its slot 72 with 1). When the state changed and is now 1, the vehicle's script callback "OnVehicleDisabled" runs (0x004444E0 test, then 0x00492520); the new state is stored in +0x650 |
| 3 | +0x0C | 0x00638D50 | reset (SPEC-024 E.5) |
| 4 | +0x10 | 0x00559000 | search for a place to get out, one argument: returns `false` here (a shared body); the airplane (0x00632560) and wheeled (0x00632CF0) classes replace it and read the tuning values "gAirplaneExitTestLength" and "gCarExitTestLength" |
| 5 | +0x14 | 0x00637060 | on object collision (SPEC-024 E.6) |
| 6 | +0x18 | 0x00637100 | on world collision (SPEC-024 E.7) |
| 7 | +0x1C | 0x0063A030 | blow up: puts out the fire object (0x00637420, below), then, when the template's damage properties (+0x9C, a script handle) exist: 0x006392F0 (which puts the fire out again and then works from those properties), the locomotion's slot 8 (+0x20) and, when the engine exists, the engine's 0x004D39C0 |
| 8 | +0x20 | 0x006364F0 | hand the template's attributes to the engine: when the template exists, the engine's 0x004D33F0 with (the template's +0x40, the template's 16-bit +0x20). The helicopter, airplane and boat classes replace it with 0x00634A30, which calls this one first |
| 9 | +0x24 | 0x00639CE0 | create the internal state (SPEC-024 E.3) |
| 10 | +0x28 | 0x007027E6 | pure (the `_purecall` stub). Clear the controls: slot 1 calls it when no one fills them. Each derived class zeroes its own control record: airplane +0x678, wheeled +0x684, boat +0x678, helicopter +0x668 |
| 11 | +0x2C | 0x00438400 | empty, one argument: ask for a world-collision sound (wheeled: SPEC-024 E.11) |
| 12 | +0x30 | 0x0064F920 | empty, two arguments: ask for an object-collision sound (SPEC-024 E.12) |
| 13 | +0x34 | 0x0046A2B0 | empty, three arguments: ask for a sound for hitting a character (wheeled 0x0063AA90, boat 0x0063ACC0) |
| 14 | +0x38 | 0x0064F920 | empty, two arguments: ask for a melee-collision sound (SPEC-024 E.13) |
| 15 | +0x3C | 0x00438400 | empty, one argument: ask for a one-off sound by name (wheeled 0x0063AB70, boat 0x0063AD90) |
| 16 | +0x40 | 0x005E1BB0 | empty: assign the sound. Each derived class replaces it; the wheeled one (0x0063A960) makes the sound player (+0x18) from the template's "SoundName" (+0xD0) with 0x004A1140 when there is none, then calls 0x0049B8C0 with that player and the text "automobile" |
| 17 | +0x44 | 0x005E1BB0 | empty: the per-frame sound update (called by slot 1). Each derived class replaces it; the wheeled one (0x0063AE10) works from the sound player (+0x18) and the sound collision type (+0x14) |
| 18 | +0x48 | 0x005E1BB0 | empty: assign the locomotion. Each derived class replaces it with a body that makes its own locomotion object (the airplane's takes 0x60 bytes from 0x0043CE00) |
| 19 | +0x4C | 0x00636560 | the particle level of detail changed, one argument: hands the "use particles" byte (+0x63D) to the engine's 0x004D3D10 and, when there is a locomotion, to the locomotion's slot 6 (+0x18). **The game differs here:** the body never reads its argument, only the member |

**The game differs here (slot count).** The material declares one more pure virtual between slot 7 and the
attribute hand-over, a debug drawing hook. The game's table has no such slot: slot 8 is the attribute
hand-over and slot 9 the internal state, so every later slot sits one place earlier than the material's
list suggests. The empty bodies of slots 16 to 18 also carry a debug assertion in the material; in the game
they are the shared empty body.

## 4. Non-virtual members referred to above

* **0x00637420, put out the fire:** when the fire object handle (+0x648) finds its object, hands that
  object to the engine's 0x004D0C40, calls 0x0059BF00 on it, and then sets the handle to 0 (0x004BF5B0).
  Called by the destructor, slot 3 and slot 7.
* **0x00638C60, create the engine:** SPEC-024 E.4.
* **The destructor's order** (0x00638AB0): put out the fire; for each of the six seats, a found character
  goes through 0x00583A20 on its +0x2E8 with (0, 0, 1) and then 0x00572240 when it is the main character,
  and through 0x00444DE0 otherwise; when the engine exists and a player drives, 0x0063BC20 with 0; the
  locomotion is deleted (its slot 0 with 1); the sound player is released (0x0049AEC0) and +0x18 set to 0;
  0x00636E00 on this object; then the engine's destructor (0x004D3370) and the behaviour collection's
  (0x004D04D0).

## 5. Notes for the implementer

* **The class map's other nine `ActiveVehicleObject` entries are not members of this class.** 0x004D0010,
  0x004D1D30, 0x004D33F0, 0x004D3F90, 0x004D4340, 0x004D5D60, 0x004D61F0, 0x004DD310 and 0x004DE5D0 lie in
  the engine's own code; the four that this class calls (0x004D33F0, 0x004D4340, 0x004D5D60, 0x004D61F0)
  are called on the engine (+0x48), not on this object.
* **Open functions of the class** (not in the registry, in `reports/to_submit/`, on any page or in any open
  pull request): slot 1 (0x0063A650) and 0x006392F0 (called on this object by slot 7). Near the class's code
  there are also 0x00636F60, 0x00637010, 0x00637220, 0x00638E30 and 0x00638EB0, open and not tagged to any
  class; this page did not check whose members they are. The next SPEC page takes these up.

## Answers

No writer question was waiting for this class when the page was written.
