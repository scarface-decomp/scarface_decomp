# SPEC-060: HUD menu item constructors, three HUD destructors, turf items, rewards, confirm labels and the mission tally, 13 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-059, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** SPEC-050, SPEC-051 and SPEC-058 to SPEC-059 (menu items, the data broker, text-object slots) are used
here. Table slots are counted from 0. Text-object slots: 17 (+0x44) show or hide, 29 (+0x74), 31 (+0x7C) a colour of three bytes,
39 (+0x9C) set the text. `IsNonEmptyNonExcludedName` is 0x004C05C0; 0x00491A70 formats and evaluates script text. 0x005E1BB0 is
the shared bare `ret` (SPEC-059).

**Colours.** A colour global is a word of four bytes. Two ways of passing its first three bytes occur, and they differ in bytes:
(a) "by partial registers": the word is loaded into `eax`; `bl` = `al`, `al` = `ah`; `ebx` and `eax` are pushed; `al` = the
global's third byte, loaded alone; `eax` is pushed. The arguments are (byte 2, byte 1, byte 0) and the upper parts of the
registers are not cleared (`ebx` is saved around it where it is not already saved). (b) "zero-extended": the word is loaded into
`eax`; a copy masked with 0xFF is pushed; `movzx` of `ah` is pushed; `movzx` of the global's third byte is pushed. The arguments
are again (byte 2, byte 1, byte 0). The globals: 0x007D597C (starts 0xFFFFFFFF), 0x007D5988 (0xFFFFFFFF), 0x007D598C (0x4B000000),
0x007D59A0 (0xFF505050), 0x007D59A4 (0x4B000000).

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `DrugWarsHUD::DrugWarsHUDFrontMenuItem`, `EmpireHUD::EmpireHUDMenuItem` | constructors 0x005B0FF0, 0x005B6C40 | 1 |
| `PauseMenuPage::PauseMenuPageItem` | constructor 0x005E1F80 | 1 |
| `GenericWeaponHUD`, `BlackjackHUD`, `ExoticsHUD2` | destructors 0x005A35F0, 0x0059CBD0, 0x0059EB50 | 2 |
| `DrugWarsHUD::DrugWarsHUDTurfMenuItem` | slots 1 and 2, 0x005B3390, 0x005B3450 | 3 |
| `PauseMenuPageRewards::PauseMenuPageRewardsItem` | slot 5 0x005E5070 | 3 |
| `DrugWarsHUD` | slot 29 0x005C33E0 | 4 |
| `EmpireHUD` | 0x005B80F0 | 4 |
| `ErrorHandlerHUD` | slot 35 0x005C3850 | 4 |
| `MissionCompleteHUD` | 0x005C9300 | 4 |

**13 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Menu item constructors

All three have one state, the base part (`GenericMenuItem::~GenericMenuItem`, 0x005C4910), and start with
`GenericMenuItem::GenericMenuItem` (0x005C4520), which takes one argument.

**The two "front" items, 0x005B0FF0 and 0x005B6C40 (178 bytes each, `ret 0xC`).** Three arguments A, B, C. They differ in which
argument goes where:

| | `DrugWarsHUDFrontMenuItem` 0x005B0FF0 | `EmpireHUDMenuItem` 0x005B6C40 |
| :--- | :--- | :--- |
| record, handler | 0x007B19A0, 0x00715EE8 | 0x007B19F8, 0x00715F08 |
| the table | 0x0074FF44 | 0x00751288 |
| to the base constructor | A | B |
| +0x34 | B | A |
| +0x38 | C | C |
| the heap-name global | 0x007D4514 | 0x007D479C |

1. The base constructor. The heap-name global (a pointer to the text "Front-end Modal") is pushed; frame state 0; the table; +0x34
   and +0x38 as above.
2. H = the cdecl 0x0043CC30 (the heap number for a name, as in SPEC-051) on that pointer. P = `AllocateInHeap` (0x18 bytes, H); one
   clean of 0xC for both calls. When P is not null, 0x005DBED0 on it with (2, 7); otherwise 0. +0x08 = P.
3. 0x004073F0 on P. 0x005DBE20 on +0x08 with (+0x34, 3), then with (+0x38, 4). 0x004C0380 on +0x0C with +0x08. Return this.

**`PauseMenuPage::PauseMenuPageItem` constructor 0x005E1F80 (179 bytes, `ret 0x14`).** Five arguments A to E. Record 0x007B2BC0,
handler 0x00716EE8.

1. The base constructor with A. +0x34 = B; +0x40 = E; frame state 0 (stored after +0x30 is loaded); the table 0x00757994; +0x38 = C;
   +0x3C = D.
2. When +0x30 is not null: its slot 31 with (0x32, 0, 0).
3. When +0x3C is not null: its slot 31 with the colour 0x007D597C, by partial registers. The same for +0x40. Return this.

## 2. Destructors

Each deletes owned objects through their slot 0 with 1 and clears the member after; the "plain" ones go through 0x005E1BB0 on the
object, then `OperatorDelete` (0x0043CE70), then clear. The register holding 0 (`ebx` or `ebp`) is cleared once, before the first
frame-state store, and used for every clear.

**`GenericWeaponHUD` destructor 0x005A35F0 (180 bytes).** Record 0x007B167C, handler 0x00715BA8, one state (`HUDElement2`'s
destructor 0x005A4720). Eight bytes of locals; `ebx` holds this, `ebp` 0.

1. Tables +0x00 = 0x0074DC54, +0x64 = 0x0074DC3C. Frame state 0. +0xCC through slot 0.
2. Two rounds, counted down in a local from 2 (a seven-byte `lea esp, [esp]` pads the loop): with the pointer at +0xC4, then +0xC8,
   the object eight bytes below it (+0xBC, then +0xC0) through slot 0; then the plain one at the pointer.
3. Frame state -1. `HUDElement2`'s destructor.

**`BlackjackHUD` destructor 0x0059CBD0 (185 bytes).** Record 0x007B1498, handler 0x007159E3, two states: 0 the base part
(`MiniHUDElement::~MiniHUDElement`, 0x005AF710), 1 the meter at +0x50 (`GenericP3DMeter::~GenericP3DMeter`, 0x005A23C0).

1. Tables +0x00 = 0x0074C8AC, +0x28 = 0x0074C890. `ebx` = 0. Frame state 1 (a full word).
2. +0xA8 and +0xAC through slot 0.
3. The sound player +0x2C: the cdecl 0x0049AEC0 on it. Then 0, 0, 500 and "duck_games" are pushed, +0x2C = 0, and the cdecl
   0x0049BE20 is called (its one argument cleaned); the cdecl 0x0049B6A0 (that result, 500, 0, 0); one clean of 0x10.
4. Frame state 0 (a byte). The meter's destructor on +0x50. Frame state -1. `MiniHUDElement::~MiniHUDElement`.

**`ExoticsHUD2` destructor 0x0059EB50 (185 bytes).** Record 0x007B151C, handler 0x00715A58, one state (0x005A4720).

1. Tables +0x00 = 0x0074CC14, +0x64 = 0x0074CBFC. `ebx` = 0. Frame state 0.
2. +0x68 and +0x70 through slot 0. The plain one at +0x6C (`edi` saved around this step only). +0xB4 and +0xB8 through slot 0.
3. Frame state -1. 0x005A4720.

## 3. Turf items and rewards

**`DrugWarsHUD::DrugWarsHUDTurfMenuItem` slots 1 and 2, 0x005B3390 and 0x005B3450 (185 bytes each, no arguments).** Table
0x0074FF28. The two differ only in the constants named below. Floats: 75.0 at 0x00753B38, 200.0 at 0x00753B34, 300.0 at 0x00753B3C.

1. The fade (SPEC-050): 0x005DB220 on the animation object +0x0C with (X, Y, 300.0, 0); slot 1 uses (75.0, 200.0), slot 2 uses
   (200.0, 75.0). Two of the three words are loaded into registers before `esi` and `edi` are saved, the third after. Then the animation object's slot 2 with 1.
2. When +0x34 is not null: its slot 31 with the colour 0x007D597C by partial registers (`ebx` saved around it).
3. When +0x30 is not null: its slot 29 with 0.
4. The meter embedded at +0x38 (`esi` is moved to it): its slot 11 (+0x2C) with a colour, zero-extended: 0x007D5988 for slot 1,
   0x007D59A0 for slot 2. 0x005A2750 on it with the colour 0x007D598C (slot 1) or 0x007D59A4 (slot 2), zero-extended. 0x005A2720 on
   it with 0. Its slot 10 (+0x28) with 0.

**`PauseMenuPageRewards::PauseMenuPageRewardsItem` slot 5, 0x005E5070 (183 bytes, `ret 4`).** Table 0x0075929C. The argument D;
its +0x08 is the reward number (kept in `edi`, read again for the second question).

1. When +0x34 is not null: its slot 39 with (0x00491A70 ("PauseGetRewardName( %i );", the number), 0, 0); the zeros are pushed
   first and the format call's two arguments cleaned after it.
2. Nothing more when +0x38 is null.
3. When `IsNonEmptyNonExcludedName` on 0x00491A70 ("PauseRewardIsRanged( %i );", the number) is true: the text is "[PAUSE_ON]" when
   the same test on "PauseIsRewardActive( %i );" is true, else "[PAUSE_OFF]" (the address is chosen into `eax`); +0x38's slot 39 with
   (that text, 0, 0). Otherwise +0x38's slot 39 with ("[REWARDS_DOIT]", 0, 0).
4. A tail jump to +0x38's slot 17 with 1, written over the argument slot.

## 4. HUD members

**`DrugWarsHUD` slot 29, 0x005C33E0 (183 bytes).** Table 0x00753494. First the base's slot 29 (0x005A3870). Then, by
`FindObjectByName` (0x00438F20): +0x7C "drugwarsfrontlayer", +0x80 "drugwarsfrontstatlayer", +0x84 "drugwarsfrontattacklayer",
+0x88 "drugwarsfrontstatuslayer", +0x8C "DrugWarsConfirmLabel", +0x90 "DrugWarsCancelLabel", +0x94 "DrugWarsFrontStatusText",
+0xA8 "TurfOverlays"; the eight calls are cleaned together (0x20). Then numbers 1 to 4: +0xAC onward = "MP_turfOverlay%i", with the
number in `esi` (which held this), formatted by 0x004C0D70.

**0x005B80F0 (182 bytes, no arguments), filed under `EmpireHUD`.** Sixteen bytes of locals hold four text objects. `ebx` holds this.
Nothing happens when +0x6C is null.

1. For the index 0 to 3 (the number = index + 1 in `edi`): local[index] = "E_GoalText%i"; when found, its slot 39 with (the empty
   text 0x0072FC64, 0, 0).
2. L = "EmpireConfirmLabel".
3. When (+0x6C)'s +0x38 + +0x28 is 2 and byte +0x7D is set: local[0], when not null, gets slot 39 with
   ("[NO_OPTION_IN_DISTMISSION]", 0, 0); L, when not null, gets slot 17 with 0; return.
4. Otherwise L, when not null, gets slot 17 with 1; then a tail jump to the unmatched 0x005B6B70 on this.

**`ErrorHandlerHUD` slot 35, 0x005C3850 (180 bytes, `ret 0xC`).** Table 0x0075388C. Arguments: a byte A, a word B, a third not
read. P is this + 0x64, or null for a null this (tested for each use).

1. When the base's slot 35 (0x005A3AF0) with (A, B, 0) gives non-zero, return 1.
2. D = the data broker (0x00430570).
3. A set: 0x00430920 on D with (0xE1, P, 0), then (0xE2, P, 0); the second is written twice as in SPEC-059 (`TargetHUD`), each copy
   with its own return of 0.
4. A clear: 0x004309D0 on D with (0xE2, P), then with (0xE1, P). Return 0.

**0x005C9300 (181 bytes, `ret 4`), filed under `MissionCompleteHUD`.** The argument is a byte F; its stack slot is reused for a
whole number. One local L. The meter object is +0xE4.

1. R = the unmatched 0x004317D0 (no arguments). L = the cdecl 0x00431790 (R + 1).
2. D = 0x00430580 on the data broker with (0x5A, R) (both pushed before the broker is fetched).
3. X = 0x00430580 on the broker with (4, 0) when F is set; otherwise the unmatched 0x00431810 (no arguments).
4. The meter's slot 11 (+0x2C) with (0x96, 0, 0); X − D is stored into the argument slot between the pushes and the call.
5. 0x005A2750 on the meter with (0x32, 0, 0). The meter's slot 4 (+0x10) with L as a float.
6. X − D as a float is pushed; then the meter's slot 2 (+0x08) when F is set, else its slot 1 (+0x04); each branch returns on its
   own.
