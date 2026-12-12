# SPEC-067: the intimidation screen's layout (0x005A7330), for the parked near-miss, 1 function

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-12.
**Outside material read:** the intimidation screen's source and header from the game-object layer C++ source used by SPEC-062 to
SPEC-066, in the copy kept on the contributor's own computer (`src`). The repository's parked attempt
(`reports/parked/near_misses/pc_005A7330.cpp`, its notes only) was read to see what is left.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** build from this page, the parked file, the repository and your own copy of the game. Do not open the
material. Names follow SPEC-033's rules. The wording is the examiner's own.

**Why this one.** `IntimidationHUD` slot 29 (0x005A7330) is parked at 1163/1165 bytes. The one difference left is at +0x270: the
game loads +0xE0 into `ecx` and +0xD4 into `edi` for their sum, and the parked file loads them the other way round. The notes
list the spellings already tried (operand order, a separate `int` or `short` local, `+=`, casts, moving the sum).

---------------------------------------------------------------------------------------------------

# 1. The members involved, as the source declares them

All facts in this table come from the header; offsets from the game.

| Offset | Type | Meaning | Value |
| :--- | :--- | :--- | :--- |
| +0xC0 to +0xC4 | `unsigned char` ×5 | the meter background's alpha, the tile alpha, then red, **blue**, green (in that order) | data |
| +0xD4, +0xD6, +0xD8, +0xDA | `short` ×4 | the meter's x, y, width, height (copied from the background box) | set here |
| +0xDC | `short` | the meter's fill target in pixels | |
| +0xDE | `short` | the tile count | set here |
| +0xE0, +0xE2, +0xE4, +0xE6 | **`const short`** ×4 | where the poor zone starts, the poor zone's width, the average zone's width, the good zone's width | 80, 160, 80, 32, from the constructor's member list |
| +0xE8 | `float` | the intimidation score | |
| +0xEC on | `int` array of four | the meter's results, indexed low, medium, high, fail (the fail entry is +0xF8) | |

**The four zone values are `const` data members.** They are given their values in the constructor's member list and never
assigned after it, so the class has no setter for them. The parked file's notes do not mention this, and the sum at +0x270 adds
one of them (+0xE0) to a plain `short` member (+0xD4).

---------------------------------------------------------------------------------------------------

# 2. How the source writes the part around +0x270

In the source's order, after the five part lookups and the meter set-up already matched:

1. The locals `x`, `y`, `w`, `h` are four `short`s declared together once, near the top of this part. They are used first for
   the background box's size (`w`, `h`) and position (`x`, `y`), then stored into +0xD4, +0xD6, +0xD8, +0xDA in that order. Later
   the same `w` and `h` are reused for the danger tile's size.
2. The forward cursor box gets its size (0, the meter height), alpha 255 and colour (red, green, blue: +0xC2, +0xC4, +0xC3 as
   arguments in source order, pushed in reverse).
3. **A new `int` local, the zone start, is declared here and initialised with the meter's x plus the poor zone's start**: the
   `short` member +0xD4 first, the `const short` member +0xE0 second, both promoted to `int`. This is the sum at +0x270.
4. The danger tile's size into `w`, `h` (slot 36, +0x90, with the addresses of `w` then `h`). Its alpha is the tile alpha (+0xC1).
5. The tile count (+0xDE) = the poor zone's start (+0xE0, read again) ÷ `w`, as `short`s promoted to `int` (`idiv`). Four
   assertions after it compile to nothing.
6. When the fail result equals "low", the tile count = 0. Otherwise, when the low result equals "fail", it grows by the poor
   width ÷ 16, and when the medium result equals "fail", it grows by the average width ÷ 16 (signed division of the promoted
   `short`).
7. The three sweet-spot boxes, low, medium and high in turn: position (the zone start, the meter's y), size (the zone's width,
   the meter's height), alpha 255. The zone start grows by the poor width after the first and by the average width after the
   second. The zone start stays an `int` throughout, and is narrowed to `short` only where it is passed.
8. The wind-up meter: alpha 0.0, colour (192, 192, 192), maximum value = the meter's width converted to a float with the math
   library's inline "int to float".
9. A `for` loop over the four wind-up sweet spots (`int` index), each with alpha 255; then the fail one's current item = 0; then
   the large result text's alpha 0 and the start triangle's alpha 0.

---------------------------------------------------------------------------------------------------

# 3. Suggested route for the parked file

1. Declare +0xE0, +0xE2, +0xE4 and +0xE6 as `const short` members initialised (80, 160, 80, 32) in a constructor's member list,
   and read them as members, not through casts or copies.
2. Write step 3 exactly as one declaration with an initialiser: an `int` zone start = (the `short` x member) + (the `const short`
   poor-start member), at the point shown in section 2: after the cursor's colour call and before the danger tile's size call.
3. Keep the `short` locals shared between the two size reads (step 1 and step 4), declared together.

If a `const` member alone does not move the load, the remaining likely cause is the order of the members' declarations in the
class (the four `short`s, the target and the count, then the four `const short`s), which the table above gives exactly.
