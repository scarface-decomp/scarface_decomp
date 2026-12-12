# SPEC-062: three game-object constructors, the sky's model refresh, the explosion pool's release, the animation loader's shutdown and two head-tracking members, 8 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source that SPEC-021 to SPEC-034 used, in the copy kept on the
contributor's own computer (`src`). This round used the sources of the located sound, the dealer spawn point, the trigger
volume, the sky, the explosion template, the animation loader and the player's head tracking. Where a function calls into the
engine libraries, which the copy does not hold, this page says only what the game's bytes show.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it. Where the material and
the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** build from this page, the repository and your own copy of the game. Do not open the material. Names
follow SPEC-033's rules: run-time type names, names `reports/names.json` already has, text stored in the game, and offsets. The
wording is the examiner's own. Each function has a **How the source is written** note: facts about the source's shape that
the bytes alone do not make plain (which parts are inline, which types are signed, which debug checks compile to nothing).

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `LocatableSoundObject` | constructor 0x005EF500 | 1 |
| `DealerSpawnObject` | constructor 0x005F7D50 | 1 |
| `TriggerVolumeObject` | constructor 0x00632090 | 1 |
| `SkyObject` | slot 4 0x005EE340 | 2 |
| `ExplosionTemplate` | 0x006161B0 | 2 |
| `AnimationLoaderObject` | slot 14 0x0056DCA0 | 3 |
| `PlayerHeadTracking` | 0x0056E4F0, 0x0056E590 | 4 |

**8 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Constructors

All three take (a name text, an allocator) and hand both to their base, and end `ret 8`.

**`LocatableSoundObject` constructor 0x005EF500 (160 bytes).** Record 0x007B3118, handler 0x00717388, one state (the base part,
`GameSimObject::~GameSimObject`). `ebx` = 0.

1. `GameSimObject::GameSimObject` (0x00442F50). Frame state 0. The table 0x0075AD34.
2. The sound point member at +0xA8 is constructed: the matched 0x005F1170 on it, no arguments.
3. +0xC0 = 0 (the template pointer); +0xC4 = -1.0 (the greatest distance); +0xC8 = the word at 0x0081CC08 (the sound system's
   "no layer" name, a global copied by value); bytes +0xD4 = 1 and +0xD6 = 1 (both from `al`).
4. +0xB4 = this + 0x64 (the sound point keeps a pointer to the object's position row). +0xD0 = 0; byte +0xD5 = 0; +0xBC = 0.

**How the source is written.** Steps 2 and 3 are the constructor's member list. The list names the "no layer" name before the
greatest distance, but members are set in the order they are declared, which is the order of their offsets; write them that
way. +0xD0 (a null text pointer) and +0xD5 (a false flag) are list entries too; the compiler stores them after the body's first
statement. The body has two statements: a small
inline setter on the sound point that stores the address of the transform's fourth row (that is the +0xB4 store), then +0xBC = 0.
The greatest distance is a `float`; the three flags are `bool`.

**`DealerSpawnObject` constructor 0x005F7D50 (160 bytes).** No exception frame. `edx` = 0.

1. `SpawnObject::SpawnObject` (0x00604520). The table 0x0075BBDC.
2. Byte +0x78 = 0; +0x90, +0x94, +0x98 = 0.
3. Four rounds (index in `eax`, a pointer from +0x7C in `ecx`; a seven-byte `lea esp, [esp]` pad is jumped over): the byte at
   +0x8C + index = 0, the word at the pointer = 0.
4. Twenty rounds, counted down in `edi` (a seven-byte `lea esp, [esp]` and a two-byte `mov edi, edi` pad are jumped over): the
   word at +0x198 + 4·round = -1; the three floats at +0xA8 + 12·round = 0 (written through a pointer that starts at +0xB0, as
   pointer − 8, pointer − 4, pointer).
5. `edx` is cleared again; +0x9C, +0xA0, +0xA4 = 0. Return this.

**How the source is written.** Step 2 is the member list: one `bool`, then three `int` counts. Steps 3 and 4 are two separate
`for` loops with an `int` index from 0 up to a named constant (4, then 20). The first loop sets a `bool` array entry to false and
a pointer array entry to null. The second sets an `unsigned` timer entry to the largest unsigned value and calls a small inline
"set three components" method on a vector entry with (0.0, 0.0, 0.0). Step 5 is a `memset` of a three-pointer array to 0, which
the compiler expands into three stores.

**`TriggerVolumeObject` constructor 0x00632090 (171 bytes).** Record 0x007B4E48, handler 0x00718DF8, one state (the base part,
`GameObject::~GameObject`).

1. `GameObject::GameObject` (0x00441F90). With `eax` = 0 and `ecx` = 1.0: the table 0x00763904; +0x74 = 0; +0x78, +0x7C, +0x80 =
   1.0.
2. The two callbacks are pushed (0x00631E70, then 0x00631E20) and frame state 0 is stored between them and the next stores.
3. +0x84 to +0x98 (six words) = 0; byte +0x9C = 1; bytes +0x9D, +0x9E = 0.
4. The cdecl 0x004BE530 (0x00631E20, 0x00631E70); cleaned with `add esp, 8`. Return this.

**How the source is written.** Everything up to step 3 is the member list: a three-float size made from (1.0, 1.0, 1.0); a
cause type whose value is the enumeration's first member (0); five null pointers (the trigger, then an enter function name and
object, then an exit function name and object); a `float` visibility factor of 0.0; then three `bool`s, the first true. The body
is one call to a static function of the engine's trigger volume type that registers the class's two static callbacks, the enter
one (0x00631E20) first.

## 2. The sky and the explosion pool

**`SkyObject` slot 4, 0x005EE340 (169 bytes, `ret 4`).** Table 0x0075AABC. The argument is the "on init" flag.

1. `GameSimObject`'s slot 4 (0x004430D0) with the flag.
2. T = 0 (in `eax`). When the template name +0xB0 is not null: T = the run-time cast (0x007027CC) of `FindObject` (0x00444540)
   (the name, 0) from `ScriptObject` (0x007B8C70) to `SkyTemplate` (0x007DA9BC). `FindObject`'s two arguments are cleaned on
   their own (`add esp, 8`); the cast's five with `add esp, 0x14`. Zeros are pushed from `eax`.
3. `ebx` (the model name) = 0 and `ebp` (the file id) = 0. When T is not null: `ebx` = T's +0x28; `ebp` = the cdecl 0x0042BF10
   (T's +0x24, the inventory name). The game loads +0x24 into `ecx` before reading +0x28 into `ebx`.
4. The renderable is +0xA8 (its address in `edi`). When it is not null and bit 1 of byte +0xA5 is set: the cdecl 0x00462340
   (its address), then +0xA8 = 0.
5. When the model name is not null, its first byte is not 0, the file id is not 0 and +0xA8 is null: +0xA8 = the cdecl
   0x004667C0 (the model name, the file id, 0); bit 2 of byte +0xA5 is set before the store.

**How the source is written.** The base call is the parent class's version of the same method, called by name. The template
lookup is `FindObject` with its second parameter left to its default, inside a `dynamic_cast`. The model name is read before
the file id is made from the inventory name, in two statements. The two bits of +0xA5 are one-bit fields of a bit-field
group: bit 1 is "reload the assets", bit 2 is "visible". The renderable is destroyed through a function that takes the
member's address, and the member is set to null again after it. The creation call's third argument is the gameplay scene
(0). A warning after a failed creation is compiled out of this build, so nothing follows step 5.

**0x006161B0 (165 bytes, no arguments), filed under `ExplosionTemplate`: releasing the pool.** Layout: +0x28 the explosion
attributes, +0x94 the pool (an array of script handles), +0x9C the pool's size, +0xA0 the next free index.

1. Nothing when the pool is null.
2. For each index from 0 while below the size (a four-byte `lea esp, [esp + 0]` pads the loop; the offset 4·index is kept in
   `edi`): when `LookUpHandle` (the entry) is not null, the explosion inside it (the looked-up object + 0x74) is ended with the
   matched 0x00433E30, and then `ScriptObject::Delete` (0x00444DE0) on `LookUpHandle` (the entry). Each use looks the handle up
   again, three times in all.
3. The matched 0x00434860 on the attributes (+0x28). +0xA0 = -1 (stored after the pool pointer is pushed).
4. `OperatorDelete` (0x0043CE70) on the pool.

**How the source is written.** The pool entries are script-handle wrapper objects whose test and arrow operator are small inline
functions, each calling `LookUpHandle`; that is why the handle is looked up for the test, again to reach the explosion and again
for the delete. The explosion is reached through an inline getter returning a reference to the object's +0x74 member. The
index is an `int`, compared with a signed member. The pool is freed with `delete []` on an array of handle wrappers that have no
destructor, so the compiler calls `OperatorDelete` directly.

## 3. The animation loader's shutdown

**`AnimationLoaderObject` slot 14, 0x0056DCA0 (156 bytes, no arguments).** Table 0x007476CC. The class keeps a static array of all
loaders: a pointer at 0x0082591C to a two-word record (begin, end). One local (the search key, which is this).

1. The key = this. The C library's `bsearch` (import slot 0x0072F1D8) with (the key's address, the begin, the count, 4, the
   compare function 0x0046A550); one clean of 0x14. The found slot is kept in `esi`.
2. 5 is pushed; the matched 0x0040A540 (no arguments) gives the animation streamer; its 0x0040A580 with 5.
3. The found entry is removed: every word after it moves down by one (a short copy loop, `ebx` saved around it), and the end
   goes back by 4 (`add dword [edx], -4`). The loop is skipped when the found slot is the last.
4. V = the matched 0x004F1D90 on the object at the global 0x00822C18 (the scripted-event inventory id). I = the cdecl 0x0047E700
   (V). When I is not null and the matched 0x006E98D0 on I (the "is unused" test) gives non-zero: the cdecl 0x0047FB70 (V), then
   byte +0x24 = 0.

**How the source is written.** Step 1 is the array class's inline binary search, which calls `bsearch`; it runs before the
streamer call, and the removal (step 3) after it. The streamer call passes the animation load type whose value is 5. The array's
removal is an inline method. Two checks in the source are debug-only assertions and produce no code. The inventory lookup is a
static function taking the id. The flag at +0x24 is set to 0 with a one-byte store. The function ends with a call of the base class's version of the same method, which is an empty inline function in
this build, so no call is emitted.

## 4. The player's head tracking

The class's +0x30 is the last target's id and +0x34 the game time until which it is kept. 0x00443A30 (id, 0) followed by the
run-time cast (0x007027CC) from `ScriptObject` to `CharacterObject` (0x007B8CBC) is the "find a character by id" template; its
seven arguments are cleaned together (0x1C). The player's character is the global 0x00825A78. A look request is a position record
(SPEC-033) built in the locals with 0x004015D0, plus the blend time from 0x005709D0, turned into a request by the cdecl 0x00571310
(an out, the record, the blend time).

**0x0056E4F0 (158 bytes, `ret 4`): keep tracking the last target.** The argument (the character's intentions) is not read.
0x38 bytes of locals. `edi` = 0 is the new id.

1. When the last id is not 0 and the clock object's (0x0080AC04) +0x2C is below +0x34 (unsigned): find the character. When it is
   found and is not the player's character: build the look request for the last id (the record's +0x00 = the id, +0x10 = 0); when
   the cdecl 0x00570FB0 (the request, the player's character) gives non-zero, `edi` = the last id. The three calls' arguments are
   cleaned together (0x14).
2. +0x30 = `edi`. Return whether it is not 0 (`setne`).

**How the source is written.** The new id is an `int` local set to 0 first, and the store to +0x30 is unconditional. The clock
reading is an `int` local, but the time member is `unsigned`, so the comparison is unsigned (`jae`). The found character is a
pointer to a constant character object. The request is a local built from a static factory with the last id and the slow blend
time. An assertion that the player's character exists sits before the check and compiles to nothing. The check is a static
function of the character's intentions class taking the request and the player's character by reference.

**0x0056E590 (154 bytes, `ret 4`): track the talk target.** The argument P is the character's intentions. `ebx` = 0 is the result.

1. C = the find of the id returned by 0x005F9EF0 on the player's character (the talk target's id; the function is listed in
   `reports/names.json` under another class's name because the code is shared).
2. C found: build the look request from C (the record's +0x00 = C's +0x10, +0x10 = 0); 0x00570F40 on P with the request; the
   matched 0x0056DFE0 on this with C's +0x10 (the "set target" member, which also refreshes +0x34). Return 1 (`mov al, 1`).
3. C not found: 0x005709F0 on P (clear the look request). Return `bl` (0).

**How the source is written.** The result is a `bool` local set to false at the start, true in the found branch; the compiler
returns the constant directly in that branch. The player's character comes from a static getter (an inline read of the global).
The request is built from the character object itself (a factory overload taking a reference, which reads its id), with the
slow blend time, and passed straight into the intentions' "set look request" method as a temporary.
