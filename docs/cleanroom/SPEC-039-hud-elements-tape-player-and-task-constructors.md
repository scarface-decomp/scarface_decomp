# SPEC-039: HUD elements, the tape player, and two AI task constructors, 18 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the same reading session that wrote SPEC-033 and SPEC-034 from the game-object layer source, so
the session is kept on the reading side of the wall.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** names follow SPEC-033's rules. Table slots are counted from 0, and tables were found
through the game's type information. The HUD elements here derive from `HUDElement2`
(`HUDElement2::HUDElement2` 0x005A37F0 takes the same two arguments as the element's constructor). Several of
them also carry a `SubscriberInterface` at +0x64, whose own table is 0x0073D484.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Function | Section |
| :--- | :--- | :--- |
| `BusinessDetailHUD` | constructor 0x005C2C40, slot 44 0x005B4490 (`BusinessDetailHUD::ActivateElement`), 0x005B2560 | 1 |
| `HUDMeterWithIcon` (shared by `HUDBalls`, `HUDVisibilityRate` and others) | constructor 0x005C77E0, slot 44 0x005C6330 (`HUDMeterWithIcon::ActivateElement`), slot 61 0x005C64F0 | 2 |
| `HUDVisibilityRate` (slot 59 shared with `HUDHealth`) | slot 59 0x005C6AC0, slot 54 0x005C6B50 | 3 |
| `MissionFailHUD` | constructor 0x005AFAF0, destructor 0x005AFB80 | 4 |
| `PauseMenuPage` | destructor 0x005E1EF0 | 5 |
| `GenericP3DMeter` | slot 2 0x005A2980 | 6 |
| `TapePlayer` | 0x005F1920, slot 8 0x005F19A0 | 7 |
| `AITask_TauntResponse` | constructor 0x005369F0, 0x0050C2D0 | 8 |
| `BoatAITask_Enemy` | constructor 0x0054BB40 | 9 |
| `WheeledVehicleArtTemplate` | slot 4 0x0062F6E0 | 10 |

**18 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. `BusinessDetailHUD`

**Constructor 0x005C2C40 (57 bytes, `ret 8`).** `HUDElement2::HUDElement2`; the table 0x0073D484 at +0x64;
the bytes +0x68, +0x69 and +0x6A become 0; the tables 0x007530B4 at +0x00 and 0x007530A8 at +0x64.

**0x005B2560 (133 bytes): setting up the confirm and cancel labels.**

1. `FindObjectByName` "MapBusinessConfirmLabel"; keep it. `FindObjectByName` "MapBusinessCancelLabel"; not used.
2. `Con::evaluate` ("CanCancel();", 0, 0, 0, -1); `IsNonEmptyNonExcludedName` of its result gives "can cancel".
3. Slot 39 (+0x9C) of the confirm label with ("[XCANCELMISSION]", 0, 0).
4. `Con::evaluate` ("IsEmpirePageAvailable();", 0, 0, 0, -1), passed through `IsNonEmptyNonExcludedName`.
5. Slot 17 (+0x44) of the confirm label with `true` when both answers are true, otherwise `false`.

The stack is cleaned once for the two look-ups, the first `Con::evaluate` and its test (`add esp, 0x20`),
and once for the second `Con::evaluate` and its test (`add esp, 0x18`).

**Slot 44, 0x005B4490 `BusinessDetailHUD::ActivateElement` (111 bytes, `ret 4`).**

1. Bit 0x20 is set in the byte +0x59 of the object at 0x00827508.
2. `HUDElement2::ActivateElement` with the argument; when it returns `true`, return `true`.
3. 0x005B25F0 on this element; then 0x005B2560.
4. `Con::evaluate` ("BusinessDetailHUD_SetActionMap(true);", 0, 0, 0, -1).
5. The byte +0x69 becomes 0. The byte +0x164 of the object at 0x00827514 becomes 1.
6. 0x00430570 gives the data broker; its 0x004310C0 with (0x9A, 0, 0).
7. Return `false`.

## 2. `HUDMeterWithIcon`

**Constructor 0x005C77E0 (111 bytes, `ret 8`).** `HUDElement2::HUDElement2`; the table 0x0073D484 at +0x64;
+0x68 to +0x7C become 0; +0x8C, +0x90 and +0x94 become 0; the tables 0x00753D3C at +0x00 and 0x00753D30 at
+0x64; +0x80 and +0x84 become 228; +0x88 becomes 255.0.

**Slot 44, 0x005C6330 `HUDMeterWithIcon::ActivateElement` (139 bytes, `ret 4`).**

1. `HUDElement2::ActivateElement`; when it returns `true`, return `true`.
2. The data broker (0x00430570). Its 0x00430590 with (+0x84, 0) returns a float. This element's slot 61 (+0xF4)
   is called with it.
3. 0x00430590 with (+0x80, 0, 1); this element's slot 60 (+0xF0) with the float.
4. The broker's 0x00430920 with (+0x80, the `SubscriberInterface` part at +0x64, 0), then with (+0x84, the same
   part, 0).
5. Return `false`.

The two 0x00430590 calls take different numbers of arguments. The second has an extra 1, pushed before the 0.

**Slot 61, 0x005C64F0 (74 bytes, `ret 4`).** The argument is a float. It is passed to slot 4 (+0x10) of the
object at +0x68, or 0 when it is below 0.0. In the "below" branch, the 0 is first stored over the argument's
own stack slot and passed from there. Then bit 0 of the byte +0x60 is set.

## 3. `HUDVisibilityRate`

**Slot 59, 0x005C6AC0 (140 bytes; shared with `HUDHealth`).** Handler 0x007164BB.

1. A new 0x24-byte object, built by 0x005A2390; null if the allocation fails.
2. Its slot 9 (+0x24) with +0x6C; its slot 10 (+0x28) with +0x88; its slot 11 (+0x2C) with (+0x8C, +0x90,
   +0x94).
3. +0x68 becomes the object.

**Slot 54, 0x005C6B50 (81 bytes, `ret 4`).** The repository names this address
`HUDVisibilityRate::ScalarDeletingDestructor`, but it sits in slot 54 and does this:

1. This element's slot 37 (+0x94) is called with the result of the cdecl 0x0063F6C0 (0).
2. When bit 0 of the byte +0x60 is clear and +0x28 is -1, return.
3. Otherwise 0x005A3990 (named `HUDElement2::ScalarDeletingDestructor`) with the argument.
4. When slot 7 (+0x1C) of the object at +0x68 is true, tail-call its slot 6 (+0x18) with the argument.
   Otherwise clear bit 0 of +0x60.

## 4. `MissionFailHUD`

**Constructor 0x005AFAF0 (115 bytes, `ret 8`).** `HUDElement2::HUDElement2`; the table 0x0073D484 at +0x64;
the byte +0xA0 keeps only its top bit (`and 0x80`); +0x68 to +0x7C become 0; +0x84 to +0x9C become 0; the
tables 0x0074FA04 at +0x00 and 0x0074F9FC at +0x64.

**Destructor 0x005AFB80 (123 bytes).** Handler 0x00715EA8. The two tables again; for +0x78 and then +0x7C:
when it is an object, call its slot 1 with 1 and set it to 0. Then 0x005A4720 (the base destructor).

## 5. 0x005E1EF0: `PauseMenuPage` destructor (141 bytes)

Handler 0x00716EC8. The tables 0x0075782C at +0x00 and 0x00757814 at +0x64.

1. When +0x68 is an object: its slot 0 with 1; +0x68 becomes 0.
2. When +0x6C is an object: 0x005E1BB0 on it, then `OperatorDelete`; +0x6C becomes 0.
3. When +0x70 is an object: its slot 0 with 1; +0x70 becomes 0.
4. 0x005A4720.

## 6. 0x005A2980: `GenericP3DMeter` slot 2 (142 bytes, `ret 4`)

The argument is a float. +0x18 becomes 0.

1. The value is the argument held between 0.0 and +0x08: the argument itself when it is at least 0.0 and at
   most +0x08; +0x08 when it is above; 0.0 when it is below 0.0. It is stored over the argument's slot and
   passed to 0x005A27E0.
2. When +0x08 is above 0.0 and +0x0C is an object: tail-call its slot 14 (+0x38) with +0x04 ÷ +0x08 × +0x14.
   When +0x08 is not above 0.0 and +0x0C is an object: tail-call the same slot with 0. With no object, return.

## 7. `TapePlayer`

The playlist is the object at +0x38. Its slot 0 gives the count, slot 1 the item at an index, and slot 2 the
index of an item.

**0x005F1920 (113 bytes, `ret 4`), the next track after the given one.**

1. With no playlist, or an empty one, return 0.
2. When the byte +0x3C (shuffle) is 0: the index of the argument plus 1, modulo the count (unsigned `div`).
3. Otherwise: the cdecl 0x00401330 (1, count) plus the count, modulo the count.
4. Tail-call slot 1 with that index.

**Slot 8, 0x005F19A0 (134 bytes, `ret 4`), the update.**

1. When the byte +0x3E is 0: when the byte +0x40 is set, clear it and set the global byte 0x0082B9C4 to 1;
   otherwise set 0x0082B9C4 to 0. Return.
2. Set 0x0082B9C4 to 0. When 0x0049ACB0 returns `true`, return.
3. Loop: when +0x34 is not 0, take it as the track and set +0x34 to 0. Otherwise the track is 0x005F1920 of
   +0x30. Store it in +0x30. Stop when it is null, or the byte +0x3D is set, or the track's byte +0x21 is
   not 0.
4. When +0x30 is not null: the cdecl 0x0049B780 (the track's +0x28, the byte +0x3F); then +0x3F becomes 0.

## 8. `AITask_TauntResponse`

**Constructor 0x005369F0 (137 bytes, `ret 8`).** Handler 0x007131A6.
`AISimpleAnimAndDialogueReaction::AISimpleAnimAndDialogueReaction` (0x00536930) with the same two arguments;
the empty table 0x0073E818 at +0xB0; the frame state becomes 0; the tables 0x0074464C at +0x00 and 0x00744644
at +0xB0. `AIStimulusDetectorScriptEvent::AIStimulusDetectorScriptEvent` (0x00529150) on +0xB8 with ("taunt",
this object, the responder part at +0x54). Frame state 1. +0xB4 becomes the result of 0x00535F20 (no
arguments).

**0x0050C2D0 (35 bytes), the task's owner as a character.** The id at +0x30 cast to a character (SPEC-034's
"cast to a character"); returns the result.

## 9. 0x0054BB40: `BoatAITask_Enemy` constructor (138 bytes, `ret 8`)

Handler 0x007136D8. `BoatAITask::BoatAITask` (0x0054B0B0) with the same two arguments; frame state 0; the table
0x0074602C; +0x30 and +0x34 become 0; 0x004BF590 on +0x38 with 0 (a script handle set to none); +0x3C and +0x40
become 0; +0x48 becomes 7; +0x4C and +0x50 become 0; +0x44 becomes 0; +0x54 becomes -1; +0x58 becomes 999.0;
+0x5C becomes 1.

## 10. 0x0062F6E0: `WheeledVehicleArtTemplate` slot 4 (144 bytes, `ret 4`)

1. The base slot 4 (0x0062A260) with the argument.
2. The record at +0x170: its +0x04 (+0x174) becomes +0x34, and its +0x14 to +0x1C (+0x184 to +0x18C) become +0x40,
   +0x44 and +0x48 each plus 1.0. +0x198 also becomes +0x34. Then 0x004AC050 on the record.
3. The record at +0x194: its +0x14 to +0x1C (+0x1A8 to +0x1B0) become +0x40, +0x44 and +0x48 each plus 1.0;
   0x004AC050 on it.

The stores of step 2 are in the order +0x174, +0x184, +0x198, +0x188, +0x18C.
