# SPEC-048: the pause menu: page items, the main, home, options, credits, rewards, controller-config and save pages, 18 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-047, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** table slots are counted from 0 and found through the game's type information. The HUD
element slots used here are the ones SPEC-037 and SPEC-040 already use: slot 17 (+0x44) shows or hides (a byte),
slot 29 (+0x74) sets the alpha (an int), slot 31 (+0x7C) sets the colour (three bytes), slot 39 (+0x9C) sets the
text (text, 0, 1 on this page). The matched 0x00491A70 is a cdecl that formats its text with the further arguments
and evaluates it as script, returning text (SPEC-044 section 2 uses it too). **Read section 6 before you start on
0x005E3450**: it holds 28 bytes that are not instructions.

**Shared facts used on this page:**

* **Pages** derive from `PauseMenuPage` (and through it `HUDElement2`, `ScriptObject`, `ConsoleObject`), with a
  `GenericScrollerInterface` part at +0x64; their tables have 67 slots. +0x60 is a byte whose bit 0 says the page
  is active. +0x68 is the page's menu (an object with a table). The base page's slot 54 is the matched 0x005E1C10
  (the repository names it `PauseMenuPage::ScalarDeletingDestructor` because of the class map, but in these tables
  it is slot 54, the per-frame update, taking a time record); slot 59 is `PauseMenuPage::vfunc_59` (0x005E1D80),
  slot 60 `PauseMenuPage::vfunc_60` (0x005E1DD0), slot 45 `PauseMenuPage::DeactivateElement` (0x005E1CE0).
* **Items** derive from `PauseMenuPage::PauseMenuPageItem` and `GenericMenuItem`; their tables have six slots, slot 1
  "highlight" and slot 2 "unhighlight". Layout used: +0x30 and +0x34 two elements (pointers with tables), +0x38,
  +0x3C, +0x40 more element pointers, +0x44 a byte or (in the cheat item) an embedded object with a table.
* **Colours** are three bytes of a four-byte value in the game's data: 0x007D597C (the highlight colour),
  0x007D5988, 0x007D598C and 0x007D5990 (the normal colour). To set a colour the code loads the word, splits its
  low two bytes out of `al` and `ah`, loads the third byte straight from the address + 2, and calls slot 31 with
  (byte 2, byte 1, byte 0). The full registers are pushed. In the shared item slots `ebx` is saved inside the
  branch; in the cheat item's slots it is saved at the function's start.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `PauseMenuPage::PauseMenuPageItem` | slot 1 0x005E2040 and slot 2 0x005E20A0 (shared by six item tables) | 1 |
| `PauseMenuPageController::PauseMenuPageControllerItem` | slot 1 0x005E2580 | 1 |
| `PauseMenuPageControllerConfig::PauseMenuPageControllerConfigItem` | slots 1 and 2, 0x005E2A80 and 0x005E2AC0 (shared with the keyboard-config item) | 1 |
| `PauseMenuPageRewards::PauseMenuPageCheatItem` | slots 1, 2 and 5: 0x005E5520, 0x005E5570, 0x005E5220 | 2 |
| `PauseMenuPageDebug::PauseMenuPageDebugItem` | slot 5 0x005E3000 | 3 |
| `PauseMenuPageControllerConfig` | slot 45 0x005E2620 | 4 |
| `PauseMenuPageMain` | constructor 0x005E4110 | 5 |
| `PauseMenuPageHome` | slot 59 0x005E3450 | 6 |
| `PauseMenuPageOptions` | slot 54 0x005E41E0 | 7 |
| `PauseMenuPageCredits` | slot 54 0x005E2E70 | 8 |
| `PauseMenuPageRewards` | destructor 0x005E4820, slot 60 0x005E4E40, slot 61 0x005E4ED0 | 9 |
| `PauseMenuPageSerialize` | slot 64 0x005E5800 | 10 |

**18 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Item highlight and unhighlight

**0x005E2040 (89 bytes), slot 1 of `PauseMenuPage::PauseMenuPageItem` (0x00757994) and of the debug, options,
rewards, save and stats items.** Each step only when its pointer is not null:

1. +0x34: slot 31 with the highlight colour (0x007D597C).
2. +0x30: slot 29 with 150 (0x96).
3. +0x3C: slot 17 with 1. 4. +0x40: slot 17 with 1.

**0x005E20A0 (86 bytes), slot 2 of the same tables and of the controller item.** The same steps with the normal
colour (0x007D5990), alpha 0, and slot 17 with 0 for +0x3C and +0x40.

**0x005E2580 (93 bytes), slot 1 of `PauseMenuPageController::PauseMenuPageControllerItem` (0x00757B50).** As
0x005E2040, but steps 3 and 4 pass the byte +0x44 (read again for each) instead of 1.

**0x005E2A80 (57 bytes) and 0x005E2AC0 (54 bytes), slots 1 and 2 of
`PauseMenuPageControllerConfig::PauseMenuPageControllerConfigItem` (0x00757F10) and of the keyboard-config item.**
Only steps 1 and 2 of 0x005E2040 and of 0x005E20A0 respectively.

## 2. `PauseMenuPageRewards::PauseMenuPageCheatItem` (table 0x00759318)

**Slot 1, 0x005E5520 (80 bytes).** When +0x34 is not null: slot 31 with the highlight colour. When +0x30 is not
null: slot 31 with the colour 0x007D5988. Then slot 2 of the embedded object at +0x44 with 0.

**Slot 2, 0x005E5570 (102 bytes).** When +0x34 is not null: slot 31 with the highlight colour. When +0x30 is not
null: slot 31 with the colour 0x007D598C, then slot 29 of +0x30 with 200 (0xC8). Then on the embedded object at
+0x44: slot 3 with no arguments, then slot 2 with 1.

**Slot 5, 0x005E5220 (45 bytes, `ret 4`).** The argument R is a record. When +0x34 is not null: a two-byte text is
built in R's argument slot (R's byte +0x08, then 0), and slot 39 of +0x34 is called with (its address, 0, 1).

## 3. `PauseMenuPageDebug::PauseMenuPageDebugItem`: slot 5, 0x005E3000 (124 bytes, `ret 4`)

Table 0x00758468. The argument R is a record; N = R's word +0x08 (a cheat number).

1. S = 0x00491A70 ("PauseGetCheatName( %i );", N). When +0x34 is not null: slot 39 of +0x34 with (S, 0, 1).
2. B = `IsNonEmptyNonExcludedName` (0x004C05C0) on 0x00491A70 ("PauseCheatHasRangedValue( %i );", N); B is stored as
   a byte in R's argument slot.
3. V = 0x00491A70 ("PauseCheatGetRangedValue( %i );", N). The stack is cleaned once after these three cdecl calls.
4. When +0x38 is not null: slot 17 of +0x38 with B, then slot 39 of +0x38 with (V, 0, 1).

## 4. `PauseMenuPageControllerConfig`: slot 45, 0x005E2620 (45 bytes, `ret 4`)

Table 0x00757D8C. `Con::evaluate` ("SetConfigControllerConfigActionMap( false );", 0, 0, 0, -1); then
`PauseMenuPage::DeactivateElement` on this with the argument; return whether that result is not 0 (`setne`).

## 5. `PauseMenuPageMain`: constructor 0x005E4110 (91 bytes, `ret 8`)

Tables 0x00758A54 at +0x00, 0x00758A3C at +0x64, 0x00758A34 at +0x7C (a `SubscriberInterface` part). No exception
frame.

1. `PauseMenuPage::PauseMenuPage` (0x005E1B50) with the two arguments.
2. The empty `SubscriberInterface` table 0x0073D484 at +0x7C.
3. The three tables in the order +0x00, +0x64, +0x7C.
4. +0x80, +0x84, +0x88, +0x8C, +0x90 and +0x94 become 0. Return this.

## 6. `PauseMenuPageHome`: slot 59, 0x005E3450 (80 bytes, no arguments)

Table 0x007585B4. **This function holds two 16-byte blocks that are not compiled code:** each is a two-byte short
jump (`EB 0E`) over fourteen bytes of data. The first block (0x005E3458) holds the text "Ma0WyG1km!" and the bytes
71 01 00 00; the second (0x005E348E) holds "Ma0WyG1km" followed by the byte 0x22 and the same four bytes 71 01 00 00.
These are the only two such blocks in the whole program. They look like start and end marks placed in the source for
the copy protection, around the middle of the function. The project's rules forbid emitting bytes, so the
implementer should report this function rather than write the blocks; it is described here so that its code is known.

1. `PauseMenuPage::vfunc_59` (0x005E1D80) on this.
2. (The first block.)
3. W = word +0x08 of what slot 7 (+0x1C) of the menu (+0x68) returns.
4. The arguments (0xD1, W, 0) are pushed; then the data broker is fetched (the matched 0x00430570, no arguments) and
   the matched 0x004310C0 is called on it with those arguments.
5. The matched 0x005E3370 on this.
6. (The second block.) Return.

## 7. `PauseMenuPageOptions`: slot 54, 0x005E41E0 (94 bytes, `ret 4`)

Table 0x00758BBC. Layout used: +0x7C a byte, "a resolution change is waiting", +0x80 a float, the time it has waited.
The argument T is a time record (its +0x18 a float time step).

1. When bit 0 of +0x60 is clear, return.
2. 0x005E1C10 on this with T.
3. When the byte +0x7C is not 0: +0x80 = T's +0x18 + +0x80 (stored with `fst`). When that is not below 15000.0 (the
   constant at 0x00758B98): `Con::evaluate` ("PauseOptionResolutionTimeout();", 0, 0, 0, -1), +0x80 = 0, byte +0x7C = 0.

## 8. `PauseMenuPageCredits`: slot 54, 0x005E2E70 (92 bytes, `ret 4`)

Table 0x00758184. Layout used: +0xA8 an embedded object with a table, +0x100 a word passed to the two cdecls below.

1. When bit 0 of +0x60 is clear, return.
2. 0x005E1C10 on this with T; slot 1 of the embedded object at +0xA8 with T.
3. When the matched cdecl 0x0049AF90 (+0x100) gives 0: the value 1 is pushed first, as the third argument of the
   last call; a local held in T's argument slot is passed to the unmatched 0x004182B0 (thiscall, `ret 4`) with the
   text "credits"; then the unmatched cdecl 0x0049AF50 (+0x100, that result, 1).

## 9. `PauseMenuPageRewards` (table 0x007590BC; 0x007590A4 at +0x64)

Layout used: +0x7C an owned object (a text-entry box), +0x80 the mode (1 or 2).

**Destructor 0x005E4820 (101 bytes).** Exception frame: record 0x007B2C2C, handler 0x00716F48, one state for the base
part (0x005E1EF0, the base page's destructor).

1. The two tables. Frame state 0.
2. When +0x7C is not null: slot 0 of it with 1 (its deleting destructor), then +0x7C = 0.
3. Frame state -1. 0x005E1EF0 on this.

**Slot 60, 0x005E4E40 (136 bytes, no arguments).** When +0x7C or the menu (+0x68) is null, return.

1. Mode 1: when the matched 0x005DBF70 on the menu gives more than 0 (signed), `PauseMenuPage::vfunc_60` on this,
   then a tail jump to the matched 0x005E4AD0 on this.
2. Mode 2: C = slot 7 of +0x7C. When C is not null, its word +0x08 (a character code) steps on: 0x20 becomes 0x41,
   0x39 becomes 0x20, 0x5A becomes 0x30, anything else goes up by 1. Then the unmatched 0x005C5320 on +0x7C, and
   `FrontendPlaySound` (0x004A44D0) with the text "toggle" at 0x0074D020.

**Slot 61, 0x005E4ED0 (147 bytes, no arguments).** When +0x7C or the menu is null, return.

1. Slot 4 of the menu with (0, the text "toggle" at 0x00759098).
2. Mode 1: when 0x005DBF70 on the menu gives more than 0: I = slot 7 of the menu; when `IsNonEmptyNonExcludedName`
   on 0x00491A70 ("PauseRewardIsRanged( %i );", I's +0x08) is true: 0x00491A70 ("PauseToggleRewardActive( %i );",
   I's +0x08 read again), then a tail jump to 0x005C5320 on the menu.
3. Mode 2: slot 2 of +0x7C with (0, "toggle" at 0x00759098).

## 10. `PauseMenuPageSerialize`: slot 64, 0x005E5800 (72 bytes, no arguments)

Table 0x0075943C. Layout used: +0x8C the save slot chosen for deleting.

1. When the menu (+0x68) is null, return. I = slot 7 of the menu.
2. When the matched 0x00401260 on I gives 0, return.
3. The arguments (0, the text "[SGM_DELETECONFIRM]", 1, 6, 0, 0, 0, 0) are pushed; then +0x8C = I's +0x08; then the
   matched 0x005D9BA0 (no arguments) gives the dialog box, and `SystemDialogBox::OpenSystemDialog` (0x005DAAE0) is
   called on it with those arguments.
