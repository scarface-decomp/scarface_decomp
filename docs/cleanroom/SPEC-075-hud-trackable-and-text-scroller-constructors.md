# SPEC-075: the HUD trackable's and the text scroller's constructors, 2 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-12.
**Outside material read:** the HUD trackable's and the smooth/text scroller's source and headers from the game-object layer C++
source used by SPEC-062 to SPEC-074, in the copy kept on the contributor's own computer (`src`).
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** build from this page, SPEC-070, the repository and your own copy of the game. Do not open the material.
Names follow SPEC-033's rules. The wording is the examiner's own.

---------------------------------------------------------------------------------------------------

## 1. `HUDTrackable` constructor 0x005CFB40 (190 bytes, `ret 8`)

**Layout** (declaration order): +0x68 the value (`int`); +0x6C and +0x70 two 4-byte `char` arrays (the unit text shown before and
after the value); +0x74 the text object; +0x78 the text's name; +0x7C the icon's name; +0x80 the trackable's number (`int`); +0x84
the numeric counter; +0x88 a pulse behaviour; +0x8C the icon sprite; +0x90 and +0x94 two database keys held as `int`s (the value
and its maximum); +0x98 the text's alpha (`float`). Tables: +0x00 0x007552D4, +0x64 0x007552CC.

Record 0x007B2278, handler 0x007166C8, one state: the base part (`HUDElement2`'s destructor, 0x005A4720).

1. `HUDElement2::HUDElement2` (0x005A37F0) with (name, allocator). +0x64 = the `SubscriberInterface` table (0x0073D484).
2. `eax` = 0; 4 is pushed (the first copy's size); frame state 0; +0x68, +0x74 to +0x8C = 0.
3. `eax` = 0xE4 (the database's "invalid entry" key); the addresses of the empty text and of +0x6C are pushed; the two
   `HUDTrackable` tables; +0x90 = +0x94 = 0xE4; +0x98 = 255.0.
4. The engine's string copy (0x006DE9B0) with (+0x6C, the empty text 0x0072FC64, 4), then with (+0x70, the empty text, 4). Both
   copies' arguments are cleaned together (`add esp, 0x18`) after the saved frame link is loaded. Return this.

**How the source is written.** Everything up to +0x98 is in the member list (in another order than declared; the stores follow
the declarations). The two keys are `int`s initialised with the database's invalid-key enumerator, and the alpha is a `float`
255.0. The body is one call of a member that empties the two unit texts. That member is defined later in the same source file
(and also used elsewhere), and it is inlined here; it copies the empty text into each array with the array's size.

## 2. `GenericTextScroller` constructor 0x005A2DF0 (218 bytes, no arguments, returns this)

**Layout.** No base class (its own table 0x0074DB34). Three dynamic arrays of 16 bytes at +0x04, +0x14, +0x24 (the displayed text
items, and the texts before and after them), each made with a capacity of 20 four-byte entries in the front-end heap 7; +0x34,
+0x38, +0x3C three `int` counts (the top item, the displayed items, all items); +0x40, +0x42, +0x44 three `short`s (the top y, the
bottom y, an item's height); +0x46 the items' alpha (`unsigned char`); +0x48 and +0x4C two `float`s (a delay before scrolling
resumes, the elapsed time); bytes +0x52 and +0x53 two `bool`s (autoscroll on, scrolling now); +0x54 the move rate (`float`).

Record 0x007B1658, handler 0x00715B96, two states: 0 the first array, 1 the second (both 0x005A2DD0). The third array has no
state, because nothing after it can throw.

1. The table. P = `radMemoryAlloc` (7, 0x50); `ebx` = 0; +0x04 = P; when P is not null, +0x08 = P and +0x0C = P + 0x50, otherwise both 0.
2. The second array the same at +0x14 (frame state 0 is stored between its two pushes and the call); the third at +0x24 (frame
   state 1, a byte, likewise).
3. The saved frame link is loaded; +0x34, +0x38, +0x3C = 0; the three `short`s = 0; +0x48, +0x4C = 0; bytes +0x52, +0x53 = 0; byte
   +0x46 = 255; +0x54 = 1.0. Return this.

**How the source is written.** The constructor takes no arguments and its body is empty. All of the above is the member list: the
three arrays get a class constant (a `static const int` of 20) as their capacity, and their inline constructors allocate, as the
HUD manager's arrays do (SPEC-070). The member list sets the counts and positions to 0, the alpha to 255, the two `float`s to 0.0,
the two flags to false and the move rate to 1.0. The compiler stores the alpha byte last of the small members.
