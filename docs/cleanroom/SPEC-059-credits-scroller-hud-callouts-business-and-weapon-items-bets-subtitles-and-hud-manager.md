# SPEC-059: the credits scroller, HUD callouts, business and street weapon items, the drug wars and balls HUDs, targeting, the blackjack bet, subtitles and the HUD manager, 12 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-058, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** SPEC-049 to SPEC-051 and SPEC-058 (HUD elements, their text slots, the data broker) are used here. Table
slots are counted from 0. Text-object slots: 17 (+0x44) show or hide, 29 (+0x74), 30 (+0x78), 33 (+0x84) and 34 (+0x88) the
position pair as in SPEC-058, 39 (+0x9C) set the text. 0x00491A70 is the cdecl that formats and evaluates script text and returns
text; 0x004A4500 is the cdecl that plays a frontend sound by name.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `PauseMenuPageCredits` | 0x005A2C70, 0x005A2D20 | 1 |
| `HUDCallout2`, `DrugWarsHUD` | constructors 0x005D8170, 0x005C3600 | 2 |
| `BusinessHUD::BusinessHUDMenuItem` | slot 5 0x005B43C0 | 3 |
| `StreetWeaponHUD` | 0x005B9F00 | 3 |
| `TargetHUD` | slot 44 0x005D5220 | 3 |
| `HUDBalls` | slot 59 0x005C8080 | 4 |
| `BlackjackHUD` | slot 3 of the table at +0x28, 0x0059CD20 | 4 |
| `HUDSubtitle` | 0x005D6CA0 | 5 |
| `HUDManager2` | slots 1 and 3, 0x005A5480 | 5 |

**12 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. The credits scroller (two helpers filed under `PauseMenuPageCredits`)

Layout of the scroller (this): +0x04 / +0x08 / +0x0C a list of text objects (begin, end, capacity), +0x34, +0x38 the next line
number, +0x3C, a 16-bit x at +0x40, 16-bit values at +0x42 and +0x44 (the line height), a byte +0x46. The line text comes from the
unmatched 0x005A2BD0 (number, 0, 1), which formats "PauseGetCreditsLine( %i );".

**0x005A2C70 (167 bytes, no arguments), the reset.** Two locals L0 (lower) and L1.

1. +0x3C, +0x38, +0x34 = 0 (in that order). Nothing more when the list is empty.
2. The first object O: slot 34 with (L1's address, L0's address); slot 33 with (L1, the 16-bit +0x40, pushed in `eax`); slot 29
   with byte +0x46.
3. L0's low half = the 16-bit +0x40.
4. Every entry from the first (the first again included) to the end (kept in `ebx`), skipping nulls: slot 33 with (L1, L0) and slot
   29 with byte +0x46. A six-byte `lea ebx, [ebx]` pads the loop start.
5. The end = the begin (the list is emptied).

**0x005A2D20 (173 bytes, `ret 4`), adding a line.** The argument O is a text object; its own stack slot serves as a local S.

1. Nothing when the end equals the capacity, or when O is null.
2. When the list is empty: O's slot 34 with (S's address, +0x40's address); O's slot 30 with +0x46's address.
3. O is added at the end when the end is below the capacity (the end grows by 4; the store is skipped when the old end is null).
4. O's slot 34 with (S's address, +0x42's address). O's slot 33 with (S, the 16-bit +0x40 − +0x44 × +0x38, made with a 16-bit
   `imul` and `sub`).
5. O's slot 39 with (0x005A2BD0 on this with (+0x38, 0, 1)); O's table is read before that call. +0x38 grows by 1.

## 2. Two constructors

**`HUDCallout2` constructor 0x005D8170 (167 bytes, `ret 8`).** The two arguments are not used. Record 0x007B26B8, handler
0x00716A93, two states (0 the base part, 0x005A4720; 1 the list at +0x68, whose destructor is 0x005A2DD0). `ebx` = 0 throughout.

1. `HUDElement2::HUDElement2` (0x005A37F0) with (0, 7). The table 0x007567F4. Byte +0x64 = 0. Frame state 0. +0x68, +0x6C, +0x70 = 0.
   Frame state 1 (byte).
2. P = `radMemoryAlloc` (heap 7, 0x50 bytes). +0x68 = P. When P is not null: +0x6C = P, +0x70 = P + 0x50; otherwise both 0.
3. +0x7C onward, 20 words = -1 (`rep stosd`). +0xCC to +0xDC (five words) = 0.
4. The global 0x00829E88 = this. Return this.

**`DrugWarsHUD` constructor 0x005C3600 (173 bytes, `ret 8`).** No exception frame.

1. `HUDElement2::HUDElement2` with the two arguments. +0x64 = the `SubscriberInterface` table 0x0073D484; +0x68 = the
   `GenericScrollerInterface` table 0x0074C860.
2. With `eax` = 0: +0x6C to +0x94 (eleven words), +0xA0, +0xA4, +0xA8 = 0; byte +0xBC = 0.
3. Tables +0x00 = 0x00753494, +0x64 = 0x0075348C, +0x68 = 0x00753474.
4. +0x98, +0x9C, +0xAC, +0xB0, +0xB4, +0xB8 = 0. Return this.

## 3. Items and screens

**`BusinessHUD::BusinessHUDMenuItem` slot 5, 0x005B43C0 (169 bytes, `ret 4`).** Table 0x007502B8. The argument D: a mission
number at +0x0C (`edi`) and a byte F at +0x10 (`bl`).

1. When the text object +0x34 is not null: with F set, its slot 39 with (0x00491A70 ("ML_GetMissionName( %i );", the number), 0, 0);
   the two zeros are pushed before the format call, whose own two arguments are cleaned after it. With F clear, its slot 39 with
   ("[BUSINESS_DIALING]", 0, 0).
2. When the object +0x38 is not null:
   a. With F set and the list at (its +0x28)'s +0x34 / +0x38 longer than one entry (the byte length, masked with -4, above 4): the
      unmatched 0x00438190 on +0x38 with the C library's `atoi` (import slot 0x0072F1F0) on 0x00491A70 ("ML_GetMissionType( %i );",
      the number); the three arguments are cleaned together.
   b. A tail jump to +0x38's slot 17 with (F is not 0, made with `setne` and written over the argument slot).
3. Otherwise return.

**0x005B9F00 (173 bytes, no arguments), filed under `StreetWeaponHUD`.** K = +0xF8; the menu M = the word at +0xBC + 4K (read again
before each use). Nothing happens unless K is 1.

1. I = slot 7 (+0x1C) on M. When 0x005DBF70 on M is not above 0: 0x004A4500 ("neg"), return.
2. 0x00491A70 ("WM_SetInventoryData(%i, %i, %s, %i);", K, I's +0x0C, the stored text at 0x00751AB0 (the word count with a double quote on each side), 0); one
   clean of 0x14.
3. M's slot 10 (+0x28). The embedded object +0x64's slot 2. The unmatched 0x005C5320 on M.
4. `FrontendPlaySound` (0x004A44D0) with "wi_select_autoshotgun". A tail jump to the unmatched 0x005B96A0 on this.

**`TargetHUD` slot 44, 0x005D5220 (174 bytes, `ret 4`).** Table 0x00755F4C. P is this + 0x64, or null when this is null (the test
is repeated for each use).

1. When `HUDElement2::ActivateElement` (0x005A3D20) with the argument gives non-zero, return 1.
2. B = the data broker (0x00430570). V = 0x005D44A0 on this with (0x00430580 on B with (0x7C, 0)).
3. When V is above -1 and differs from +0xBC: +0xBC = V; 0x005D48C0 on this with V; bit 1 of byte +0x60 is set.
4. 0x00430920 on B with (0xDE, P, 0), then with (0x7A, P, 0), then with (0x7C, P, 0). The last call is written twice, once for
   this not null and once with P as 0 (pushed from a cleared `eax`), each with its own return of 0.

## 4. Two HUD members

**`HUDBalls` slot 59, 0x005C8080 (176 bytes, no arguments).** Table 0x00753E6C. Record 0x007B20A0, handler 0x007164BB, one state
(the `new` block, freed by `OperatorDelete`).

1. M = `OperatorNew` (0x24 bytes); `edi` = 0 and frame state 0; when M is not null, `edi` = the unmatched 0x005A2390 on it (a
   `GenericP3DMeter` constructor). Frame state -1.
2. M's slot 9 (+0x24) with +0x6C; slot 10 (+0x28) with +0x88; slot 11 (+0x2C) with (+0x8C, +0x90, +0x94).
3. +0x68 = M. +0xA8 = the +0x4C of 0x004BF5D0 on the object 0x008288F0 with the global 0x008288F4.
4. Slot 62 (+0xF8) on this.

**`BlackjackHUD` slot 3 of the table 0x0074C890 (the one at +0x28), 0x0059CD20 (175 bytes, no arguments).** Offsets are from the
pointer the slot receives. The sibling that lowers the bet is in SPEC-050. Nothing happens unless +0x88 is 0.

1. The limit (`edi`) = 5000. `Con::evaluate` (0x004922D0) ("IsInvestmentOwned('Sports');", 0, 0, 0, -1); when
   `IsNonEmptyNonExcludedName` (0x004C05C0) on the result is true, the limit = 50000. One clean of 0x18 for both.
2. S = +0x98. When +0x94 is not above +0x90 − S and not above the limit − S (signed): +0x94 = +0x94 + S, and 0x004A4500 ("nuetral",
   spelled so in the game).
3. As in SPEC-050: +0x24's table is loaded; 1 and 0 are pushed; the cdecl 0x00437A40 (+0x94, "$", "") with its three arguments
   cleaned; slot 39 of +0x24 with (that text, 0, 1).
4. +0x94 as an int, stored as a float in a pushed slot, to slot 1 of the embedded object at +0x28.

## 5. Subtitles and the HUD manager

**0x005D6CA0 (176 bytes, `ret 4`), filed under `HUDSubtitle`.** The argument P points to a float (the frame time). Layout: +0x00 a
text box, +0x08 a text object, floats +0xB0 (the time shown) and +0xB4 (the time to show), bytes +0xB8 (active) and +0xB9 (closing),
+0xBC. Returns a byte.

1. When byte +0xB8 is 0, return 0.
2. The text box's slot 0.
3. Closing: when 0x005DAE30 on the text box gives non-zero, return 1. Otherwise the text object's slot 29 with 0 and slot 17 with 0;
   the unmatched 0x004384D0 on it with (the address of P's stack slot, set to 0 after the push, and 0); bytes +0xB9 = 0, +0xB8 = 0;
   return 0.
4. Not closing: when +0xB0 is not below +0xB4: +0xBC = 1; 0x005DBEB0 on the text box with (0x20, 1); byte +0xB9 = 1. Then +0xB0 =
   +0xB0 + the float at P. Return 1.

**`HUDManager2` slots 1 and 3, 0x005A5480 (177 bytes, `ret 8`).** Table 0x0074E76C. The first argument A is passed on; the second is
not used. Record 0x007B1768, handler 0x00715C88, one state: a local at frame offset -0x10 (cleanup 0x004B4250). 0x005E1BB0 is
the one-byte function (a bare `ret`) that many tables share; the local's construction and destruction each call it.

1. 0x005E1BB0 with 6 pushed and cleaned by the caller. Frame state 0 (from `ebx` = 0).
2. The list +0x18 / +0x1C: its count is taken once; for each index below it (a `lea ecx, [ecx]` pad), a non-null entry's slot 32
   (+0x80) with A.
3. When bit 1 of byte +0x58 is set, the same over the list +0x08 / +0x0C (a `nop` pad).
4. Frame state -1; 0x005E1BB0 again, with nothing pushed. Return 4.
