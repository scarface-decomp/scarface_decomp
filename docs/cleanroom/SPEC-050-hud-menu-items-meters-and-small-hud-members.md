# SPEC-050: HUD menu items, meters, the text scroller and the numeric field, and small members of the blackjack, fight-betting, drug-wars, map, look-tutorial and error HUDs, 21 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-049, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** read SPEC-048's shared facts first: the element slots 17, 29, 31 and 39, the item layout
(+0x30, +0x34 and the other element pointers), and how a colour from the table at 0x007D597C is passed (including
where `ebx` is saved). Colours used here: 0x007D597C (highlight), 0x007D5984, 0x007D5990 (normal), 0x007D5998.
`_ftol2` (0x0070297C) is the compiler's float-to-int helper; it appears wherever the source converts a float to an
int. The matched 0x00491A70 formats and evaluates script text and returns text.

**The fade call.** Four items call the matched 0x005DB220 on their embedded animation object at +0x0C with three
float words copied from the globals 0x00753B34 (200.0), 0x00753B38 (75.0) and 0x00753B3C (300.0) and a final 0,
then slot 2 of that object with 1. The three globals are loaded into registers in different orders, so their order
is given for each one.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `ExoticsHUD2::ExoticsHUDMenuItem` | slot 2 0x0059F190 | 1 |
| `DrugWarsHUD::DrugWarsHUDFrontMenuItem` | slots 1 and 2, 0x005B3530 and 0x005B35A0 | 1 |
| `VehicleSelectionHUD::VehicleSelectionHUDMenuItem` | slot 2 0x005B4020 | 1 |
| `PimpYourMansionHUD::PimpHUDMenuItem` | slots 1, 2 and 5: 0x005B67F0, 0x005B6850, 0x005B6760 | 2 |
| `BusinessHUD::HenchmenMenuItem` | slot 5 0x005B21A0 | 3 |
| `GenericBarMeter` | slots 2 and 10, 0x005A2B50 and 0x005A26C0 | 4 |
| `DrugWarsHUD::DrugWarsHUDTurfMenuItem` | 0x005A2720 | 4 |
| `GenericTextScroller` | slots 2 and 3, 0x005A3300 and 0x005A3350 | 5 |
| `NumericTextField` | 0x005A6C40, 0x005A6DA0 | 6 |
| `BlackjackHUD`, `FightBettingHUD` | slot 2 and slot 3 of the scroller table: 0x0059CCA0, 0x005A08A0 | 7 |
| `MapHUD2` | slot 31 0x005A9090 | 8 |
| `DrugWarsHUD` | 0x005B0AF0 | 8 |
| `LookTutorialHUD` | 0x005B63F0 | 8 |
| `ErrorHandlerHUD` | 0x004F75F0 | 8 |

**21 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Items with a fade

**`ExoticsHUD2::ExoticsHUDMenuItem` slot 2, 0x0059F190 (107 bytes), "unhighlight".** Table 0x0074CF34.

1. The fade call with (200.0, 75.0, 300.0, 0); the globals are loaded in the order 300.0, 200.0, 75.0.
2. When +0x30 is not null: slot 31 with the colour 0x007D5998 (`ebx` saved inside the branch), then slot 29 with 0.
3. When +0x3C is not null: slot 29 with 0.

**`DrugWarsHUD::DrugWarsHUDFrontMenuItem` (table 0x0074FF44), slot 1 0x005B3530 and slot 2 0x005B35A0 (97 bytes
each).** Both: the fade call; then, when +0x34 is not null, slot 31 with the highlight colour (`ebx` saved inside
the branch); then, when +0x30 is not null, slot 29 with 0. They differ only in the fade's arguments: slot 1 passes
(75.0, 200.0, 300.0, 0), loading 300.0, 75.0, 200.0; slot 2 passes (200.0, 75.0, 300.0, 0), loading 300.0, 200.0,
75.0.

**`VehicleSelectionHUD::VehicleSelectionHUDMenuItem` slot 2, 0x005B4020 (122 bytes).** Table 0x007501FC. `ebx` is saved
at the start.

1. When +0x34 is not null: slot 31 with the highlight colour.
2. The fade call with (200.0, 75.0, 300.0, 0), loading 300.0, 75.0, 200.0; `edi` is saved just before it and restored
   just after the slot 2 call.
3. When +0x30 is not null: slot 31 with the colour 0x007D5998, then slot 29 with 0.

## 2. `PimpYourMansionHUD::PimpHUDMenuItem` (table 0x007511CC)

**Slot 1, 0x005B67F0 (82 bytes).** `ebx` saved at the start. +0x34: slot 31 with the highlight colour. +0x30: slot 31
with the colour 0x007D5984, then slot 29 with 0x80.

**Slot 2, 0x005B6850 (79 bytes).** The same shape: +0x34 with the normal colour; +0x30 with the colour 0x007D5998,
then slot 29 with 0.

**Slot 5, 0x005B6760 (130 bytes, `ret 4`).** The argument R is a record. A one-word local X.

1. R's words +0x10 and +0x14 are loaded first. When +0x34 is null, return.
2. T = 0x00491A70 ("DEC_GetExoticTBE( %i, %i );", R's +0x10, R's +0x14). Slot 39 of +0x34 with (T, 0, 0).
3. X = 0 and a second word Y, kept in R's argument slot, = 0. Slot 34 (+0x88) of +0x34 with (X's address, Y's address).
4. K = 0x37 when R's word +0x0C is -1 or less (signed), otherwise 0x3C (made with `setle`, `sub 1`, `and 5`, `add
   0x37`). Slot 33 (+0x84) of +0x34 with (K, Y).

## 3. `BusinessHUD::HenchmenMenuItem`: slot 5, 0x005B21A0 (88 bytes, `ret 4`)

Table 0x007502D4. The argument R is a record. Layout used: +0x34, +0x38, +0x3C three element pointers, +0x4C the
selected index.

1. +0x4C = R's word +0x24.
2. For I from 0 to 2, with E the element pointer at +0x34 + 4 × I, when E is not null: the alpha is chosen and
   passed to slot 29 of E.
   * When the matched 0x00401260 on R (called again for each I) gives non-zero: 0x4B when R's byte +0x20 + I is not
     0, otherwise 0 (`neg`, `sbb`, `and eax, 0x4B`).
   * Otherwise: 0x4B when I differs from +0x4C, otherwise 0xFF (`setne`, `sub al, 1`, `and al, 0xB4`, `add al,
     0x4B`; only `al` is set).

## 4. Meters

**`GenericBarMeter` (table 0x0074DADC, base `GenericMeter`).** Layout used: +0x04 a value, +0x08 the most, +0x10 and
+0x14 two element pointers, +0x20 a word.

**Slot 10, 0x005A26C0 (63 bytes, `ret 4`).** The argument F is a float. When +0x10 is not null: slot 29 of it with
`_ftol2` (F). When +0x14 is not null: the same for it. In each branch F is loaded before the element's table.

**Slot 2, 0x005A2B50 (95 bytes, `ret 4`), setting the value.** The argument F is a float.

1. +0x20 = 0.
2. F is held between 0.0 (0x0072F994) and the most (+0x08), with compares written in place: kept when it is not
   below 0.0 and not above the most; otherwise 0 when it is not above the most, and the most when it is. The result is
   stored into F's argument slot.
3. The unmatched 0x005A27E0 (`GenericMeter`'s slot 2) on this with that value.
4. F's argument slot = +0x04; then a tail jump to the unmatched 0x005A25B0 on this, which takes that slot as its
   argument.

**0x005A2720 (33 bytes, `ret 4`), filed under `DrugWarsHUD::DrugWarsHUDTurfMenuItem` by its callers.** When +0x14 is
not null: slot 29 of it with `_ftol2` (F).

## 5. `GenericTextScroller` (table 0x0074DB34): slots 2 and 3, 0x005A3300 and 0x005A3350 (66 and 64 bytes)

Layout used: +0x4C a float, +0x53 a byte, +0x54 a float speed. Both, in this order: load +0x54; byte +0x53 = 0; add 0.2
(0x007495EC); +0x4C = 1.0; store the sum to +0x54 with `fst`; when it is not below 12.0 (0x0074DB10), +0x54 = 12.0
(written as the word 0x41400000). Then the unmatched 0x005A2F60 on this with `_ftol2` (+0x54): slot 2 passes the
result negated (`neg`), slot 3 passes it as it is.

## 6. `NumericTextField`

**0x005A6C40 (80 bytes, `ret 8`), one digit of a number.** `ecx` is not read. Arguments A and I.

1. T = the unmatched cdecl 0x004C0CE0 (A), a text. L = its length, counted by a loop written in place.
2. When I is above L (signed), return 0.
3. A two-byte text is built in A's argument slot: T's byte at L − I, then 0. Return the C library's `atoi` on it
   (import slot 0x0072F1F0).

**0x005A6DA0 (101 bytes, no arguments), the number from fifteen digits.** Thiscall.

1. A 16-byte local buffer is zeroed, one word at a time, with the stores interleaved with the register saves.
2. For fifteen words from +0x20: V = the word, made positive when it is negative (`neg`); D = V mod 10 (signed
   `idiv`); the matched cdecl 0x006DEA00 (the buffer, 0x004C0CE0 (D), 16). A two-byte `mov edi, edi` pads the loop's
   start.
3. Return `atoi` on the buffer.

## 7. Two members on the scroller part (+0x28)

Both are slots of the table at +0x28 (a `GenericScrollerInterface` part), so `this` below is the object's address
plus 0x28 and offsets are from there.

**`BlackjackHUD` slot 2 of 0x0074C890, 0x0059CCA0 (116 bytes).** When +0x88 is not 0, return.

1. When +0x94 is above +0x98 (signed): +0x94 = +0x94 − +0x98, and the matched cdecl 0x004A4500 with the text "nuetral"
   (spelled so in the game).
2. The table of the element +0x24 is loaded; 1 and 0 are pushed for the slot call; then the unmatched cdecl 0x00437A40
   (+0x94, "$", ""), whose three arguments are cleaned up after it; slot 39 of +0x24 with (that text, 0, 1).
3. +0x94 is loaded as an int (`fild`), stored as a float in a pushed slot, and passed to slot 1 of the embedded object at
   +0x28.

**`FightBettingHUD` slot 3 of 0x0074D174, 0x005A08A0 (140 bytes).** Layout used: +0x188 a most, +0x18C an index I (0 or
1), +0x190 an amount A, +0x1E0 two words, the bets.

1. M = 25000 (0x61A8). When `IsNonEmptyNonExcludedName` on `Con::evaluate` ("IsInvestmentOwned('Sports');", 0, 0, 0, -1)
   is true, M = 250000 (0x3D090). The stack of both calls is cleaned once.
2. B = the bet word for I. When B is not above M − A and is below +0x188 (signed): the bet word for I goes up by A.
3. The bet word for (I + 1) mod 2 becomes 0; the remainder is signed, written with `and 0x80000001` and the usual fix-up.
4. A tail jump to the matched 0x005A00D0 on the whole object (this − 0x28).

## 8. Small members of four HUDs

**`MapHUD2` slot 31, 0x005A9090 (50 bytes).** Table 0x0074F01C. M = `AllocateInHeap` (8, 7). With M:
`HUDMap2RestoreData::HUDMap2RestoreData` (0x005A8C20) on M, and +0x4C = the result. Without: +0x4C = 0. Each branch ends
with its own tail jump to 0x005A40D0 (`HUDElement2`'s slot 31) on this.

**`DrugWarsHUD` 0x005B0AF0 (124 bytes, no arguments), showing the turf marker.** Layout used: +0x6C a menu, +0x74 a
word, +0xAC four element pointers.

1. When +0x74 differs from +0x6C, return.
2. For each of the four element pointers that is not null: slot 17 with 0.
3. N = word +0x08 of what slot 7 of the menu returns. The unmatched cdecl 0x004C0880 on 0x00491A70 ("GetTurfProgress(
   %i );", N); its float result is popped and not used.
4. When the element pointer for N is not null: slot 17 with 1, then slot 29 with 200.

**`LookTutorialHUD` 0x005B63F0 (85 bytes, no arguments).** The global word 0x00829E88 points to the callout HUD. S = +0x68.

1. When S is 0: the unmatched 0x005D7DB0 on the callout with -1; return.
2. When S is above -2 and below 7 (signed): 0x005D7DB0 on the callout with -1; then the global is read again into `edi`;
   the unmatched 0x005D8470 on it with (8, 0x00491A70 ("GetLookTutorialStageTBE(%i);", +0x68 read again)).

**0x004F75F0 (50 bytes, `ret 4`), filed under `ErrorHandlerHUD` by its callers.** The argument B is a byte.

1. When the byte +0x2C equals B, or the word +0x10 is 0, return.
2. Byte +0x2C = B. When B is not 0: the matched cdecl 0x0042CAF0 with -1 (made by `or eax, -1` on the register holding
   B). Otherwise 0x0042CAF0 with the global word 0x007C8694. The single argument is cleaned up with `pop ecx`.
