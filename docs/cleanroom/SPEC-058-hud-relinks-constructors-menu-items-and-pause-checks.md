# SPEC-058: HUD relinks, constructors, a destructor, menu items, the frame-rate average and pause checks, 14 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-057, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** SPEC-049 to SPEC-051 (HUD elements and their text slots) are used here. Table slots are counted from 0.
Text objects: slot 39 (+0x9C) sets the text (text, two more arguments), slot 17 (+0x44) shows or hides, slot 29 (+0x74) is used
with 0 as in SPEC-050. Named objects are found with `FindObjectByName` (0x00438F20, cdecl); a numbered name is formatted first with
the cdecl 0x004C0D70 (pattern, number), and both calls' arguments are cleaned together.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `MissionCompleteHUD`, `HUDLoadingScreen`, `WeaponHUD` | slot 29 0x005C9560, 0x005D5E00, 0x005D5590 | 1 |
| `PimpYourMansionHUD`, `ExoticsHUD2` | constructors 0x005BDC30, 0x0059E2C0 | 2 |
| `HUDTimer` | destructor 0x005CEF50 | 2 |
| `InvSelectionHUD::InvMenuItem` | constructor 0x005D0830 | 2 |
| `ExoticsHUD2::ExoticsHUDMenuItem` | slot 5 0x0059E9E0 | 3 |
| `LockerWeaponHUD` | slot 44 0x005BBB30 | 3 |
| `TeleportHUD` | 0x005B08F0 | 3 |
| `HUDDebugInfo` | 0x005C3050 | 4 |
| `ErrorHandlerHUD` | 0x005C3AA0 | 5 |
| `PauseMenuPageSerialize` | slot 63 0x005E5760 | 5 |

**14 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Slot 29: finding the named parts

Each first calls the base's slot 29, `HUDElement2`'s 0x005A3870, on this. Numbered loops run with `eax` from 0 and the number
(`esi`) = `eax` + 1, ending when the number reaches the limit; the pointer into the array steps by 4.

**`MissionCompleteHUD` slot 29, 0x005C9560 (158 bytes).** Table 0x007545A4. `ebx` holds this.

1. Numbers 1 to 8: +0xC0 onward = "mcRep%i".
2. +0xE0 = "mcAddedIcon"; +0x94 = "mcAddedValue" (the store to +0xE0 sits between the two pushes; one clean of 8).
3. Numbers 1 to 6 (a `lea ecx, [ecx]` pad first): +0x7C onward = "mcTallyText%i"; when found, its slot 39 with ("[NOKEY]", 0, 1).

**`HUDLoadingScreen` slot 29, 0x005D5E00 (164 bytes).** Table 0x00756414. `ebx` holds this.

1. Numbers 1 to 3 (a `nop` pad first): +0x70 onward = "LP_HUDLoadingDot_%i".
2. For the number 1 to 3 (`edi`, the loop going on while it is not above 3; a jump over a six-byte `lea ebx, [ebx]` pad enters the loop): O =
   "LP_HUDSurrSpr%i"; O's slot 17 with 0; O's slot 29 with 0 (its table read again).
3. +0x7C = "LP_TMText"; +0x80 = "LP_LoadingText"; +0x84 = "LP_HintText" (one clean of 0xC).

**`WeaponHUD` slot 29, 0x005D5590 (166 bytes).** Table 0x0075620C.

1. +0x68 = "weapon icons"; +0x6C = "Clip"; +0x70 = "Ammo_Backing"; +0x80 = "Wepon info icon" (the game's spelling); +0x88 =
   "Weapon_numbers"; +0x84 = "SecondaryLayer"; +0x8C = "ReloadingLayer". The seven calls are cleaned together (0x1C).
2. Numbers 1 to 3: +0x74 onward = "secondaryBg%i". The number reuses `esi`, which held this; a jump over a six-byte pad enters
   the loop.

## 2. Constructors and a destructor

**`PimpYourMansionHUD` constructor 0x005BDC30 (156 bytes, `ret 8`).** Record 0x007B1AC4, handler 0x00715FE8, one state (the
base part, `HUDElement2`'s destructor 0x005A4720).

1. `HUDElement2::HUDElement2` (0x005A37F0) with the two arguments.
2. +0x64 = the `SubscriberInterface` table 0x0073D484; +0x68 = the `GenericScrollerInterface` table 0x0074C860.
3. With `eax` = 0: frame state 0; tables +0x00 = 0x007520E4, +0x64 = 0x007520DC, +0x68 = 0x007520C4.
4. +0x6C to +0x8C (nine words) = 0. Then +0x8C = the unmatched 0x00431600 (no arguments; the player's cash, as in the vehicle
   repair page). Return this.

**`ExoticsHUD2` constructor 0x0059E2C0 (162 bytes, `ret 8`).** No exception frame.

1. `HUDElement2::HUDElement2` with the two arguments. +0x64 = 0x0074C860.
2. With `eax` = 0 and `ecx` = -1 (made by `or`): +0x68, +0x6C, +0x70, +0x78, +0x80 and +0x90 to +0xB8 (eleven words) = 0; bytes
   +0xC0, +0xC1, +0xC2 = 0.
3. Tables +0x00 = 0x0074CC14, +0x64 = 0x0074CBFC. +0x74 = -1; +0xBC = -1. Return this.

**`HUDTimer` destructor 0x005CEF50 (165 bytes).** Record 0x007B2204, handler 0x00716668, one state (the base part).

1. Tables +0x00 = 0x00755194, +0x64 = 0x0075518C. `ebx` = 0; frame state 0.
2. +0x8C: when not null, `OperatorDelete` (0x0043CE70) on it and +0x8C = 0. The same for +0x88.
3. +0x84: when not null, the matched 0x0055C110 on it (a destructor, listed in `reports/names.json` under another class's
   name), then `OperatorDelete`, then +0x84 = 0.
4. Frame state -1. `HUDElement2`'s destructor 0x005A4720.

**`InvSelectionHUD::InvMenuItem` constructor 0x005D0830 (161 bytes, `ret 8`).** Record 0x007B2308, handler 0x00716748, one state
(the base part, `GenericMenuItem::~GenericMenuItem`, 0x005C4910).

1. `GenericMenuItem::GenericMenuItem` (0x005C4520) with the first argument. Frame state 0; the table 0x00755A00; +0x34 = the
   second argument.
2. P = `AllocateInHeap` (0x18 bytes, heap 0x16). When P is not null, the unmatched 0x005DBED0 on it with (1, 0x16); otherwise 0.
   No frame state covers this. +0x08 = P.
3. 0x004073F0 on P. 0x005DBE20 on +0x08 with (+0x34, 3). 0x004C0380 on +0x0C with +0x08.
4. When +0x30 is not null: its slot 29 with 0. Return this.

## 3. Menu items and screens

**`ExoticsHUD2::ExoticsHUDMenuItem` slot 5, 0x0059E9E0 (162 bytes, `ret 4`).** Table 0x0074CF34. The argument D carries two
words (+0x08, +0x0C, the second kept in `edi`) and a byte (+0x10, kept in a local). Two locals, L0 and L1.

1. When the text object +0x34 is not null:
   a. Its slot 39 with (the cdecl 0x00491A70 ("EM_GetExoticTBE( %i, %i );", D's +0x08, D's +0x0C), 0, 0).
   b. L1 = 0 and L0 = 0 (in that order); its slot 34 (+0x88) with (L1's address, L0's address).
   c. Its slot 33 (+0x84) with (0x55 when D's +0x0C is -1 or less, otherwise 0x64, L0). The colour is made without a branch:
      `setle`, take 1, mask 0x0F, add 0x55.
2. When +0x3C is not null: the unmatched 0x00438190 on it with (D's byte is not 0, made with `setne`).

**`LockerWeaponHUD` slot 44, 0x005BBB30 (154 bytes, `ret 4`).** Table 0x0074EE4C.

1. When `GenericWeaponHUD::ActivateElement` (0x005BAA00) with the argument gives non-zero, return 1.
2. N = the C library's `atoi` (import slot 0x0072F1F0) on 0x00491A70 ("WM_GetPlayerMaxWeight();"); both are cleaned together.
3. The title object +0x78's slot 39 with ("[WM_TITLELOCKERVENDOR]", 0, 0).
4. For N entries from +0xD0 (nothing when N is not above 0; counted down; a `lea ecx, [ecx]` pad): each object's slot 17 with 1.
5. 0x00438190 on +0xAC with 1, then on +0xB0 with 0. `FrontendPlaySound` (0x004A44D0) with "wi_select_semiautoshotgun". Slot 62
   (+0xF8) on this. Return 0.

**`TeleportHUD` 0x005B08F0 (163 bytes, no arguments).** Four locals L0 to L3 (in rising addresses). Nothing happens unless +0x90
is not null and +0x70 is 4.

1. Slot 0 on +0x90.
2. R = the unmatched 0x005A9870 on +0x8C with (L3's, L2's, L1's, L0's addresses). Nothing more when R is 0.
3. E = +0x78 (its table read first). Z = the cdecl 0x005AE480 with, first to last: E, R, the three words +0x7C to +0x84 by value,
   0, the addresses of L3, L2, L1, L0, then 1, -1, 1, 0. One clean of 0x38.
4. E's slot 17 with (Z is 0, made with `sete`).

## 4. The frame-rate average

**0x005C3050 (155 bytes, `ret 4`), filed under `HUDDebugInfo`.** The argument T is a frame time in microseconds. Layout: +0x68 to
+0x78 five whole samples, oldest first; +0x7C the average.

1. F = 1.0 (0x00763FFC) ÷ (T × 0.000001 (0x0073CBA8)). F + 0.5 (0x007644EC) is turned to an integer in place by chopping (the
   control word saved, bits 0x0C00 set, `fistp`, restored).
2. The five old samples are summed (+0x68 first). The samples move down: +0x70 = old +0x74, +0x74 = old +0x78, +0x68 = old +0x6C,
   +0x6C = old +0x70 (stored in that order), then +0x78 = the new sample, which is added to the sum.
3. +0x7C = the sum × 0.16666667 (0x00753444) + 0.5, chopped the same way.

## 5. Pause checks

`0x004F1010` returns the frontend manager (made on first use from 0x38 bytes of heap 7); its +0x10 is the current screen. 0x00484EA0
returns the global 0x00811E0C; 0x004F06B0 the global byte 0x00822BE5; 0x005E14B0 the global 0x0082A964.

**0x005C3AA0 (160 bytes, no arguments), filed under `ErrorHandlerHUD`.** Returns a byte. Layout: +0x68 a dialog, +0x6C a value,
bytes +0x70 and +0x71.

1. When byte +0x71 is set and the dialog's byte +0x60 has bit 8, return 1.
2. When byte +0x71 is set (otherwise): +0x6C = 0x005DAD20 on the dialog with +0x6C; 0x004F75F0 on the object at the global
   0x00823508 with 0; the frontend manager's 0x004F0FB0 with 0; bytes +0x70 and +0x71 = 0; return 1.
3. When the dialog's +0x138 is not 0: +0x6C = 0x005DA580 on the dialog with +0x6C; the frontend manager's 0x004F0FB0 with 1 (the 1
   is pushed before the manager is fetched); return 0.
4. When the current screen is 11 and 0x00484EA0's +0x3C is 0, return 0. Otherwise return 1 when the current screen (fetched again)
   is not 0, else 0.

**`PauseMenuPageSerialize` slot 63, 0x005E5760 (155 bytes, no arguments).** Table 0x0075943C.

1. Nothing when 0x004F06B0 gives non-zero, when 0x005E14B0's byte +0xA0 is not 0, or when +0x68 is null.
2. I = slot 7 (+0x1C) on +0x68. D = 0x00484EA0.
3. A byte B is 1 when: the current screen is 11, the word at (+0x7C) + I's +0x08 × 12 is 1 (made with `sete` and tested), and
   neither the clock object's (0x0080AC04) byte +0x48 nor its byte +0x44 has bit 0x40 (the bit held in `cl`). Otherwise 0.
4. When 0x00401260 on I gives non-zero and B is set: the frontend manager's 0x004F0D30; then 0x00485790 on D with (4, I's +0x08).
