# SPEC-044: AI command modifiers and waits, two sequencer helpers, and two more command slots, 18 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043, which looked only at the class names the source folder
declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** read SPEC-043 first: its shared facts (the dynamic cast, the handle look-up 0x00443A30,
`LookUpHandle`, the command base, the behaviour slots, positions at +0x64) hold here too. Table slots are
counted from 0. The matched 0x00574010 (thiscall on a character, it gives the object the character keeps at
+0xE8) is named `AICommandMods::Mod_GroupAttack::~Mod_GroupAttack` in the repository only because the code is
shared; on this page it is "the character's AI record".

**Shared facts used on this page:**

* **`AICommandSequencer`** (table 0x007452DC) holds a character's list of commands. Its entries are 16-byte
  records from +0x64, whose first word is the command object; the signed byte +0x5C0 is how many there are and
  the signed byte +0x5C3 the current index. A separate record sits at +0x414, used when the byte +0x5CD is not 0.
  +0x20 is the handle of the sequencer's character.
* **Modifiers** derive from `AICommandSequencer::Mod` (table 0x007454A4, eight slots). +0x04 is the kind number,
  set first by each constructor. The base part's destructor is 0x00543EE0, which only stores the base table;
  the base constructor is expanded in place and its table store is not kept. Kinds seen here: 0x0B run script,
  0x0C face, 0x15 request vocal, 0x19 tunable.
* **Waits** derive from `AICommandSequencer::Wait`, which has no table of its own in the game. Slot 1 of a
  wait's three-slot table is its test: arguments A and C (the character), a byte result.
* **The distance test** used three times below: D = C's position minus a point, one component at a time; the
  squared length of D is summed z², then y², then x²; the radius is then squared (times itself); `fcompp`, then
  `test ah, 5` and `jp`. The result is 1 when the squared length is greater than the squared radius, and 0
  when it is smaller, equal or unordered. The 1 and 0 are made with `mov al, 1` and a `jmp` over `xor al, al`.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `AICommandMods::Mod_NextCommand` | 0x00541520 (a sequencer member) | 1 |
| `AICommandWaits::Wait_Completion` | 0x005419F0 (a sequencer member) | 1 |
| `AICommandMods::Mod_ExecScript` | constructor 0x00542C90, slot 1 0x00543890 | 2 |
| `AICommandMods::Mod_Face` | constructor 0x00542DC0 | 3 |
| `AICommandMods::Mod_RequestVocal` | constructor 0x00542FD0 | 4 |
| `AICommandMods::Mod_Tunable` | constructor 0x00543210, slot 2 0x00543CC0, slot 3 0x005432A0 | 5 |
| `AICommandMods::Mod_VehicleShootingAggression` | slot 2 0x005435A0 | 6 |
| `AICommandWaits::Wait_AimingAtMe` | constructor 0x00546EB0 | 7 |
| `AICommandWaits::Wait_DistanceFromPosition` | constructor 0x005471D0, slot 1 0x00547900 | 8 |
| `AICommandWaits::Wait_DistanceFromObject` | slot 1 0x00547870 | 9 |
| `AICommandWaits::Wait_NumAttackers` | slot 1 0x00547B10; 0x00576630 (a character member) | 10 |
| `AICommands::Cmd_FollowPath` | slot 1 0x0053CC70 | 11 |
| `AICommands::Cmd_PlayAnimation` | slot 7 0x0053C6D0 | 12 |

**18 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Two sequencer members

**0x00541520 (37 bytes, `ret 4`), setting the next command.** Thiscall on a sequencer, argument N. When N is -1,
the byte +0x5C4 becomes N's low byte (0xFF) and the function returns. Otherwise N is held to at most 0x7F
(an unsigned compare, `jbe`) and stored in the byte +0x5C4. The class map files it under
`AICommandMods::Mod_NextCommand` because that modifier's slot (0x00542FB0) is its only caller.

**0x005419F0 (109 bytes, no arguments), "is the current command complete".** Thiscall on a sequencer. Returns a
byte.

1. When the bytes +0x5C6 and +0x5C8 are both 0, return 1.
2. When the byte +0x5CD is not 0, the record is the one at +0x414.
3. Otherwise: when the current index (+0x5C3) is below 0, or not below the count (+0x5C0), compared as signed
   bytes, return 1. The record is +0x64 + 16 × index (the index sign-extended). The game tests +0x5CD a
   second time on this path before taking the array record, as a choice between the two records expanded in
   place does.
4. When the record's address is null, return 1 (a test the compiler keeps).
5. O = `LookUpHandle` of +0x20. Return slot 4 of the record's command (its first word), called with (this
   sequencer, O).

## 2. `AICommandMods::Mod_ExecScript` (table 0x007455C4)

Layout: +0x08 the script text, as made by the call below; +0x0C a byte: 0 to evaluate the text as it is, not 0 to
call it as a method of the character's script object.

**Constructor 0x00542C90 (135 bytes, `ret 8`).** Arguments T (text) and B (a byte). Exception frame: record
0x007AEE14, handler 0x00713540, two states: state 0 is the base part (destructor 0x00543EE0); state 1 is a
`ScopedHeap` local that lives in B's argument slot.

1. Kind +0x04 = 0x0B. The table. +0x0C = B.
2. H = the global word 0x00824D14 (a heap). Frame state 0; the `ScopedHeap` constructor on the local with H; frame
   state 1.
3. +0x08 = the unmatched cdecl 0x004C0630 (H, T, 0, 0).
4. State 0; `ScopedHeap::~ScopedHeap` on the local. Return this.

**Slot 1, 0x00543890 (54 bytes, `ret 8`).** Arguments A and C.

1. When the byte +0x0C is not 0: return the unmatched cdecl 0x00491A70 with (the text "%d.%s" at 0x00731054,
   C's word +0x10, +0x08).
2. Otherwise return `Con::evaluate` (+0x08, 0, 0, 0, -1).

## 3. `AICommandMods::Mod_Face`: constructor 0x00542DC0 (50 bytes, `ret 4`)

Table 0x007455E8. The argument is a pointer P to three floats. Kind +0x04 = 0x0C; the table; +0x08 = 0; +0x0C,
+0x10 and +0x14 = P's three words, written through a pointer to +0x0C. No exception frame.

## 4. `AICommandMods::Mod_RequestVocal`: constructor 0x00542FD0 (146 bytes, `ret 0xC`)

Table 0x007456E4. Arguments T (text), B and F (a byte). Layout: +0x08 the made text, +0x0C = B, +0x10 a byte set
to 0, +0x11 = F. Exception frame: record 0x007AEE64, handler 0x00713580, the same two states as section 2, the
`ScopedHeap` local living in F's argument slot.

1. Kind +0x04 = 0x15. Byte +0x11 = F. The table. +0x0C = B. Byte +0x10 = 0.
2. The rest as section 2, steps 2 to 4: the heap word 0x00824D14, the `ScopedHeap` local, +0x08 = 0x004C0630 (H,
   T, 0, 0), then the local's destructor. Return this.

## 5. `AICommandMods::Mod_Tunable` (table 0x00745774)

A modifier that changes one tuning value of the character's AI record while a command runs. Layout: +0x08 the
tuning index, +0x0C and +0x10 the saved values, +0x14 the given value (a float), +0x18 a byte: not 0 to set the
value outright.

**The tuning table** at 0x00745390: 22 records of 12 bytes (indices 0 to 21). Word 0 is a flag (only its low byte
is read): 1 means the given value scales the saved one, 0 means it is added and the sum held between 0.0 and 1.0.
Word 1 is the offset in the AI record of the first value. Word 2 is the offset of a second value, or 0 for none.
The records, as (flag, first, second): 0 (0, 0, 0); 1 (1, 0x2C, 0x30); 2 (1, 0x30, 0); 3 (1, 0x34, 0); 4 (1, 0x38,
0); 5 (1, 0x3C, 0x40); 6 (1, 0x40, 0); 7 (1, 0x44, 0); 8 (1, 0x48, 0); 9 (0, 0x4C, 0); 10 (0, 0x50, 0); 11 (0,
0x74, 0); 12 (0, 0x54, 0x58); 13 (0, 0x58, 0); 14 (0, 0x5C, 0); 15 (0, 0x60, 0); 16 (1, 0x80, 0); 17 (0, 0x6C,
0); 18 (0, 0x70, 0); 19 (0, 0x68, 0); 20 (0, 0x78, 0); 21 (0, 0x7C, 0).

In every member below, R is the AI record (0x00574010 on the character), "the first value" is R plus word 1,
and "the second value" is R plus word 2 when word 2 is not 0 and null otherwise. The record's address is
index × 12 + 0x00745390, written with the index tripled and then scaled by 4.

**Constructor 0x00543210 (62 bytes, `ret 0xC`).** Arguments I (index), V (value) and S (a byte). +0x14 = V; kind
+0x04 = 0x19; the table; +0x08 = I; +0x0C = -1.0 (0xBF800000); byte +0x18 = S. Then, when I is 0 or below, or 0x15
or above (signed compares), +0x08 becomes 0x11. No exception frame.

**Slot 3, 0x005432A0 (66 bytes, `ret 8`), putting the values back.** Arguments A and C. The first value becomes
+0x0C; when there is a second value it becomes +0x10. Word 1 is read straight from the table; word 2 is read
through the record's address. (Slot 1, the matched 0x00543250, is the opposite: it saves the two values.)

**Slot 2, 0x00543CC0 (254 bytes, `ret 8`), applying the change.** Arguments A and C. It returns 1 in every case
(`mov al, 1`). Here both words are read straight from the table.

1. When the byte +0x18 is not 0: the first value becomes +0x14; when there is a second value it becomes +0x14 too.
2. Otherwise, when the record's flag byte is not 0: the first value becomes +0x0C × +0x14; when there is a
   second value it becomes +0x10 × +0x14.
3. Otherwise: S = +0x0C + +0x14, held between 0.0 (the constant at 0x0072F994) and 1.0 (at 0x00763FFC) by
   compares written in place: S is kept when it is not below 0.0 and not above 1.0; otherwise it becomes 0.0
   when it is not above 1.0, and 1.0 when it is. The first value becomes the result. When there is a second
   value: +0x10 + +0x14 is stored into a local, 0.0 into a second local and 1.0 into C's argument slot, and the
   matched cdecl 0x00402990 (pointer to the value, pointer to the low limit, pointer to the high limit) is
   called; it returns the value held between the two, and that is stored as the second value.

## 6. `AICommandMods::Mod_VehicleShootingAggression`: slot 2, 0x005435A0 (111 bytes, `ret 8`)

Layout: +0x08 and +0x0C two words passed on, +0x10 a float to fall back on. Arguments A and C. Returns 1 in every
case.

1. R = the AI record of C. +0x10 is copied into C's argument slot.
2. V = 0x005755D0 on C (C's vehicle). When V is null, go to step 5.
3. When the matched 0x004FE480 on R is 0, go to step 5. W = 0x005755D0 on the result of the matched 0x004FE4A0
   on R. When W is null, go to step 5.
4. R's float +0x4C = the unmatched cdecl 0x005504A0 (V, W, +0x08, +0x0C), which returns a float. Return 1.
5. R's float +0x4C = the copy of +0x10 from step 1. Return 1.

## 7. `AICommandWaits::Wait_AimingAtMe`: constructor 0x00546EB0 (36 bytes, `ret 8`)

Table 0x00745B68. Arguments A and B. +0x04, +0x0C and +0x10 become 0 (from one zeroed register, in that order);
+0x08 = A; the table; +0x14 = B.

## 8. `AICommandWaits::Wait_DistanceFromPosition` (table 0x00745BC8)

Layout: +0x08 a word, +0x0C to +0x14 the point, +0x18 the radius, +0x1C a byte: not 0 to wait until within the
radius instead of beyond it.

**Constructor 0x005471D0 (64 bytes, `ret 0x10`).** Arguments A, P (a pointer to three floats), R and F (a byte).
+0x08 = A; kind +0x04 = 6; the table; the point from P, written through a pointer to +0x0C; +0x18 = R; byte +0x1C =
F.

**Slot 1, 0x00547900 (82 bytes, `ret 8`).** The distance test between C and the point, with radius +0x18. When the
byte +0x1C is not 0, the result is turned over (`test al, al` then `sete al`). Return it.

## 9. `AICommandWaits::Wait_DistanceFromObject`: slot 1, 0x00547870 (135 bytes, `ret 8`)

Table 0x00745BB8. Layout: +0x0C a handle, +0x10 the radius, +0x14 the same kind of byte as in section 8.

1. The byte result starts at 0 in `bl`. O = the handle look-up (+0x0C, 0), then the dynamic cast from
   `ScriptObject` to `GameObject`. When null, return 0.
2. The distance test between C and O's position, with radius +0x10. When the byte +0x14 is not 0, return the
   result turned over (`sete`); otherwise return it.

## 10. `AICommandWaits::Wait_NumAttackers` (table 0x00745C2C)

Layout: +0x0C a handle of a character, +0x10 a count, +0x14 a byte: not 0 to wait until there are fewer than the
count.

**Slot 1, 0x00547B10 (90 bytes, `ret 8`).**

1. The result starts at 0 in `bl`. O = the handle look-up (+0x0C, 0), then the dynamic cast from `ScriptObject`
   to `CharacterObject`. When null, return 0.
2. When the byte +0x14 is not 0: return whether 0x00576630 on O is below +0x10 (signed, `setl`). Otherwise return
   whether it is at least +0x10 (`setge`). Each branch has its own call.

**0x00576630 (130 bytes, no arguments), how many attack this character.** Thiscall on a character; the class map
files it under the wait by its callers.

1. V = the character's vehicle, found as the matched 0x005755D0 finds it, expanded in place: `LookUpHandle` of
   +0x378; when that is null, the matched 0x0058BA40 on +0x2AC, and when that gives an object whose slot 78
   (offset 0x138) returns true, the matched 0x0060E630 on that object.
2. When V is not null and V's kind (+0xC8) is 2: return the matched cdecl 0x00549D70 (V).
3. Otherwise return the 16-bit word +0x38, sign-extended, of `LookUpHandle` of +0xE4. This last step appears twice
   in the code: once after the kind test fails and once when no vehicle was found.

## 11. `AICommands::Cmd_FollowPath`: slot 1, 0x0053CC70 (291 bytes, `ret 8`), starting the command

Layout as in SPEC-043 section 5: +0x08 the path group's handle, +0x0C a word filled here, +0x15, +0x18 and +0x19
bytes. Arguments S (the sequencer) and C (the character). Nothing is returned.

1. P = the handle look-up (+0x08, 0), then the dynamic cast from `ScriptObject` to `PathGroup`. With P: +0x0C =
   the matched 0x0051EC70 on P, then the matched 0x0051EC80 on P (its result is not used).
2. K = 0x00575620 on C.
3. When K is 1, or the unmatched 0x00541560 on S with 3 gives non-zero: the matched cdecls 0x005424E0 (C, 3),
   0x00542850 (C, +0x08, +0x0C), 0x005424B0 (C, Q) and 0x00542410 (C, 0). Q is 1 when the byte +0x15 is 0 and -1
   otherwise, made as `sete` then `lea edx, [edx+edx-1]`. The stack is cleaned once after the four calls.
4. Then, as a separate test (so after step 3 has run): when K is 2: 0x005426B0 (C, 3), SPEC-043's 0x00542970 (C,
   +0x08, +0x0C), the matched 0x00542640 (C, 0), the matched 0x00542610 (C, Q). When K is 3 instead: the matched
   0x00542820 (C, 2), SPEC-043's 0x005429E0 (C, +0x08, +0x0C), the matched 0x005427F0 (C, Q), SPEC-043's
   0x00542780 (C, 0). These two share the one stack clean-up.
5. R = the AI record of C. The byte +0x19 = R's byte +0x54B; then R's byte +0x54B = the byte +0x18.

## 12. `AICommands::Cmd_PlayAnimation`: slot 7, 0x0053C6D0 (171 bytes, `ret 0xC`)

Layout as in SPEC-043 section 7: +0x08 the made name word, +0x0C a priority, +0x10 the word for the playing
animation (0 until started), +0x16 a 16-bit count. Arguments A, C (the character) and a third that is not read; its
slot holds a local. Returns a byte.

The exception frame is read from `fs:[0]` before the `push -1` (record 0x007AED74, handler 0x007134B8). It has one
state, 0, for the local, whose destructor is the matched 0x005E1BB0 (an empty function shared by many tables, which
the repository names `BlendAction::vfunc_08`).

1. When +0x10 is 0, return 0.
2. When `CharacterObject::GetAnimationPriority` on C is not above +0x0C (unsigned), return 1.
3. When +0x16 is above 0 (signed 16-bit), take 1 from it. When it is now 0, return 1.
4. The local is built in the third argument's slot by the matched 0x006ECD80 with +0x08. Frame state 0.
   `CharacterObject::PlayAnimation` on C with (the local's address, +0x0C, 0); +0x10 = its result.
5. Frame state -1; 0x005E1BB0 on the local. Return 1.
