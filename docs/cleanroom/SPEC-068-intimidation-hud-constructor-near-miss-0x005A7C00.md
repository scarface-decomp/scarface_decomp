# SPEC-068: the intimidation screen's constructor (0x005A7C00), for the parked near-miss, 1 function

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-12.
**Outside material read:** the intimidation screen's source and header from the game-object layer C++ source used by SPEC-062 to
SPEC-067, in the copy kept on the contributor's own computer (`src`). The repository's parked attempt
(`reports/parked/near_misses/pc_005A7C00.cpp`, its notes only) was read to see what is left.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** build from this page, SPEC-067, the parked file, the repository and your own copy of the game. Do not
open the material. Names follow SPEC-033's rules. The wording is the examiner's own.

**Why this one.** 0x005A7C00 is parked at 1775/1797 bytes. The class map files it as `IntimidationHUD`; it is that class's
constructor (table 0x0074E87C). One push is left: the game pushes the first text clear's size (`push 0x30`) right after `mov eax,
4` and before the four stores of 4. The parked file writes the three runs of equal stores (+0x8C, +0xEC, +0xAC) as three loops.

---------------------------------------------------------------------------------------------------

# 1. The source's two loops

The constructor's body (after the member list) starts with **two** `for` loops, not three:

1. A loop with an `int` index over the three sweet-spot boxes (the limit is a `const short` constant, 3) that sets each box
   pointer (+0x8C, +0x90, +0x94) to null.
2. A loop with an `int` index over the four results (the limit is a `const short` constant, 4) **whose body has two
   statements**: first the result entry (+0xEC + 4·i, an `int`) = the "no result" value of the meter-result enumeration (its
   fifth value, 4); then the wind-up sweet-spot pointer (+0xAC + 4·i) = null.

The compiler unrolls both loops. For the second, it groups the four result stores together and the four pointer stores together,
and starts the next statement (the first text clear's size) between them. That is the push the notes describe: one loop with
both stores gives the game's schedule, while two separate loops or one loop per array give the parked file's schedule.

After the loops come six calls of the engine's string copy (0x006DE9B0) with (a text field, the empty text 0x0072FC64, 0x30),
for the player's vocal, talk animation and listen animation (+0x428, +0x458, +0x488), then the same three for the other character
(+0x4BC, +0x4EC, +0x51C). 0x30 is a named `int`-sized constant, the length of an action name. Then
the eleven type entries are assigned from temporaries, as the parked file already does.

---------------------------------------------------------------------------------------------------

# 2. Other facts the parked file can use

* **The entry type.** Each of the eleven 72-byte entries at +0xFC is a small nested record with two constructors. The default one
  (used for the member array, which is why the array is built in a counted loop of 11 at +0x5A7D30) sets the type to -1, copies
  the empty text into a 10-byte name, sets the 16-bit icon index (+0x46 in the entry) to 0, and copies the empty text into three
  more fields of 16, 20 and 20 bytes. Its source writes these in the order: type, name, icon index, then the three texts. The
  second constructor takes (type, name, icon index, three texts) and does the same with them. Both are inline.
* **Member order.** The stores follow the order the members are declared, not the order of the member list. In particular:
  - the five byte colours and alphas sit at +0xC0 to +0xC4 (background alpha 180, tile alpha 180, red 120, blue 0, green 0);
  - three enumerations at +0xC8, +0xCC, +0xD0 start at -1, 6 and 5 (each enumeration's "none" value);
  - the four `short`s, target and count at +0xD4 to +0xDE are 0, and the four `const short` zone values at +0xE0 to +0xE6 are 80,
    160, 80, 32 (SPEC-067);
  - the score at +0xE8 is a `float` 0.0.
* **The tail members.** +0x414, +0x418, +0x420 and +0x424 are 0; +0x41C is the wind-up time, 900.0 (0x44610000), from a named
  constant. The player's character is a plain pointer member and the other character a script-object pointer wrapper (+0x4B8),
  constructed with null (0x004BF590 with 0); that wrapper's construction is the call between the type-entry loop and the flags.
* **The flags.** At +0x54C a plain `bool` (user input allowed, false); at +0x54D two one-bit `bool` bit-fields (a beating flag,
  then a fade-out flag), both false, which the compiler clears together with `and byte [+0x54D], 0xFC`. The source keeps the
  first a plain `bool` because the scripts reach it.
* A platform-only statement at the top of the body is compiled out on PC.
