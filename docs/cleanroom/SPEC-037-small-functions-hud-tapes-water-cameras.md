# SPEC-037: small functions of HUD pieces, tapes, water objects, cameras and others, 25 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the same reading session that wrote SPEC-033 and SPEC-034 from the game-object layer source, so
the session is kept on the reading side of the wall.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** each class here has one or two open functions, and most of their neighbours are
matched, so the class shapes can be read from the matched code. Names follow SPEC-033's rules. Table slots
are counted from 0 at the table's start; tables were found through the game's type information.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Function | Section |
| :--- | :--- | :--- |
| `AITask_BumpApology` | slot 58 of the table 0x00744744, 0x00536250 | 1 |
| `TrackableMixes` | slot 1, 0x005CD670 | 2 |
| `HUDDistanceBubbleRestoreData`, `LookTutorialRestoreData` | constructors 0x005C2420, 0x005B74D0 | 3 |
| `NISResourceLoaderAction` | slot 4, 0x0058FDD0 | 4 |
| `TargetSet`, `TapeMixTape`, `GameFightContext`, `HitsHUD`, `DriversSmartCollection`, `WaterDock`, `WaterObstacle`, `StatePropAttachmentObject` | constructors 0x00528420, 0x005F1500, 0x00593CD0, 0x005C2A20, 0x004F96F0, 0x0055B270, 0x0055DA90, 0x0060B2C0 | 5 |
| `GenericAnimation`, `HUDFadeAnimation`, `HUDColourFadeAnimation` | 0x005DB140 (slot 1 of all three), 0x005DBCF0 (`HUDFadeAnimation` slot 4), 0x005DBDE0 (`HUDColourFadeAnimation` slot 4) | 6 |
| `DamageJointCondition` | slot 15, 0x00593660 | 7 |
| `TapeTrackLibrary` | slot 2 of the table 0x0075AFD4, 0x005F1A30 | 8 |
| `HitsHUD` | slot 0 of the table 0x00752F1C, 0x005C2AA0 | 9 |
| `WaterDock` | 0x0055BD10 | 10 |
| `GOPoint`, `GenericMenuItem`, `CameraObject`, `AITask_BasicInVehicle` | destructors 0x005AF250, 0x005C4910, 0x00561200, 0x005161F0 | 11 |
| `CameraObject` and the cameras that share it | slot 4, 0x00561540 | 12 |

---------------------------------------------------------------------------------------------------

## 1. 0x00536250: `AITask_BumpApology`, a stimulus test (62 bytes, `ret 4`, `bool`)

The argument is a stimulus record. Return `true` when its source id (0x0050C1F0) equals the player's
character's id (the pointer at 0x00825A78, its +0x10), and the attitude (0x00517A10 on the task's behaviour's
+0x51C) is at least 2. Otherwise return `false`. The player's id is loaded before the call.

## 2. 0x005CD670: `TrackableMixes` slot 1 (33 bytes, `ret 4`)

Copies +0x08 bytes from the argument to +0x0C, dwords first (`rep movsd`) and then the remaining bytes
(`rep movsb`), the way an expanded `memcpy` of a variable length comes out.

## 3. Restore-data constructors (no arguments, plain `ret`)

* **0x005C2420 `HUDDistanceBubbleRestoreData` (36 bytes):** `HUDElementRestoreData::HUDElementRestoreData`
  (0x005A37D0); the table 0x00752E20; +0x08, +0x0C and +0x10 become 0; +0x14 becomes 1.0.
* **0x005B74D0 `LookTutorialRestoreData` (81 bytes):** the same base; the table 0x00750FB0; the eight bytes
  +0x08 to +0x0F are cleared in pairs through a moving pointer (four steps written out); +0x10 becomes 0; then
  the same eight bytes are cleared again in a loop of four steps, each clearing the second byte of a pair and
  then the first. Two loops over a 4-element array of 2-byte records probably give this: one written out by the
  compiler, one left as a loop.

## 4. 0x0058FDD0: `NISResourceLoaderAction` slot 4 (47 bytes, `bool`)

1. With an object at +0x0C: return whether the low 7 bits of its byte +0x16 are 0.
2. Without one: when the byte +0x10 is 0, return `true`. Otherwise return `true` only when the byte +0x11 is
   not 0.

The code tests +0x0C, then +0x10, then +0x0C again before the byte +0x16 path.

## 5. Constructors

* **0x00528420 `TargetSet` (52 bytes, `ret 8`):** `ScriptObject::ScriptObject`; the table 0x00742404; the byte
  +0x70 becomes 0; +0x60 to +0x6C become 0.
* **0x005F1500 `TapeMixTape` (67 bytes, `ret 8`):** `ScriptObject::ScriptObject`; at +0x20 the table 0x0075B070
  (`TapePlaylist`); the table 0x0075B344 at +0x00 and 0x0075B32C at +0x20; +0x24 to +0x38 become -1.
* **0x00593CD0 `GameFightContext` (82 bytes, no arguments):** handler 0x007155E8. 0x00434C80 (the base
  constructor); the table 0x0074A658; +0x1C becomes 0, then 0x004BF5B0 on +0x1C with 0 (a script handle
  set from null).
* **0x005C2A20 `HitsHUD` (93 bytes, `ret 8`):** `HUDElement2::HUDElement2` (0x005A37F0) with the same two
  arguments; at +0x64 the `SubscriberInterface` table 0x0073D484; +0xA8 becomes 0; the tables 0x00752F24 at +0x00
  and 0x00752F1C at +0x64; then +0x68, +0x70, +0x78, +0x80, +0x88, +0x90, +0x98 and +0xA0 become 0 (the first
  word of eight 8-byte records).
* **0x004F96F0 `DriversSmartCollection` (94 bytes, `ret 4`):** handler 0x007106F8. The argument is passed on.
  `CharactersSmartCollection::CharactersSmartCollection` (0x004F95E0) on +0x00, then the table 0x0073EA64
  (`PedestriansSmartCollection`); the same constructor on +0x1C, then the table 0x0073EA58
  (`DriversSmartCollection`) there.
* **0x0055B270 `WaterDock` (96 bytes, no arguments):** handler 0x00713B28. `pure3d::Entity::Entity`; the table
  0x00746C10; +0x0C and +0x10 become 0; the byte +0x14 becomes 0; +0x18 and +0x1C become 0; the byte +0x20 becomes
  1. Then 0x0055BCF0 with this object on the object that 0x0055C440 returns (the water manager).
* **0x0055DA90 `WaterObstacle` (103 bytes, `ret 8`):** handler 0x00713C38. `pure3d::Entity::Entity`; the table
  0x00746C9C; +0x0C and +0x10 become the two words that the first argument points to; +0x14 becomes the second
  argument. Then 0x0055BC90 with this object on the water manager.
* **0x0060B2C0 `StatePropAttachmentObject` (108 bytes, `ret 8`):** handler 0x00717E23.
  `ScriptObject::ScriptObject`; at +0x20 the table 0x0075DFC4 (`StatePropDynamicBehaviourProvider`); the tables
  0x0075DFDC at +0x00 and 0x0075DFD0 at +0x20; +0x24 becomes 0; the record at +0x28 is built by 0x004AC380.

## 6. The HUD animations

Layout used: +0x04 the animated thing, +0x08 the current value, +0x0C the start value, +0x10 the end value,
+0x14 the duration, +0x18 the time so far, +0x1C a byte "playing", +0x20 an int mode.

**0x005DB140, slot 1 of `GenericAnimation`, `HUDFadeAnimation` and `HUDColourFadeAnimation` (96 bytes,
`ret 4`):** the argument is a time record whose +0x08 is the time step.

1. When not playing, return.
2. The time so far becomes itself plus the step. The sum is stored once through a stack slot.
3. When the time so far is not below the duration: the current value becomes the end value, the time so far
   becomes 0, playing becomes 0, and slot 4 is called.
4. Otherwise, when the mode is 0, the current value becomes start + (end − start) × (time so far ÷ duration),
   computed as (end − start) times the quotient, plus start. In both cases slot 4 is called.

**0x005DBCF0, `HUDFadeAnimation` slot 4 (105 bytes):** with a thing at +0x04: for each 16-byte entry of its
list (+0x00 begin, +0x04 end), when the entry's first word is an object, call its slot 29 (+0x74) with the
current value turned to an integer (`_ftol2`). Then, when the thing's +0x10 is an object, call its slot 32
(+0x80) with the same integer.

**0x005DBDE0, `HUDColourFadeAnimation` slot 4 (58 bytes):** with a thing at +0x04: the object is the first
word of the thing's first word. Call its slot 31 (+0x7C) with three integers: the current value × 0.7843137
(0x00756E1C) + 55.0 (0x0074661C), and the current value twice. The current value is turned to an integer
first, and that integer is pushed for the last two arguments.

## 7. 0x00593660: `DamageJointCondition` slot 15 (60 bytes, `ret 8`, `bool`)

With a first argument whose +0x1C handle gives an object (`LookUpHandle`): return 0x00571860 on that object with
the entry of the table at 0x007D1AB8 indexed by this condition's +0x10. Otherwise return `false`.

## 8. 0x005F1A30: `TapeTrackLibrary`, a search (73 bytes, `ret 4`)

`this` is the part of the library 0x10 bytes in; its own slot 0 gives the count. The ids are at the array
pointed to by the word at `this` − 0x10, indexed with a 16-bit index (sign-extended). Return the index of the
first id equal to the argument, or -1 when there is none or the count is 0. The count is read again after each
step, and the compare against it is unsigned.

## 9. 0x005C2AA0: `HitsHUD` message handler (58 bytes, `ret 8`)

`this` is the `SubscriberInterface` part (+0x64). Only message 0xC2 is handled. The second argument's +0x08
is an index. The object's record at +0x68 + index × 8 gets the object's +0xA8 (read through the part as its
+0x44). The byte +0x60 of the object gets bit 0 set. Then the object's slot 37 (+0x94) is tail-called with
the two argument slots rewritten as (1, 0).

## 10. 0x0055BD10: `WaterDock` list removal (50 bytes, `ret 4`)

`this` is the water manager. Its list runs from +0x10 to +0x14 with 4-byte entries. The first entry equal to the
argument is replaced by the last one, and the end moves back by 4. This is the same pattern as SPEC-035 C.4,
but here the list is checked to be non-empty with an unsigned compare first.

## 11. Destructors

* **0x005AF250 `GOPoint::~GOPoint` (104 bytes):** handler 0x00715E88. The table 0x0074F85C; frame state 0;
  0x004BF5B0 on +0x30 with 0; the byte +0x45 loses bits 1 and 3 (`and 0xF5`); +0x34 becomes 0; the cdecl
  0x005AECA0 with this object; frame state -1; `GameSetObject::~GameSetObject`.
* **0x005C4910 `GenericMenuItem::~GenericMenuItem` (107 bytes):** handler 0x0071639B. The table 0x00753B44;
  when +0x08 is an object, its destructor 0x0055C110 runs and `OperatorDelete` frees it, and +0x08 becomes 0;
  then 0x005DB130 on +0x0C.
* **0x00561200 `CameraObject::~CameraObject` (111 bytes):** handler 0x00713E50. The table 0x00746F94; slot 1 of
  the object at +0x84; then `eh_vector_destructor_iterator` on +0x8C with (element size 0x10, count 2, element
  destructor 0x005611F0); then `GameSetObject::~GameSetObject`. Frame states 1, 0, -1.
* **0x005161F0 `AITask_BasicInVehicle::~AITask_BasicInVehicle` (112 bytes):** handler 0x0071162B. The same
  shape as the task destructors of SPEC-033 and SPEC-034, with the monitor at +0x4C and the detector at
  +0x5C: the detector's destructor; the table 0x0073E800 into +0x50; the capability list's destructor on +0x38;
  `ScriptObject::~ScriptObject`.

## 12. 0x00561540: `CameraObject` slot 4 (75 bytes, `ret 4`)

Shared by `CameraObject`, `BlendCamera`, `DramaticCamera`, `NISCamera` and others. The base slot 4 (0x004444D0)
with the argument. Then, on the camera at +0x84: its slot 7 (+0x1C) with (+0x74 × 0.01745329, the camera's own
+0x14); its slot 9 (+0x24) with +0x78; and a tail jump to its slot 11 (+0x2C) with +0x7C.
