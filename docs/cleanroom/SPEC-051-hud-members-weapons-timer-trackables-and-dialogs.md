# SPEC-051: more HUD members: the look tutorial, weapon lists, tape item, mansion destructor, teleport and system dialog activation, debug info, image display, menu client, health, reputation cue, timer, trackables, mission readout and inventory selection, 21 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-050, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** read SPEC-048 (element slots 17, 29, 31, 39; colours), SPEC-049 (HUD constructors and
destructors, the interface parts at +0x64 and +0x68, owned objects) and SPEC-050 (the fade call). `HUDElement2`'s own
slots used here: slot 30 0x005A3A80 (named `ExoticsHUD2::vfunc_30`), slot 31 0x005A40D0, slot 35 0x005A3AF0, slot 36
0x005A42F0, slot 54 0x005A3990 (named `HUDElement2::ScalarDeletingDestructor`; in these tables it is the per-frame update
taking a time record). The data broker is fetched with the matched 0x00430570 (no arguments); its matched 0x00430580
takes (key, 0) and returns an int. The C library's `sprintf` is called through its import slot 0x0072F200.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `LookTutorialHUD` | constructor 0x005B7550 | 1 |
| `GenericWeaponHUD` (and the locker, sat-phone and street weapon HUDs) | slots 2 and 3 of the table at +0x64: 0x005BB2E0, 0x005BB380 | 2 |
| `HUDTapePlayer::HUDTapePlayerMenuItem` | slot 2 0x005BD8E0 | 3 |
| `PimpYourMansionHUD` | destructor 0x005BDCE0 | 3 |
| `TeleportHUD`, `SystemDialogBox` | slot 36 0x005C1DE0, slot 36 0x005D9ED0 | 4 |
| `HUDDebugInfo` | 0x005C2F70 | 5 |
| `HUDImageDisplay` | slot 35 0x005C4030 | 6 |
| `GenericMenuClient` | slot 10 0x005C5190 | 6 |
| `HUDHealth` | slot 37 0x005C6670 | 6 |
| `RepGainHUD` | slot 50 0x005CBDB0 | 7 |
| `HUDTimer` | constructor 0x005CEED0, 0x005CED60 | 8 |
| `HUDTrackable` (shared) | slot 54 0x005CF5F0, slot 59 0x005CF6F0 | 9 |
| `HUDMissionReadout` | slots 30, 44 and 59: 0x005CF880, 0x005CFF60, 0x005CFAF0 | 10 |
| `InvSelectionHUD` | constructor 0x005D02C0, slot 54 0x005D0410 | 11 |

**21 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. `LookTutorialHUD`: constructor 0x005B7550 (147 bytes, `ret 8`)

Table 0x00750FBC (no interface parts). Arguments N and A; A is not used.

1. H = the unmatched cdecl 0x0043CC30 with the word at 0x007D47A4 (a pointer to the text "Front-end Tutorial").
   `HUDElement2::HUDElement2` with (N, H).
2. With 0 in `ecx`: the table; +0x64 = 0; +0x68 = -2; +0x70 = 0; +0x74 = 0.
3. Eight bytes from +0x78 become 0, written through a pointer to +0x78 in this order: +0x78, +0x79, +0x7A, +0x7B, then
   (pointer moved on by 2) +0x7C, +0x7D, then (moved on by 2 twice) +0x7E, +0x7F. The pointer is then set back to +0x78.
   (Four two-byte members, built in place.)
4. +0x80 = 0, +0x84 = 0, byte +0x88 = 0, +0x8C = 0.
5. A loop of four, after a 7-byte `lea esp, [esp]` pad: byte 1 then byte 0 of each two-byte member become 0 again, the
   pointer moving on by 2. Return this.

## 2. `GenericWeaponHUD`: scrolling the weapon list, 0x005BB2E0 and 0x005BB380 (145 bytes each)

Slots 2 and 3 of the table at +0x64 of `GenericWeaponHUD` (0x0074DC3C) and of `LockerWeaponHUD`, `SatPhoneWeaponHUD`
and `StreetWeaponHUD`, so `this` is the object's address plus 0x64. Layout from there: +0x58 two menus, +0x60 two text
boxes, +0x94 the current index I. Every use re-reads I and the array entry.

**Slot 2, up.** Return unless the menu M (+0x58 + 4I) and the box B (+0x60 + 4I) are not null, the matched 0x005DBF70
on M is not 0, and M's +0x38 + M's +0x28 is above 0 (signed). Then:

1. Slot 2 of M with (0, the text "toggle" at 0x00751908).
2. B's +0x14 = M's +0x38. The matched 0x005C4D90 on B with M's +0x38 + M's +0x28.
3. Slot 62 (+0xF8) on the whole object (this − 0x64), then a tail jump to the unmatched 0x005B96A0 on it.

**Slot 3, down.** Return unless M and B are not null. Then, with M's +0x28 read into `ebx` before the call, C = 0x005DBF70
on M; return when M's +0x38 + that word is not below C − 1 (signed). Otherwise as slot 2, with slot 3 of M in step 1.

## 3. The tape item and the mansion destructor

**`HUDTapePlayer::HUDTapePlayerMenuItem` slot 2, 0x005BD8E0 (107 bytes).** Table 0x00751C58. The fade call with (200.0,
75.0, 300.0, 0), loading 300.0, 200.0, 75.0; when +0x30 is not null, slot 31 with the colour 0x007D5998 (`ebx` saved
inside the branch) and slot 29 with 0; when +0x38 is not null, slot 29 with 0.

**`PimpYourMansionHUD` destructor 0x005BDCE0 (148 bytes).** Tables 0x007520E4, 0x007520DC (+0x64), 0x007520C4 (+0x68);
handler 0x00715FE8. The function holds 0 in `ebx` (the frame state and the stores of 0 come from it).

1. The three tables. Frame state 0. The owned object +0x6C.
2. `edi` is saved; when +0x70 is not null: the empty shared function 0x005E1BB0 on it (its destructor), `OperatorDelete`
   on it, and +0x70 = 0. `edi` is restored.
3. The owned object +0x74. Frame state -1. 0x005A4720.

## 4. Two activations (slot 36, `ret 8`)

Both take a byte B (show) and a second argument X, and end by calling `HUDElement2`'s slot 36 (0x005A42F0) on this with
(B, X).

**`TeleportHUD` 0x005C1DE0 (84 bytes).** When B is not 0:

1. In the byte +0x59 of the object the global 0x00827508 points to, bit 5 becomes B's bit 0 (written as shift left by 5,
   `xor` with the byte, `and 0x20`, `xor` back into the byte).
2. When the callout HUD (global 0x00829E88) is not null and bit 3 of its byte +0x60 is set: the unmatched 0x005D7DB0 on it
   with -1.
3. The global byte 0x00822C1D = 1.

Then the slot 36 call; return whether its result is not 0 (`setne`).

**`SystemDialogBox` 0x005D9ED0 (110 bytes).** A 0 is pushed before the branch; it is the last argument of whichever call
follows. When B is not 0: the unmatched cdecl 0x0049BF00 (0x0049BE20 ("duck_menu"), 500, 0, 3, 0). Otherwise the
unmatched cdecl 0x0049B6A0 (0x0049BE20 ("duck_menu"), 500, 0, 0). (0x0049BE20 is cdecl with one argument.) Then the slot 36
call, whose result is returned as it is. Each branch has its own copy of the ending.

## 5. `HUDDebugInfo`: 0x005C2F70 (146 bytes, no arguments)

A 0x104-byte stack frame holding a text buffer. Layout used: +0x84 the text element.

1. S = the text "<none>"; G = 0. When the data broker is not null: S = `Con::evaluate` ("GetCurrentMissionName();", 0,
   0, 0, -1); then (0, 3) are pushed before the broker is fetched again, and G = 0x00430580 on it with them.
2. V = the matched 0x0063EFE0 (a float, stored to a local); W = the matched 0x0063F040 (a float).
3. `sprintf` (the buffer, "Mission: %s Stage: %d VS: %.2f VSM: %.2f", S, G, V and W widened to doubles). W is stored first
   into the space made for the doubles, then V.
4. Slot 39 of +0x84 with (the buffer, 0, 1).

## 6. Three element members

**`HUDImageDisplay` slot 35, 0x005C4030 (138 bytes, `ret 0xC`).** Arguments B (a byte) and two not read here.

1. When `HUDElement2`'s slot 35 on this with (B, 1, 1) gives non-zero, return 1.
2. When B is not 0: broker = 0x00430570. The unmatched 0x00430920 on the broker with (0xD6, P, 0), where P is this + 0x64 or
   null when this is null (the test is written out). Then (0, 0, 0x94) are pushed, 0x00430580 on the broker gives K (its
   arguments 0x94 and 0), and slot 59 (+0xEC) of this is called with (K, 0). Return 0.
3. When B is 0: (P, 0xD6) are pushed, the broker is fetched, and the unmatched 0x004309D0 on it is called with (0xD6, P).
   Return 0.

**`GenericMenuClient` slot 10, 0x005C5190 (69 bytes, no arguments), removing the current entry.** Layout: +0x04, +0x08 a
list (begin, end), +0x28 the current index I.

1. E = the list's entry I. When E is null, return 1.
2. Slot 0 of E with 1 (its deleting destructor).
3. The words after entry I are moved down by one (a loop written in place, with a `nop` pad), and the end goes back by 4.
   Return 1.

**`HUDHealth` slot 37, 0x005C6670 (114 bytes, `ret 8`).** Table 0x00754404 (base `HUDMeterWithIcon`).

1. When `HUDMeterWithIcon::vfunc_37` (0x005C6420) on this with the two arguments gives non-zero, return 1.
2. When +0x98 is not null: slot 17 of it with 1 when `IsNonEmptyNonExcludedName` on `Con::evaluate`
   ("IsUsingGameCheat();", 0, 0, 0, -1) is true, otherwise with 0 (two separate calls).
3. When +0x78 is not null: slot 17 of it with 1. Return 0.

## 7. `RepGainHUD` slot 50, 0x005CBDB0 (141 bytes, no arguments), the reputation cue

A record R of 0x1C bytes on the stack and a key local L. The function holds 0 in `ebx`.

1. R's words +0x00, +0x04, +0x08 and its byte +0x18 become 0. The unmatched 0x0043FEE0 on L with "MusicComposition".
2. R's +0x00 and +0x04 = L's two words. R's +0x0C = 0, +0x10 = 1, +0x14 = 10, byte +0x18 = 1. These stores are
   interleaved with the pushes of the next call.
3. The matched cdecl 0x004A4C00 (R's address, "CUE_reputation", 0).
4. The cdecl 0x0049BF00 (0x0049BE20 ("duck_fail"), 500, 0, 3, 0).

## 8. `HUDTimer` (tables 0x00755194, 0x0075518C at +0x64)

**Constructor 0x005CEED0 (112 bytes, `ret 8`).** The `SubscriberInterface` table; the words +0x68, +0x6C, +0x70, +0x74; the
bytes +0x78, +0x79, +0x7A; the words +0x7C to +0x90; the two tables; then +0x94 = 1.

**0x005CED60 (113 bytes, `ret 4`), showing a time.** The argument is a time in milliseconds.

1. S = the time ÷ 1000 and M = S ÷ 60, both signed, written as multiplications by 0x10624DD3 (shift 6) and 0x88888889
   (with the add, shift 5); the seconds are S − 60 × M, written as M × 15 × 4.
2. `sprintf` (an 8-byte local buffer, "%2i:%02i", M, the seconds).
3. When +0x6C is not null: slot 39 of it with (the buffer, 0, 1).

## 9. `HUDTrackable` slots shared by the cash, drugs and mission readouts

**Slot 54, 0x005CF5F0 (124 bytes, `ret 4`).** Shared by `HUDTrackable` (0x007552D4), `HUDCashReadout`, `HUDDrugsReadout` and
`HUDMissionReadout`. Layout used: +0x84 and +0x88 two animation objects. The argument T is a time record. A byte K starts
at 1 in `bl`.

1. When bit 0 of +0x60 is clear (tested against `bl`), return.
2. `HUDElement2`'s slot 54 with T.
3. When slot 2 of +0x84 (no arguments) gives non-zero: slot 1 of +0x84 with T. Otherwise K = 0.
4. When +0x88 is null: when K is 0, clear bit 0 of +0x60. Return.
5. Slot 2 of +0x88 with (whether K is 0). Then, when K is 0 and slot 1 of +0x88 gives non-zero, clear bit 0 of +0x60 and
   return. Otherwise slot 0 of +0x88 with T and return.

**Slot 59, 0x005CF6F0 (33 bytes, `ret 4`).** Shared by the first three. When +0x74 is not null: slot 29 of it with
`_ftol2` of the float argument.

## 10. `HUDMissionReadout` (table 0x00755614)

Layout used: +0x70 a four-byte text, +0x74 an element, +0x80 the mode, +0xA0 a text element, +0xA4 a 0x20-byte text.

**Slot 30, 0x005CF880 (115 bytes, `ret 4`).** The argument R is a record; D = R's word +0x04.

1. The matched cdecl 0x006DE9B0 (+0xA4, D + 0x08, 0x20) and 0x006DE9B0 (+0x70, D + 0x28, 4); the stack is cleaned once.
2. When +0xA0 is not null and the text at +0xA4 is not empty (its length is counted by a loop written in place, after a
   `nop` pad, and stored into R's argument slot): slot 39 of +0xA0 with (+0xA4, 0, 0).
3. `HUDElement2`'s slot 30 on this with R.

**Slot 44, 0x005CFF60 (101 bytes, `ret 4`).** Argument A. A 0 is pushed first; it is the second argument of the broker call
in either branch.

1. Mode 1: V = 0x00430580 on the broker with (0x18, 0). Other modes: V = 0x00430580 with (0x1B, 0). Each branch has its own
   copy of the rest of this step: when V is below 0, the unmatched 0x005CF960 on this with -1, and return 1.
2. Return whether `HUDTrackable::ActivateElement` (0x005CFC50) on this with A gives non-zero (`setne`).

**Slot 59, 0x005CFAF0 (69 bytes, `ret 4`).** As 0x005CF6F0 for +0x74 (`ebx` saved inside that branch), then the same for
+0xA0.

## 11. `InvSelectionHUD` (tables 0x007558CC, 0x007558B4 at +0x64)

**Constructor 0x005D02C0 (110 bytes, `ret 8`).** The empty `GenericScrollerInterface` table 0x0074C860 at +0x64 (no
`SubscriberInterface` here). With 0 in `eax` and 1 in `cl`: +0x1A8, +0x1AC, +0x1B0, +0x1B8, +0x1C0, +0x1C4, +0x1C8 become 0;
the two tables; bytes +0x1B4 and +0x1BC = 1; the global word 0x00828EFC = this. Return this.

**Slot 54, 0x005D0410 (106 bytes, `ret 4`).** Layout used: +0x1B4 a byte "done", +0x1B8 a float time, +0x1C4 and +0x1C8 two
animation objects. The argument T is a time record (its +0x08 the time step). It does not call the base slot 54.

1. When bit 3 of +0x60 is clear, return.
2. When +0x1C4 is not null: slot 1 of it with T.
3. When +0x1C8 is not null: slot 1 of it with (T, whether +0x1B4 is 0).
4. When +0x1B4 is 0: +0x1B8 = T's +0x08 + +0x1B8 (stored with `fst`); when that is above 450.0 (0x007558A8), +0x1B4 = 1.
