# SPEC-069: the character's constructor (0x00573870), for the parked near-miss, 1 function

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-12.
**Outside material read:** the character object's source and header from the game-object layer C++ source used by SPEC-062 to
SPEC-068, in the copy kept on the contributor's own computer (`src`). The repository's parked attempt
(`reports/parked/near_misses/pc_00573870.cpp`, its notes only) was read to see what is left.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** build from this page, the parked file, the repository and your own copy of the game. Do not open the
material. Names follow SPEC-033's rules. The wording is the examiner's own.

**Why this one.** `CharacterObject::CharacterObject` (0x00573870) is parked at 949/1059 bytes with three scheduling differences
left: (1) where +0xE4 and +0xE8 are stored; (2) where `or ebp, -1` (for +0x410 and +0x418) sits; (3) the +0x41C store against the
`and` at +0x424. Each comes from how a member is declared, which the bytes alone cannot show. The facts below are given by
offset.

---------------------------------------------------------------------------------------------------

# 1. Difference (1): +0xE4 and +0xE8

The members from +0xAC on are declared in this order: scalars set only in the constructor's body (+0xAC to +0xB8, among them the
alert status, the friend-or-foe value and the template pointer), then at +0xBC a **module member** whose constructor is out of line
(0x00528CB0, no arguments, 0x1C bytes: a script-object pointer wrapper made with null, four zero words, the word 1 and a zero
byte), then three `unsigned` ids at +0xD8, +0xDC, +0xE0 (the AI behaviour, the task group, the current task; set only in the
body), then **two script-object pointer wrappers at +0xE4 and +0xE8**.

None of these is in the constructor's member list. The two wrappers are built by their class's **default constructor**, which is
inline and stores 0 into the handle. Because they are separate members of the class, declared right after the three ids,
their two stores come straight after the module member's constructor call, which is the game's order. They are not part of the
module member (as the notes found, putting them there stores them through that member's pointer), and they are not written
in the body.

Elsewhere the class has wrappers that are in the member list with an explicit null (the attacking character, the other ones
listed): those use the wrapper's constructor from a pointer, the out-of-line 0x004BF590, with the argument pushed. Two
constructors of the same wrapper are therefore in use: the default one inline, the one from a pointer out of line.

# 2. Difference (2): the -1 in `ebp`

The run of members ending at +0x418 is declared, in this order:

| Offset | Type | Initial value in the member list |
| :--- | :--- | :--- |
| +0x408 | (a 32-bit value) | 0 |
| +0x40C, +0x40D | `unsigned char` ×2 | 0, 0 (two times of day) |
| +0x410 | `unsigned int` | the largest unsigned value (a cull flee command id) |
| +0x414 | `float` | -1.0 (a cull distance override) |
| +0x418 | `int` | -1 (a palette index) |
| +0x41C | the fight tree's physical-mode type (one word) | a copy of the free-roaming mode (section 3) |

+0x410 and +0x418 share the register holding -1 although one is `unsigned` (written as the library's largest-unsigned constant)
and the other `int` (written as -1); +0x414 is a separate `float` constant, stored as an immediate even though `ebp` held the
same bits (-1.0, 0xBF800000) earlier in the function, for other `float` members. The game loads -1 into `ebp` after the +0x408
store and before the two byte stores. The two bytes being `unsigned char` (not part of a larger type) is what lets the compiler
put the `or ebp, -1` between +0x408 and +0x40C.

# 3. Difference (3): +0x41C and the flag bytes

1. +0x41C is a member of a small class (one word). Its member-list entry passes the result of a **static member function of
   that class** (0x0041EB80, no arguments) that **returns a reference** to a constant instance; the member is copy-constructed
   from it (load the word through the returned pointer, store it). It is not a value returned in `eax`.
2. The flags after it are declared as three plain `bool`s at +0x420, +0x421, +0x422 (the first set later in the body, the
   second false, the third true), then **one-bit `bool` bit-fields** filling +0x423 and the
   low bits of +0x424:
   * +0x423, bits 0 to 7 in order: tasks processed once, looped conversation, eligible to stumble, staff member, **shoveable
     (true)**, custom tunables, camera fade-out, melee attacking;
   * +0x424, bits 0 and 1: can counter a melee attack, cut-scene character. (A third debug-only bit-field is absent in this build.)
   Every bit of +0x423 is given a value in the member list, so the compiler writes that byte whole, as 0x10 (only "shoveable"
   set), and reuses the `al` = 0x10 it had loaded for the body's "data loaded" bit (`or byte [+0x1E], 0x10`). +0x424 gets two of
   its bits, so it is cleared with `and byte [+0x424], 0xFC`.
3. The body's first statements, a call of an inline "set data loaded" (bit 0x10 of +0x1E) and clearing the "reload assets" bit
   (bit 0 of +0xA5), are scheduled by the compiler among these member stores (between +0x424 and +0x421).
