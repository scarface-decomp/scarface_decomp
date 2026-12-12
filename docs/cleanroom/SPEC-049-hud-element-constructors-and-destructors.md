# SPEC-049: HUD element constructors and destructors (game over, laundering, teleport, business, empire, error handler, drug wars, image display, menu client, trackable, target, vice cop, weapon, loading screen, callout, system dialog, text scroller), 21 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-048, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** SPEC-039's notes on `HUDElement2` hold: `HUDElement2::HUDElement2` (0x005A37F0) takes the
same two arguments as each constructor here, and 0x005A4720 is the base destructor. None of these constructors has
an exception frame and each ends `ret 8` returning this. Each destructor has `push -1`, a handler and one state for
the base part (cleaned up by 0x005A4720) unless the section says otherwise.

**Shared facts used on this page:**

* **The two interface parts.** Many elements carry a `SubscriberInterface` part at +0x64 (empty table 0x0073D484)
  and some a `GenericScrollerInterface` part at +0x68 (empty table 0x0074C860). A constructor stores the empty
  tables right after `HUDElement2::HUDElement2`, zeroes its members, and then stores its own tables in the order
  +0x00, +0x64, +0x68. A destructor stores its own tables first.
* **Owned objects** are freed in place: when the member is not null, slot 0 of it with 1 (its deleting
  destructor), then the member becomes 0.
* **Lists** of three words (begin, end, capacity) are freed in place: end becomes begin; then, when begin is not
  null, the cdecl 0x006DC430 (7, begin), which the repository names `movie::BinkCallback::~BinkCallback` because
  the code is shared (SPEC-042 calls it the allocator's free).
* **The zeroing** in each constructor comes from one zeroed `eax`; bytes are stored from `al`. The order of the
  stores is given below because it changes the bytes.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Function | Section |
| :--- | :--- | :--- |
| `GameOverHUD` | constructor 0x005A1B80, destructor 0x005A1C30 | 1 |
| `LaunderCashHUD` | constructor 0x005A5040, destructor 0x005A4790 | 2 |
| `TeleportHUD` | constructor 0x005C1F10, destructor 0x005C1C90 | 3 |
| `BusinessHUD`, `EmpireHUD`, `ErrorHandlerHUD` | constructors 0x005C2DE0, 0x005C3790, 0x005C3A40 | 4 |
| `ViceCopHUD` | constructor 0x005D54E0, destructor 0x005D52D0 | 5 |
| `WeaponHUD`, `HUDLoadingScreen` | constructors 0x005D58E0, 0x005D6050 | 6 |
| `DrugWarsHUD`, `HUDImageDisplay`, `HUDTrackable`, `TargetHUD` | destructors 0x005C3340, 0x005C4420, 0x005CF390, 0x005D3F20 | 7 |
| `HUDCallout2`, `SystemDialogBox` | destructors 0x005D8230, 0x005DA610 | 8 |
| `GenericMenuClient`, `GenericTextScroller` | destructors 0x005C6160, 0x005A2ED0 | 9 |

**21 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. `GameOverHUD` (tables 0x0074D834, 0x0074D82C at +0x64)

**Constructor 0x005A1B80 (150 bytes).** The `SubscriberInterface` table; the sixteen words +0x68 to +0xA4 become 0 in
ascending order; the bytes +0xA8, +0xA9, +0xAA, +0xAB; then the two tables.

**Destructor 0x005A1C30 (133 bytes).** Record 0x007B1608, handler 0x00715B48. The two tables; frame state 0; the owned
objects +0x90, then +0x94; frame state -1; 0x005A4720.

## 2. `LaunderCashHUD` (tables 0x0074DE9C, 0x0074DE90 at +0x64)

**Constructor 0x005A5040 (102 bytes).** The `SubscriberInterface` table; the words +0x68 to +0x88 in ascending order;
the byte +0x8C; the words +0x90 and +0x94; then the two tables.

**Destructor 0x005A4790 (101 bytes).** Record 0x007B16C4, handler 0x00715BE8. The two tables; frame state 0; the owned
object +0x70; frame state -1; 0x005A4720.

## 3. `TeleportHUD` (tables 0x00752A8C, 0x00752A84 at +0x64)

**Constructor 0x005C1F10 (97 bytes).** The `SubscriberInterface` table; the words +0x68, +0x6C, +0x70, +0x8C, +0x90,
+0x98; the byte +0xA0; the word +0xA4; the two tables; then +0x88 = -1.

**Destructor 0x005C1C90 (93 bytes).** Record 0x007B1E20, handler 0x007162D8. The two tables; frame state 0; the
matched 0x005B2690 on this; the matched 0x005B56B0 on this; frame state -1; 0x005A4720.

## 4. Three constructors

* **`BusinessHUD` 0x005C2DE0 (83 bytes).** Both empty tables (+0x64, +0x68); the words +0x6C, +0x70, +0x74; the bytes
  +0x78, +0x79; the word +0x80; then the tables 0x007531C4, 0x007531BC (+0x64), 0x007531A4 (+0x68).
* **`EmpireHUD` 0x005C3790 (84 bytes).** Both empty tables; the words +0x6C, +0x70, +0x74; the bytes +0x7C, +0x7D; the
  tables 0x00753674, 0x0075366C, 0x00753654; then +0x78 = -1.
* **`ErrorHandlerHUD` 0x005C3A40 (63 bytes).** The `SubscriberInterface` table; the words +0x68, +0x6C; the bytes +0x70,
  +0x71, +0x7C; the tables 0x0075388C and 0x00753880 (+0x64).

## 5. `ViceCopHUD` (tables 0x0075610C, 0x00756104 at +0x64, 0x007560EC at +0x68)

**Constructor 0x005D54E0 (89 bytes).** Both empty tables; the words +0x6C, +0x70, +0x74, +0x78; the byte +0x7C; the
words +0x80, +0x84; then the three tables.

**Destructor 0x005D52D0 (140 bytes).** Record 0x007B2644, handler 0x00716A28. The three tables; frame state 0; the
owned objects +0x84, then +0x80; frame state -1; 0x005A4720.

## 6. Two more constructors

* **`WeaponHUD` 0x005D58E0 (126 bytes).** The `SubscriberInterface` table; the words +0x68, +0x6C, +0x70, +0x80, +0x88,
  +0x8C, +0x90; the byte +0x94; the words +0x98, +0x9C, +0xA0, +0xA4, +0xA8; the tables 0x0075620C and 0x00756200
  (+0x64); then the words +0x74, +0x78, +0x7C.
* **`HUDLoadingScreen` 0x005D6050 (88 bytes).** The `SubscriberInterface` table; the byte +0x94 keeps only its top five
  bits (`and 0xF8`, before `eax` is zeroed); the words +0x68, +0x7C, +0x80, +0x8C, +0x90; the tables 0x00756414 and
  0x0075640C (+0x64); then the words +0x70, +0x74, +0x78.

## 7. Four destructors of the plain kind

Each: its tables, frame state 0, the steps below, frame state -1, 0x005A4720.

* **`DrugWarsHUD` 0x005C3340 (139 bytes).** Tables 0x00753494, 0x0075348C (+0x64), 0x00753474 (+0x68). Record
  0x007B1E78, handler 0x00716338. This one holds 0 in `edi`: the frame state and every null test and store of 0 use
  it. The owned objects +0x6C, +0x70, +0x78; then the word +0x74 = 0.
* **`HUDImageDisplay` 0x005C4420 (122 bytes).** Tables 0x00753A3C and 0x00753A30 (+0x64). Record 0x007B1EC8, handler
  0x00716378. When +0x70 is not null, `OperatorDelete` on it (the member is not cleared). When +0x6C is not null, the
  matched 0x0055C110 on it (its destructor; the repository names it
  `ravenphysics::SimulationContext::~SimulationContext` because the code is shared), then `OperatorDelete` on it.
* **`HUDTrackable` 0x005CF390 (136 bytes).** Tables 0x007552D4 and 0x007552CC (+0x64). Record 0x007B2278, handler
  0x007166C8. The owned object +0x84; then, when +0x88 is not null, `OperatorDelete` on it and +0x88 = 0.
* **`TargetHUD` 0x005D3F20 (107 bytes).** Tables 0x00755F4C and 0x00755F40 (+0x64). Record 0x007B2620, handler
  0x00716A08. The owned object +0xA0.

## 8. `HUDCallout2` and `SystemDialogBox`

**`HUDCallout2` destructor 0x005D8230 (114 bytes).** Only the primary table 0x007567F4 is stored. Record 0x007B26B8,
handler 0x00716A93, two states: 0 the base part, 1 the list at +0x68 (whose destructor is 0x005A2DD0).

1. Its table. Frame state 1. The unmatched 0x005D7DB0 on this with -1.
2. The global word 0x00829E88 = 0. Frame state 0 (a byte store from the same zeroed register).
3. The list at +0x68 (begin +0x68, end +0x6C) is freed in place.
4. Frame state -1. 0x005A4720.

**`SystemDialogBox` destructor 0x005DA610 (132 bytes).** Table 0x00756B2C. Record 0x007B27A0, handler 0x00716B6B, three
states: 0 the base part, 1 the `ScrollingTextBox` at +0x64 (0x005C4E50), 2 the array described in step 3.

1. Its table. Frame state 2. The unmatched 0x005DA090 on this with (0, 0).
2. The arguments of step 3 are pushed, and between them the global word 0x0082A2A8 becomes 0. Frame state 1.
3. `eh_vector_destructor_iterator` (0x0070290D) with (this + 0xE8, 0x14, 4, 0x005E1BB0): four 0x14-byte elements whose
   destructor is the empty shared function 0x005E1BB0.
4. Frame state 0. 0x005C4E50 on +0x64. Frame state -1. 0x005A4720.

## 9. `GenericMenuClient` and `GenericTextScroller`

**`GenericMenuClient` destructor 0x005C6160 (96 bytes).** Table 0x00753CC0. Not an `HUDElement2`. Record 0x007B1FCC,
handler 0x00716486, two states: 0 the list at +0x04 (its destructor listed as 0x0055C110), 1 the `GenericMenu` at +0x14
(0x005C6000).

1. Its table. Frame state 1. The unmatched 0x005C54F0 on this.
2. Frame state 0. 0x005C6000 on +0x14.
3. The list at +0x04: end (+0x08) becomes begin; when begin is not null, `OperatorDelete` on it. The frame state is not
   set to -1 first, and `esi` is popped before the null test.

**`GenericTextScroller` destructor 0x005A2ED0 (135 bytes).** Table 0x0074DB34. Not an `HUDElement2`. Record 0x007B1658,
handler 0x00715B96, two states: 0 the list at +0x04, 1 the list at +0x14 (each with destructor 0x005A2DD0).

1. Its table. Frame state 1. The list at +0x24 (end +0x28) is freed in place.
2. Frame state 0. The list at +0x14 (end +0x18) is freed in place.
3. Frame state -1. The list at +0x04 (end +0x08) is freed in place; `esi` is popped before the last null test.
