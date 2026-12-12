# SPEC-066: the vehicle template's resolving of named parts (0x0062E510), for the parked near-miss, 1 function

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-12.
**Outside material read:** the game-object layer C++ source used by SPEC-062 to SPEC-065, in the copy kept on the contributor's
own computer (`src`): the vehicle template's source and the small header of lookup helpers it uses. The repository's own parked
attempt (`reports/parked/near_misses/pc_0062E510.cpp`, its notes only) was read to see what is left.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** build from this page, the parked file, the repository and your own copy of the game. Do not open the
material. Names follow SPEC-033's rules; the helper templates are described, not named. The wording is the examiner's own.

**Why this one.** 0x0062E510 is parked at 904/1011 bytes. Its notes ask for "typed members and real `dynamic_cast<>`". A
recently matched function (0x0062FF10, the wheeled vehicle template's version of the same slot) calls it, and it is a parked PC
near-miss whose source is in the copy. This page gives the source's shape, which explains both differences the notes list.

---------------------------------------------------------------------------------------------------

# 1. What the source is made of

The function is `VehicleTemplate`'s slot 4 (table 0x0076241C), `ret 4`, the "apply changes" method with an "on init" flag. Its
body is a fixed list of statements, and almost all of them are calls of **three helper function templates from one small
header**. Writing it that way is what gives the game's register choices; writing each block out by hand does not.

**Helper A: a lookup by name (a `static` function template, so inlined at each use).** Parameters: (a `const char*` name, a
reference to a script-object pointer wrapper of the wanted type, a `const char*` type label). Body, in order:

1. Assign null to the wrapper (its assignment operator, the matched 0x004BF5B0, with 0).
2. If the name is not null and its first character is not 0: assign to the wrapper the result of the find-and-cast template
   (`FindObject` (name, 0) at 0x00444540, then the run-time cast 0x007027CC from `ScriptObject` to the type; seven arguments
   cleaned with one `add esp, 0x1C`).
3. Still inside that `if`: call an inline debug-check helper with (the wrapper, the name, the label). In this build the
   assertion compiles out, but its first parameter is a `const ScriptObject*`, so the wrapper is converted to a pointer for the
   call, and that conversion is an inline `LookUpHandle` (0x00443A00) of the wrapper's handle. **That is the lone
   `LookUpHandle` whose result is thrown away after each successful find.**

Because the name is the first parameter and the wrapper the second, the compiler keeps the name in one callee-saved register
(`ebx`, or `ebp` where `ebx` is busy) and the wrapper's address in another (`edi`, or `ebx`). That is the pairing the notes' issue
(2) is about: the game has the name in `ebx` and the wrapper in `edi` for the zone-damage block because that block is one more
inlined use of helper A, the same as the earlier ones.

**Helper A': the same, for names that are string-table keys** (an overload of helper A taking a key instead of a text). Its
test is only "key is not 0" (no first-character test), and the find is the key lookup, the matched 0x004447B0 (key), then the
cast; six arguments cleaned with `add esp, 0x18`. The three vehicle cameras and the combat camera use it, because their names
are stored as keys.

**Helper A'': a lookup of a name that must be given.** In this build it is the same code as helper A (its "else" branch is only an
assertion). The player physics template uses it.

**Helper B: a properties lookup that also sets an attributes pointer (a non-`static`, non-inline function template, one
instantiation per pair of types).** Parameters: (a `const char*` name, a wrapper reference, a reference to an attributes pointer,
a `const char*` label); returns `bool`, which this function ignores. Each use here is a cdecl call with four arguments, the label
pushed first: 0x0062DAE0, 0x0062DB60, 0x0062DBE0, 0x0062DC60, 0x0062DCE0, 0x0062DD60 are its six instantiations.

---------------------------------------------------------------------------------------------------

# 2. The statements, in order

Layout used: +0x40 to +0x50 the template's attributes record (+0x40 the art attributes pointer, +0x44 the damage attributes
pointer, +0x48 the player physics attributes pointer, +0x4C the AI physics attributes pointer, +0x50 the water spray attributes
pointer); names at +0x54 to +0x8C; wrappers at +0x90 to +0xC8.

1. The parent's version of the method with the flag (0x004444D0).
2. Helper B for the art template: (name +0x54, wrapper +0x90, attributes +0x40, "vehicle art template"); 0x0062DAE0. The address
   of the attributes record (this + 0x40) is computed into `eax` for this call and also kept in a stack slot; it is used again at
   the very end (statement 15).
3. Helper A'' for the player physics template: (name +0x58, wrapper +0x94, its label), cast to
   `VehiclePhysicsTemplate` (0x007E006C).
4. Helper A for the AI physics template: (name +0x5C, wrapper +0x98, its label), same cast. `ebp` is saved
   here (first needed for this name).
5. If the AI physics name (+0x5C, read again) is null: the AI physics wrapper = the player physics wrapper converted to a
   pointer (an explicit cast to the physics template pointer type in the source; one `LookUpHandle`, then 0x004BF5B0).
6. The player physics attributes pointer (+0x48) = (the player physics wrapper is set) ? the address of its physics attributes
   member : null. The AI physics attributes pointer (+0x4C) the same from the AI physics wrapper. **Both are written in the source
   as a conditional expression whose true branch is the address of a member reached through the wrapper's arrow operator**
   (`LookUpHandle` again, + 0x24). The two statements are adjacent and independent, so the compiler starts the second (loads the
   AI wrapper's handle and pushes it) before storing the first: that is the notes' issue (1). Keep the two statements as two
   assignments to typed pointer members of the attributes record, with a typed physics template whose physics attributes member
   sits at +0x24; do not write the offset as integer arithmetic.
7. Helper B for the damage properties: (name +0x60, wrapper +0x9C, attributes +0x44, "vehicle damage properties"); 0x0062DB60.
8. Helper A for the character entry template: (name +0x64, wrapper +0xA0, its label), cast to
   `VehicleCharacterEntryTemplate` (0x007E8EF4).
9. A `for` loop over the three vehicle cameras (`int` index from 0 below a constant 3): helper A' with (the key at +0x68 + 4·i, the
   wrapper at +0xA4 + 4·i, its label), cast to `VehicleCameraProperties` (0x007E94EC). The compiler counts down
   in `ebp` and walks the wrapper with `edi` (+0xA4 on), reading the key at the wrapper's address − 0x3C.
10. Helper A' for the combat camera: (the key at +0x74, the wrapper +0xB0, its label). `ebp` is restored between its
    assignment-of-null and its key test.
11. Helper A for the zone damage collection: (name +0x80, wrapper +0xBC, its label), cast to
    `VehicleZoneDamagePropertiesCollection` (0x007E91A8). The name is in `ebx` and the wrapper in `edi`, as in every other helper A
    use.
12. If the art template (wrapper +0x90) is set: Z = its zone mesh properties, a wrapper member at the art template's +0xF8, read
    through the arrow operator (one `LookUpHandle` for the art template, one for Z's handle). If Z is not null (kept in `ebx`):
    a. A reference to Z's collision attributes (Z + 0x28) is taken; the next three calls pass addresses of members of that
       record: its connection attributes pointer (Z + 0x28), its damage propagation graph pointer (Z + 0x2C) and its zone effect
       attributes pointer (Z + 0x37C).
    b. Helper B (name +0x78, wrapper +0xB4, Z + 0x28, "damage transmission properties"); 0x0062DBE0.
    c. Helper B (name +0x7C, wrapper +0xB8, Z + 0x2C, "damage propagation properties"); 0x0062DC60.
    d. Helper B (name +0x84, wrapper +0xC0, Z + 0x37C, "zone effect properties"); 0x0062DCE0.
    e. If the zone damage wrapper (+0xBC, still in `edi`) is set: Z's 0x0062C500 with it converted to a pointer. The three helper B
       calls' arguments and this test's lookup are cleaned together (`add esp, 0x34`).
13. Helper B for the water spray: (name +0x88, wrapper +0xC4, attributes +0x50, "vehicle-specific water-spray attributes");
    0x0062DD60.
14. Helper A for the AI tuneables: (name +0x8C, wrapper +0xC8, its label), cast to
    `VehicleAITuneablesTemplate` (0x007E0170).
15. The class's own method that refreshes the art model's links, inline here: if the art template is set, a reference to its art model
    attributes (art template + 0x34) is taken, and within that record's locator attributes (+0x88 of the art model attributes,
    so art template + 0xBC):
    * the water spray locator pointer (+0x08 within it, art model attributes + 0x90) = this + 0xE4, stored first;
    * the exhaust locator pointer (+0x04 within it, art model attributes + 0x8C) = this + 0xD8;
    * then the locator attributes' joint-index refresh (0x004CEB90) is called with the attributes record (this + 0x40, from
      the stack slot kept in statement 2). It is the last statement, so it is a tail jump: the argument is written over this
      function's own argument slot and the registers are restored first.

**Strings.** Helper B's six labels are text stored in the game (0x00762B20 to 0x00762BBC) and are pushed, because helper B is a
real call. Helper A's labels go only to the inline debug check, which compiles out, so they are neither pushed nor
stored in the game; any text will do for them, or none.

---------------------------------------------------------------------------------------------------

# 3. Suggested route for the parked file

1. Declare the three helpers as function templates in the file: A, A' and A'' `static` (and so inline), B non-inline, so that
   the compiler instantiates it six times. For the check, B's six instantiations must be declared and not defined, so that the
   calls stay external calls named by their addresses. One way: declare six plain functions with the real addresses' names and
   types, and have a small inline forwarding template choose among them by overload.
2. Give the wrapper a real class with: a handle member; an assignment operator from a pointer (0x004BF5B0); a conversion to
   pointer and an arrow operator, both inline and both calling `LookUpHandle`.
3. Give the attributes record and the physics template real types, so that statement 6 is `pointer member = wrapper ? &wrapper->
   member : 0`.
4. Write the debug check as an inline function with an empty body that takes a `const ScriptObject*`, and call it with
   the wrapper. That keeps the discarded `LookUpHandle`.
5. Write the art-model link refresh as an inline member called at the end.
