# SPEC-043: AI commands: flee, move-to, follow-path, car race, car flee, play animation, and the behaviour-slot helpers, 20 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone. The session is a reading session; it looked only at the class names the source folder declares, to
keep the round to classes that folder covers, and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** names follow SPEC-033's rules. Table slots are counted from 0 at the table's
start; the tables are found through the game's type information. "The dynamic cast" is the matched
0x007027CC, always called with (pointer, 0, source type descriptor, target type descriptor, 0). "The handle
look-up" is the unmatched cdecl 0x00443A30 (handle, set handle): it gives the object a handle names, or null,
and when the second word is not 0 it also requires the object to be in that `GameSet`; every call on this page
passes 0 as the second word. `LookUpHandle` (0x00443A00) is the plain look-up. Many neighbours are matched
(for example `AICommands::Cmd_Flee::vfunc_01`, `AICommands::Cmd_FollowPath::vfunc_03` and `::vfunc_05`,
`AICommands::Cmd_PlayAnimation::vfunc_01`): read their matched code for the class shapes.

**Shared facts used on this page:**

* **Commands.** Every class on this page derives from `AICommandSequencer::Cmd`, whose own table is 0x0074506C
  (nine slots). +0x00 is the table and +0x04 a word, the command's kind number, which each constructor sets
  first. The base part has a destructor, 0x0053CF50, which only stores the base table. The base part's
  constructor is expanded in place: a derived constructor stores only its own table, never the base one.
  When a constructor has an exception frame, its one state (state 0) covers this base part and its handler
  calls 0x0053CF50 (the frame record is 0x007AED2C, handler 0x00713478, shared by the two constructors that
  have it).
* **Kind numbers seen here:** 0 car flee to destination, 1 car race, 5 flee, 7 follow path, 0x0C play animation.
* **A character's behaviour slots.** A character keeps three behaviour slots, numbered 1, 2 and 3. For slot N
  the word at +0x3D8 + 4×N is the template the slot should use, and the word at +0x3F0 + 4×N is the handle of
  the behaviour object made for it. The matched 0x00572F90 (thiscall, N) reads the template word. The open
  0x005758F0 (thiscall, N, template) sets the template word, and deletes the slot's current behaviour when it
  was made from another template. The open 0x005759B0 (thiscall, N, make) returns the slot's behaviour, and when
  there is none and the make byte is not 0 it makes one from the template and keeps its handle. Three globals
  hold the default template for each slot: 0x00824D18 for slot 1, 0x00824D1C for slot 2, 0x00824D20 for slot 3.
* **The character's vehicle.** The matched 0x005755D0 (thiscall on the character) gives the vehicle the
  character is in, or null. The vehicle's word +0xC8 is its kind (1, 2 or 3 below).
* **Positions** of game objects and characters are the three floats at +0x64, +0x68 and +0x6C.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `AICommands::Cmd_CarFleeToDestination` | constructor 0x0053BEA0, slot 1 0x0053BED0 | 1 |
| `AICommands::Cmd_CarRace` | constructor 0x0053CE90, slot 1 0x0053C7D0 | 2 |
| `AICommands::Cmd_Flee` | constructor 0x0053C1D0, target helper 0x0053CBF0, slots 4, 5 and 7 (0x0053CF60, 0x0053CB40, 0x0053CFF0) | 3 |
| `AICommands::Cmd_MoveTo` | target helper 0x0053CE10; slot-2 helper 0x00542930 | 4 |
| `AICommands::Cmd_FollowPath` | constructor 0x0053C2A0, slot 4 0x0053C2F0; helpers 0x00542740, 0x00542780, 0x00542970, 0x005429E0, 0x0054BDE0 | 5 |
| `AICommands::Cmd_Engage` | helper 0x00542A50 | 6 |
| `AICommands::Cmd_PlayAnimation` | constructor 0x0053C5D0 | 7 |

**20 functions** are described. The helpers in sections 4 to 6 are filed under these classes by the class map
because each has one caller there; all of them except 0x0053CBF0, 0x0053CE10 and 0x0054BDE0 are free cdecl
functions, not members.

---------------------------------------------------------------------------------------------------

## 1. `AICommands::Cmd_CarFleeToDestination` (table 0x00745094)

Layout: +0x08, +0x0C, +0x10 the destination, three floats.

**Constructor 0x0053BEA0 (41 bytes, `ret 0xC`).** The one argument is the destination, a three-float value
passed by value. The stores come in this order: +0x08 and +0x0C from the argument's first two words (through a
pointer to +0x08), the kind word +0x04 = 0, the table, then +0x10 from the third word. No exception frame.

**Slot 1, 0x0053BED0 (88 bytes, `ret 8`).** Arguments A (not used) and C, the character. Nothing is returned.

1. When the matched 0x00575620 on C does not give 1, return.
2. V = the cdecl 0x00542360 (C, 1): the slot-1 behaviour, made when missing (it is the slot-1 twin of
   0x00542740 in section 5).
3. The matched 0x00554A60 on V with 7.
4. The destination's three words are loaded; V's byte +0x7C becomes 1; the words are then written to a 12-byte
   local and to V+0x34, +0x38 and +0x3C.

## 2. `AICommands::Cmd_CarRace` (table 0x00745274)

Layout: +0x08 a handle (of a `PathGroup`), +0x0C, +0x10, +0x14 three words given to the constructor.

**Constructor 0x0053CE90 (146 bytes, `ret 0x10`).** Arguments: N (a name), then B, C and D. It has the
exception frame described above.

1. Kind +0x04 = 1. The table. +0x08 = 0. +0x0C = B. Frame state 0. +0x10 = C, +0x14 = D.
2. `FindObject` (N, 0), then the dynamic cast from `ScriptObject` to `PathGroup`.
3. The matched 0x004BF5B0 on the handle at +0x08 with the cast's result: it stores the object's own handle (its
   word +0x10), or 0 for none.
4. Return this.

**Slot 1, 0x0053C7D0 (99 bytes, `ret 8`).** Arguments A (not used) and C, the character. Nothing is returned.

1. When 0x00575620 on C does not give 1, return.
2. V = 0x00542360 (C, 1). The matched 0x00554A60 on V with 6.
3. H = `LookUpHandle` of +0x08. The words +0x0C, +0x10 and +0x14 are read next (+0x14 is kept in a stack slot).
4. V's byte +0x7C becomes 1. 0x004BF5B0 on V+0x54 with H.
5. V+0x68 = +0x10, V+0x58 = +0x0C, V+0x70 = +0x14, in that order.

## 3. `AICommands::Cmd_Flee` (table 0x00745134)

Layout: +0x08 a handle (the thing to flee from; 0 for none), +0x0C, +0x10, +0x14 a position (three floats, used
when there is no handle), +0x18 a word, +0x1C a float, the distance at which fleeing is enough.

**Constructor 0x0053C1D0 (50 bytes, `ret 0xC`).** Arguments H, B, R. +0x08 = H, +0x1C = R, kind +0x04 = 5, the
table, +0x18 = B, then +0x14, +0x10 and +0x0C become 0 (in that order, from one zeroed register). No exception
frame.

**Target helper 0x0053CBF0 (126 bytes, `ret 0xC`, thiscall).** Arguments A (not used), C (the character) and P
(where to write a position). It returns a byte.

1. With no handle (+0x08 is 0): P gets +0x0C, +0x10, +0x14; return 1.
2. Otherwise O = the handle look-up (+0x08, 0), then the dynamic cast from `ScriptObject` to `GameObject`.
3. With O: P gets O's position; return 1. Without: P gets C's position; return 0.

The value 1 is held in `bl` from the start and moved to `al`; the 0 is `xor al, al`. Each branch copies its three
words and returns on its own.

**Slot 4, 0x0053CF60 (143 bytes, `ret 8`), "far enough".** Arguments A and C.

1. The target helper with (A, C, a 12-byte local L); its result is not used.
2. When +0x08 is not 0 and `LookUpHandle` of it gives null, return 1 (written `mov al, 1`).
3. D = C's position minus L, one component at a time. The squared length of D is summed in the order z², y², x²,
   and then the stored distance is squared (+0x1C times itself). Return 1 (`mov eax, 1`) when the squared
   distance is the smaller of the two, otherwise 0 (`xor eax, eax`). The compare is `fcompp` with `test ah, 5`
   and `jp` to the 0 branch, so equal values and unordered values give 0.

**Slot 5, 0x0053CB40 (168 bytes, `ret 0xC`).** Arguments A (not used), C and T (a task). It returns 1 every time.

1. The dynamic cast of T from `AITask` to `AITask_FleeFromPosition`. When it gives null, return 1.
2. The matched 0x00574010 on C; its result is not used.
3. A five-word local record: its words 1 to 4 are set to 0 first. When +0x08 is not 0: word 0 = +0x08, then the
   unmatched 0x004015D0 on the record. Otherwise: word 0 = 0, words 1 to 3 = +0x0C, +0x10, +0x14, word 4 = 0
   again.
4. The matched 0x0050F910 on T with (the record's address, +0x18, +0x1C). Return 1.

**Slot 7, 0x0053CFF0 (162 bytes, `ret 0xC`).** Arguments A, C and T. It returns a byte.

1. The dynamic cast of T from `AITask` to `AITask_Dummy`. When it gives null, return 1.
2. X = 0x00574010 on C.
3. The target helper with (A, C, a 12-byte local L). When it gives 0, return 0.
4. The matched 0x004F9BC0 on X, which returns a three-float value through a hidden pointer; the game passes L's
   address, so the result is written over L.
5. The unmatched 0x00501E90 on X with L passed by value (12 bytes) and 1. When it gives 0, return 1.
6. The unmatched 0x004F9C20 on X with L's address. When it gives 0, return 1; otherwise return 0.

## 4. `AICommands::Cmd_MoveTo`

Layout used here: +0x08 is either a handle or the first of three position floats (+0x08, +0x0C, +0x10); the byte
+0x1C says which (not 0: a handle).

**Target helper 0x0053CE10 (128 bytes, `ret 0xC`, thiscall).** Arguments A (not used), C and P, as in section 3,
and built the same way: with the byte +0x1C at 0, P gets +0x08, +0x0C, +0x10 and the result is 1. Otherwise the
handle look-up (+0x08, 0) and the cast to `GameObject`: P gets the object's position and 1, or C's position and
0. There is no test of the handle for 0 here.

**Slot-2 helper 0x00542930 (62 bytes, cdecl).** Arguments C and P (a pointer to three floats).

1. 0x005758F0 on C with (2, the slot-2 default template at 0x00824D1C).
2. V = 0x005759B0 on C with (2, 1).
3. P's first and third words are read into an 8-byte local, then stored at V+0x4C and V+0x50. V is still in `eax`
   at the return.

## 5. `AICommands::Cmd_FollowPath` (table 0x0074515C)

Layout: +0x08 a word, +0x0C a word set to 0, +0x10 a word, +0x14 to +0x18 five byte flags from the constructor,
+0x19 a byte set to 0.

**Constructor 0x0053C2A0 (75 bytes, `ret 0x1C`).** Seven arguments: A, B, then five bytes. +0x10 = B; bytes
+0x14, +0x15, +0x16 from the third to fifth arguments; +0x08 = A; byte +0x17 from the sixth; kind +0x04 = 7; the
table; +0x0C = 0; byte +0x18 from the seventh; byte +0x19 = 0. No exception frame.

**Slot 4, 0x0053C2F0 (169 bytes, `ret 8`), "has the path ended".** Arguments A (not used) and C. It returns a
byte; the default result 0 is held in `bl`.

1. V = 0x005755D0 on C.
2. With V: when C's word +0x2E8 is not 3, return 0. Then by V's kind (+0xC8), written as a chain of
   subtractions of 1:
   * kind 1: return byte +0x7D of 0x00542360 (C, 1);
   * kind 2: return 0x0054BDE0 on the result of the unmatched cdecl 0x00542540 (C, 1);
   * kind 3: return byte +0x5F of 0x00542740 (C, 1);
   * any other kind: return 0.
3. Without V: T = the matched 0x005724F0 on C; the dynamic cast of T from `AITask` to `AITask_Patrol`. When the
   cast gives something, return the matched 0x005137E0 on T. Otherwise return 0.

**0x00542740 (62 bytes, cdecl), the slot-3 behaviour.** Arguments C and a byte M ("make it").

1. When M is not 0: 0x005758F0 on C with (3, the slot-3 default at 0x00824D20). Then return 0x005759B0 on C with
   (3, M).
2. When M is 0: when 0x00572F90 on C with 3 equals the slot-3 default, go on to the same final call as above.
   Otherwise return 0.

The final call is one shared tail: both branches reach the same `push M; push 3; call` sequence.

**0x00542780 (49 bytes, cdecl).** Arguments C and a byte F.

1. 0x005758F0 on C with (3, the slot-3 default). V = 0x005759B0 on C with (3, 1).
2. The matched 0x00557D00 on V with one byte: 1 when F is 0, 0 otherwise (`sete`). Its result is returned.

**0x00542970 (109 bytes, cdecl).** Arguments C, H (a handle of a path group, or 0) and W.

1. 0x005758F0 on C with (2, the slot-2 default). V = 0x005759B0 on C with (2, 1).
2. When H is not 0: the handle look-up (H, 0), the dynamic cast from `ScriptObject` to `PathGroup`, then the
   matched 0x0054BD70 on V with (the cast's result, W), then the matched 0x0054BD50 on V with 0.
3. When H is 0: 0x0054BD70 on V with (0, -1) only.

**0x005429E0 (108 bytes, cdecl).** The same shape for slot 3 (template 0x00824D20). The call in both branches is
the unmatched 0x00557FD0 on V, with (the cast `PathGroup`, W) or with (0, -1); after either one V's byte +0x5F
becomes 0. There is no second call.

**0x0054BDE0 (118 bytes, thiscall), "close enough".** On the object 0x00542540 returns. It returns a byte.

1. O = `LookUpHandle` of +0x2C. When null, return 0 (written `xor al, al`).
2. When O's byte +0x148 is 0, return 0 (`xor eax, eax`).
3. When the byte +0x60 is 0, return 1 (`mov eax, 1`).
4. Otherwise `LookUpHandle` of +0x28, then the matched 0x00636650 on it, then the matched 0x00636EF0 on that,
   which gives a pointer to three floats. Their squared length (as `math::Vector::MagnitudeSqr` computes it,
   expanded in place: the three floats are loaded z, y, x and squared and summed x, y, z) is compared with the
   float constant 0.5 at 0x007644EC. Return 1 when the squared length is below 0.5, otherwise 0.

## 6. `AICommands::Cmd_Engage`: 0x00542A50 (110 bytes, cdecl)

Arguments C (a character) and H (a handle, or -1).

1. 0x005758F0 on C with (3, the slot-3 default). V = 0x005759B0 on C with (3, 1).
2. When H is -1: T = 0x00574010 on C, then the matched 0x004FB7D0 on T; the matched 0x00557F70 on V with that
   result.
3. Otherwise: the handle look-up (H, 0), the dynamic cast from `ScriptObject` to `CharacterObject`, and 0x00557F70
   on V with the cast's result.

## 7. `AICommands::Cmd_PlayAnimation`: constructor 0x0053C5D0 (107 bytes, `ret 0xC`)

Table 0x0074524C. Arguments N (a name), B and S (a 16-bit value). Layout: +0x08 the word made from N, +0x0C = B,
+0x10 a word set to 0, +0x14 and +0x16 two 16-bit words.

1. The exception frame described at the top. Kind +0x04 = 0x0C.
2. Frame state 0. +0x10 = 0. +0x0C = B. The table. +0x14 = S and +0x16 = S.
3. +0x08 = the result of the matched cdecl 0x006DC230 (N, 0) (a five-byte function that jumps on to 0x006DC190).
4. Return this.

The zero used for +0x10 is also pushed as the call's second argument before the table is stored.
