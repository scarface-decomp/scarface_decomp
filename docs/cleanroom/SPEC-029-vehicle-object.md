# SPEC-029: the vehicle object (`VehicleObject`), 23 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source as SPEC-021 to SPEC-028, the copy kept on the
contributor's own computer: this round the vehicle object's header and source. It does **not** contain the
engine libraries (the vehicle engine, the collision code, the renderer, the console); where a function calls
into one of those, this page says only what the game's bytes show.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, put together as
`portal/tools/pc_reference.py` does. Where the material and the game disagree, this page says what the game
does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** build from this page, [LAYOUT-VehicleObject](LAYOUT-VehicleObject.md) (the class
declaration: members, flags and all 75 virtual slots), the earlier specs, the repository and your own copy of
the game. Do not open the material. Class names are the game's own run-time type names or names the
repository already has; text in quotation marks is stored in the game; functions are named by address or by
a name `reports/names.json` already has; members by offset; the wording is the examiner's own.

Conventions of SPEC-024 hold: "a script handle" is a 32-bit member turned into the object with `LookUpHandle`
(0x00443A00) at **every** use; "the main character" is the global pointer at 0x00825A78. Three more for this
page:

* **"The safe active part"** is the inline rule of the LAYOUT page, section 1: the active part (+0xC4) only
  when the template (+0xAC) is not null, else null. Where a step says "the active part (direct)" the game
  reads +0xC4 without that test.
* **"The engine"** is the active part's embedded engine (its +0x48), reached through the safe active part:
  null when that is null. "The engine exists" also tests the active part's +0x44 byte where the step says so.
* **"The six characters"** are the six script handles at the active part's +0x624 to +0x638 (SPEC-024 E.1),
  visited in order 0 to 5, each turned into its object with `LookUpHandle` and skipped when null.
* **"The player is in this vehicle"** expands to: the main character is not null **and** 0x005755D0 on it
  (the character's current vehicle, non-inline) equals this vehicle. Every place below writes it inline.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Group | Functions | Part |
| :--- | :--- | :--- |
| Constructor and destructor | 0x006397D0, 0x006398A0 | A |
| Virtual members (slot numbers from the LAYOUT page) | 17 0x006376E0, 19 0x006375D0, 29 0x00637E90, 36 0x00637DC0, 37 0x00639A40, 57 0x0063A0A0, 63 0x00637530, 66 0x00637950, 67 0x00637CA0, 68 0x00639B20 | B |
| Non-virtual members | 0x00637650, 0x00637FD0, 0x006380F0, 0x006383F0, 0x00638500, 0x00636850, 0x006381D0, 0x00638630 (`VehicleObject::SpawnPropFromDoor`), 0x00638790 (`VehicleObject::SpawnPropAtOffset`) | C |
| File helpers (no class) | 0x006367D0, 0x00636AE0 | D |

**23 functions** are described. Not in this round: 0x0063A120 (the static nearest-entry-point search,
about 1.3 KB) and the active part's open functions (that class has no LAYOUT page yet).

---------------------------------------------------------------------------------------------------

# Part A: constructor and destructor

## A.1 0x006397D0: constructor (186 bytes, `ret 8`)

Takes a name (text) and an allocator; exception frame handler 0x00719218 (the base is the only thing with a
destructor, so the frame has one state).

1. `GameSimObject`'s constructor (0x00442F50) with the name and the allocator, in the initialiser list.
2. The members in the order LAYOUT section 3 gives. In the source's initialiser list every member is named
   with its value, the bit fields included; the template pointer (+0xAC), the behaviour id (+0xD0) and the
   task-group id (+0xD4) are left out of the list, so the game never writes them. The first eight one-bit
   fields share the byte +0xE9, so the compiler writes that byte whole (0x20: only "other characters may
   steal it" is true); the ninth lives alone in +0xEA bit 0 and gets an `and`.
3. The body is one call: the base's "set the transform to identity" (0x00441F80), a non-virtual member of
   `GameSimObject`.
4. Returns `this`.

## A.2 0x006398A0: destructor (169 bytes, plain `ret`)

Same handler; the frame state is 0 through the body and -1 just before the base's destructor.

1. The table pointer is written back to this class's (0x0076454C).
2. "Set mission critical" with `false`, called **non-virtually** and expanded in place: if the base's
   mission-critical bit (+0xA5 bit 2) is set, clear it and call 0x004E8AF0 on the `CVManager` (global
   0x00822AF8) with 1 and -1. The game computes the -1 from the bit it has just written (bit set gives +1,
   clear gives -1), so the expression in the source uses the new value of the flag, not a constant.
3. If "controlled by a cut-scene" (+0xE9 bit 4) is set: 0x0043F1E0 on the cut-scene manager (global pointer
   0x0080ECF4) with `this`.
4. The collision-cache removal, expanded in place: walk the table of 10 vehicle pointers whose address is the
   global 0x0082EA6C; at the first entry equal to `this`, write null and stop.
5. `GameSimObject`'s destructor (0x00443040).

Nothing else remains: a test of "the main character's last vehicle" whose body is empty compiles to nothing.

---------------------------------------------------------------------------------------------------

# Part B: virtual members

## B.1 slot 17, 0x006376E0: set visible (71 bytes, `ret 4`)

Takes one `bool` (visible), returns nothing.

1. The base's "set visible" (0x00442D80), qualified, with the value.
2. Slot 42 on `this` (turn collision on or off) with the same value.
3. If the safe active part is not null: its non-inline "set visible" 0x00636DB0 with the base's visible bit
   (+0xA5 bit 1, read inline). The game reaches it by a tail jump.

## B.2 slot 19, 0x006375D0: set sleeping (122 bytes, `ret 4`)

Takes one `bool` (sleeping), returns `bool`.

1. If the AI behaviour (+0xCC) is null, or its slot 19 (+0x4C) with the value returns `false`: return
   `false`.
2. Write the value into the base's sleeping bit (+0x1E bit 3). This is the base's own "set sleeping",
   called qualified and expanded in place.
3. For each of the six characters, reading the active part **direct** (+0xC4, no template test) on every
   pass: if sleeping, 0x004E8990 on the `CVManager` with the character (put to sleep); otherwise
   0x004E89E0 (wake).
4. Return `true`.

## B.3 slot 29, 0x00637E90: set position (64 bytes, `ret 4`)

Takes a vector by reference, returns nothing.

1. The base's "set position", qualified and expanded: the three floats are copied to +0x64, +0x68, +0x6C.
2. If the safe active part is not null and its engine exists (+0x44): the engine's non-inline "set
   transform" 0x004D0BB0 with the object's transform (+0x34). The engine call is the active part's own
   inline "set transform", which tests +0x44 itself. Tail jump.

Slots 30 to 32 (already matched) have the same second half after a call of the base.

## B.4 slot 36, 0x00637DC0: has health (92 bytes, plain `ret`)

No arguments, `const`, returns `bool`.

1. Take the safe active part. **The game differs here:** the material does not test it for null either,
   and the game reads its +0x44 byte straight away, so a vehicle with no template would read address 0x44.
2. The current health: the engine's 0x004D0AB0 (a float) if +0x44 is set, else the constant 100.0
   (0x00764358). This is the active part's inline "current health" (SPEC-024 E.1).
3. Return whether the health is **not** near zero, where "near zero" is an inline test: its absolute value
   is at most 0.00001 (0x00764368). The absolute value is taken by clearing the sign bit of the stored float.
   The game first produces 1 or 0 for "near zero" and then flips it with a compare against zero, which is
   how a negated inline call compiles; write it as the negation of a call, not as a reversed comparison.

## B.5 slot 37, 0x00639A40: can be culled (149 bytes, plain `ret`)

No arguments, returns `bool`.

1. If the player is in this vehicle: return `false`.
2. If the main character is not null and its +0x190 (the id of its last vehicle) equals this vehicle's id
   (+0x10): return `false`. Both tests are inline members of this class.
3. If slot 54 (is mission critical) on `this`, called virtually, returns `true`: return `false`.
4. For each of the six characters of the safe active part (skipped if it is null): if the character's slot
   54 returns `true`, return `false`.
5. Return `true`.

## B.6 slot 57, 0x0063A0A0: update while sleeping (128 bytes, `ret 4`)

Takes the frame time by reference, returns `bool`.

1. The result is the AI behaviour's (+0xCC, no null test) slot 31 (+0x7C) with the time.
2. For each of the six characters of the active part (direct): build a local vector from this vehicle's
   position with 5.0 (0x00764544) added to the height (the middle float) and call the character's slot 29
   (set position) with it.
3. The active part's (direct) non-inline task processing 0x00639DC0 with the time.
4. Return the result of step 1.

## B.7 slot 63, 0x00637530: is invincible (62 bytes, plain `ret`)

No arguments, `const`, returns `bool`.

1. If the player is in this vehicle and the main character's slot 63 (+0xFC) returns `true`: return `true`.
   The main character is read from the global again for the second call, without a second null test.
2. Otherwise the base's answer, expanded: its +0xA4 byte is not zero.

## B.8 slot 66, 0x00637950: entered-vehicle reaction (847 bytes, `ret 4`)

Takes a character's id (`unsigned int`), returns nothing. Exception frame handler 0x00719176; the frame exists for the nine
function-scope keys below, which share one guard word (0x0082EB50, bits 0x1 to 0x100). Each key is
initialised once, the first time its line is reached, from the key-making function 0x006DC230 with (text, 0)
(SPEC-024 C.1 describes the same pattern and how its states are numbered).

1. If the id is not the main character's id (the global, +0x10, no null test): return.
2. Key "SpawnGrams" (stored at 0x0082EB4C). The script object's non-inline "read a script field by key", 0x00444130, on
   `this` with (key, 0). If the text is not null and not empty: 0x00491BF0 (the console's `__cdecl` call by
   name) with (2, "ChangeProductAmount", the text); then "write a script field by key", 0x00444EA0, on `this` with (key, 0,
   0x004C0CE0 with 0), the last being the console's integer-to-text.
3. The same for key "SpawnMoney" (0x0082EB48) with "ChangeDirtyCash".
4. The current mission's key: 0x0063ED70 (no arguments).
5. Six more keys, all initialised here in this order before any comparison: "M_A3A" (0x0082EB44), "M_A2A"
   (0x0082EB40), "S02" (0x0082EB3C), "S03" (0x0082EB38), "S07a" (0x0082EB34), "M_C4A" (0x0082EB30).
6. A chain of comparisons of the mission key with them, in that order; the first that is equal calls
   0x00491BF0 with (2, the function name, 0x004C0CE0 of this vehicle's id), the names being
   "M_A3A_GotInVehicle", "M_A2A_GotInBoat", "S02_GotInVehicle", "S03_GotInVehicle", "S07a_GotInVehicle"
   and "M_C4A_HasACar".
7. Key "traffic_spawn" (0x0082EB2C). If this object's hash key (+0x0C) is not 0 and differs from it:
   0x00491BF0 with (2, "EvalInteractFunction", 0x004C0CE0 of the id).

## B.9 slot 67, 0x00637CA0: a character got in (170 bytes, `ret 8`)

Takes a `ScriptObject*` (the character) and a `bool` (whether it will drive), returns nothing. The character is used as a `CharacterObject` through a plain
cast.

1. Take the engine (through the safe active part) **before** testing the flag; if it will drive and the engine is
   not null, clear the cruise-control byte at the engine's +0x254.
2. If the character's slot 25 (+0x64, the test whether the object belongs to a set) with the targetable set (the static pointer at
   0x0082EA88, read through 0x004BF5D0) returns `true`: that set's slot 29 (+0x74, add) with `this`.
3. If the script object's "is the script callback defined" (0x004444E0 on `this`) with 0x14 returns `true`:
   0x00492520 (the console's call on an object) with (`this`, 2, "EnterVehicleCallback", 0x004C0CE0 of the
   character's id). Otherwise slot 66 on `this` with the character's id.

## B.10 slot 68, 0x00639B20: a character got out (368 bytes, `ret 8`)

Takes a `ScriptObject*` (the character) and a `bool` (whether it was driving), returns nothing.

1. A local holds the safe active part. 0x006395C0 on it (no null test) with the character: clears the
   character's role and refreshes this vehicle's character spawn usage.
2. The engine (through the safe active part). If it is not null and it was driving: the engine's 0x004D3C80 with
   0 (horn off); then, if the character is the main character, the engine's 0x004D0DC0 with 0 (siren off).
3. If this vehicle's own slot 25 with the targetable set returns `true`: walk the six characters of the local
   active part; a character that is not the one leaving and whose slot 25 with the targetable set is `true`
   ends the walk early. If the walk finds none: the set's slot 30 (+0x78, remove) with `this`.
4. If it was driving:
   1. Set "abandoned" (+0xE9 bit 1).
   2. The last-abandoned static (0x0082EA98) gets `this` through 0x004BF5B0.
   3. "The main character was the last driver" (+0xE9 bit 0) gets "the character equals the main character".
   4. The current task: `LookUpHandle` of +0xD8 (the game uses the plain handle lookup here, not a cast).
      If it is not null: its slot 31 (+0x7C, retire); +0xD8 becomes 0; then 0x005759B0 on the character with
      (this vehicle's type +0xC8, 0) gives the character's vehicle task; if that is not null, its slot 29
      (+0x74) with null.

---------------------------------------------------------------------------------------------------

# Part C: non-virtual members

## C.1 0x00637650: set priority (143 bytes, `ret 4`)

Takes one `int` (a priority), returns nothing; the argument is not used.

1. A local level of detail starts at 0 (full).
2. If the player is **not** in this vehicle: if the AI behaviour (+0xCC) is not null, its slot 33 (+0x84)
   gives the desired level, and the local takes it only when it is greater than the local; with no AI
   behaviour the local becomes 1.
3. The active part's (direct) non-inline "set physics level of detail" 0x00636E60 with the local.
4. The active part's inline "set particle level of detail" with "the player is in this vehicle" (computed
   again): if its +0x63D byte differs from the value, store the value there and call the active part's slot
   19 (+0x4C) with it (tail jump).

## C.2 0x00637FD0: create the active part (282 bytes, plain `ret`)

No arguments, returns nothing. Exception frame handler 0x00719190; two block-scoped guard objects.

1. A `ScopedHeap` (0x0043C710 / 0x0043C730) built with 13, alive to the end of the function.
2. An inner block: a second guard (constructor 0x00420AB0, destructor 0x00420AD0) built from the pointer
   that 0x004D0740 (no arguments, the engine's collision allocator) returns. Inside the inner block:
   1. If +0xC4 is not null: destroy the active part (0x00636760).
   2. +0xC4 gets slot 74 on `this`.
   3. If +0xC4 is not null: the engine's 0x004D0BB0 with the object's transform (+0x34), on the active
      part's embedded engine directly (no +0x44 test); the `CVManager`'s active-vehicle set (its +0xB4)
      gets slot 29 (+0x74, add) with `this`; the active part's slot 8 (+0x20, assign attributes) and slot 9
      (+0x24, create internal state); then, through the safe active part, if the engine is not null its
      0x004D07D0 (initialise).
3. The inner guard is destroyed here.
4. If +0xC4 is not null: if "is the script callback defined" with 2, 0x00492520 with (`this`, 1,
   "OnStateCreated"); otherwise slot 64 on `this`.

## C.3 0x006380F0: does the vehicle carry an enemy of (131 bytes, `ret 8`)

Takes a `CharacterObject*` (the other character) and a `bool` (look at the gunners only), returns `bool`.

1. If the active part (direct) is null: return `false`.
2. The first role is 0, or 4 (the first gunner) when only gunners are wanted.
3. From that role to 5: the character; if it is not null and 0x00574010 on it (its AI behaviour, non-inline;
   the repository's name for that address belongs to identical code elsewhere) is not null, call 0x00574010
   again and then 0x004FF030 on the result with the other character; if that returns `true`, return `true`. The getter is
   called twice because the source calls it once in the test and again for the call.
4. Return `false`.

## C.4 0x006383F0: distance from the nearer end (262 bytes, `ret 4`)

Takes a point (a vector by reference), `const`, returns `float`.

1. The plain distance from this vehicle's position (+0x64) to the point: the square root of the sum of the
   squared differences, computed first, before any test.
2. If the engine (through the safe active part) is null: return that distance. **The game differs here:**
   the material keeps this early return only in one kind of build; the game has it.
3. Otherwise the plain distance is dropped. The engine's 0x004D2F70 with (a local vector, 0) gives the front
   end's position and with (a local vector, 1) the rear end's; each time the engine is fetched again through
   the safe active part. The squared distance from the point to each is computed in full.
4. Return the square root of the smaller of the two; the front one is chosen only when it is strictly
   smaller.

## C.5 0x00638500: speed is at least (119 bytes, `ret 4`)

Takes a speed (`float`), `const`, returns `bool`.

1. If the safe active part is null: return whether 0.0 is at least the speed.
2. Otherwise its inline "velocity": a reference to the vector at +0x4C of the object whose pointer is the
   active part's +0x70, when +0x44 is set and that pointer is not null; otherwise a static zero vector at
   0x00831664.
3. Return whether the squared length of the velocity is at least the speed times itself.

## C.6 0x00636850: a locator's offset (124 bytes, `ret 8`)

Returns a vector by value (hidden result pointer first); takes one locator key.

1. A local vector of three zeros, and a local matrix copied from the identity (the 64 bytes at 0x007F1BF0).
2. The file helper D.1 with this vehicle, the key and the local matrix. If it returns `true`, the vector
   becomes the matrix's fourth row (its translation).
3. Copy the vector to the result.

## C.7 0x006381D0: an entry point's position in the world (102 bytes, `ret 8`)

Returns a vector by value; takes the entry point's number (`int`).

1. A 12-byte character buffer gets "Entry%d" with the number through 0x006DE930 (`__cdecl`, buffer, size 12,
   format, number).
2. 0x006DC190 (`__cdecl`) with (buffer, 0) makes the locator key.
3. C.6 with that key into a local vector.
4. `Transform` (0x006606D0) on the local vector with this object's transform (+0x34).
5. Copy to the result.

## C.8 0x00638630: `VehicleObject::SpawnPropFromDoor` (350 bytes, `ret 0x10`)

Takes a door number (`int`), the prop template's name and the new prop's name (both text) and a scale
(`float`); returns a `ScriptObject*`. **The door number is not used.**

1. A local copy of the object's transform (+0x34, 16 floats).
2. The engine's block attributes: 0x004D0B10 on the active part's (direct) embedded engine, no test.
3. The local matrix's fourth row moves backwards along its third row by the attributes' rear length (+0x04)
   plus 0.5 (0x007644EC); then its height (the fourth row's middle float) gets 1.0 (0x00763FFC) added.
4. 0x004AFDB0 (`__cdecl`; the state prop manager's "create") with (the template's name, the local matrix, 1,
   the prop's name, 0) gives the prop (a `StatePropObject`).
5. On the prop: 0x00609990 with a local vector of three copies of the scale; 0x0060A370 with 6.0; 0x0060C5E0
   with 1.
6. If the prop's +0xC8 (its engine object) is null: return null.
7. The impulse: the active part's inline velocity (as in C.5, reading +0xC4 direct) times 65.0
   (0x007644E8), with 15.0 (0x007644E4) added to its height; 0x0060A960 on the prop with (the impulse, 0).
8. Return the prop.

## C.9 0x00638790: `VehicleObject::SpawnPropAtOffset` (432 bytes, `ret 0x1C`)

Takes an offset (a vector by value), the two names, a scale and a life time (`float`); returns a
`ScriptObject*`.

1. A local copy of the transform; a local copy of its fourth row (the position).
2. `math::Matrix::FillTranslate` (0x00660C90) on the local matrix with a local vector of three zeros.
3. The block attributes through the safe active part's engine (0x004D0B10; the engine pointer may be null).
   The offset's height gets the attributes' total height (+0x10) added.
4. `Transform` on the offset with the local matrix; then the position is added to it, one float at a time.
5. `FillTranslate` on the local matrix with the offset.
6. As C.8 steps 4 to 8, with the given life time instead of 6.0, and 1000.0 (0x0072F9B4) as the upward push
   instead of 15.0.

---------------------------------------------------------------------------------------------------

# Part D: file helpers (no class)

## D.1 0x006367D0: a vehicle's locator transform (127 bytes, plain `ret`, caller pops)

Takes the vehicle, a locator key and a matrix by reference (the result), returns `bool`; a `static` function of the source file. **Its
arguments do not arrive the standard way:** the vehicle is in EAX, the key in ECX, the result reference on
the stack, and the caller removes it (`add esp, 4`). Only C.6 calls it.

1. The result flag starts `false`.
2. The engine of the vehicle (through its safe active part). If it is null: return `false`.
3. 0x004D0900 on the engine gives the art-model attributes; if null: return `false`.
4. If the key is 0: return `false`.
5. 0x004CCEC0 on the attributes with (key, 1) gives a joint index; if it is negative: return `false`.
6. A function-scope static matrix copied once from the identity (0x007F1BF0 into 0x0082EAA0, guard
   0x0082EAE0 bit 0). It is never used after that; the source declares it and the compiler keeps its set-up.
7. 0x004CCF10 on the attributes with (index, result). Return `true`.

## D.2 0x00636AE0: update the collision cache for a vehicle (247 bytes, plain `ret`)

Takes the vehicle, returns an `int`, `__cdecl`. The cache is two global pointers: the 10 vehicle pointers
(0x0082EA6C) and the 10 records (0x0082EA68), each record 44 bytes: position (3 floats), direction
(3 floats), total height, half width, front length, rear length, speed.

1. The index starts at -1. Walk the 10 entries in order: while the index is still -1, the first null entry
   sets it; an entry equal to the vehicle sets it and ends the walk as "found".
2. If not found: if the index is negative, return -1 (the material's fatal assertion is not in the game);
   otherwise store the vehicle in that entry.
3. The record: the inline "record at index", which takes the index as an `unsigned short` and gives record 0
   when it is 10 or more.
4. Direction (the object's +0x54 to +0x5C) is written first, then the position (+0x64 to +0x6C).
5. The engine through the vehicle's safe active part (may be null) gives the block attributes (0x004D0B10).
   If they are not null: total height (+0x10), half width (+0x08), front length (+0x00) and rear length
   (+0x04) go to the record; then the speed, the float at the engine's +0x23C, fetched again through the safe
   active part with no null test.
6. Return the index.

# Notes from the writing session

Claude (AI assistant, claude-opus-5-5), writing session for RRutherrfordd, 2026-12-11. A separate session
from the reader: it never opened the material and was given this page, LAYOUT-VehicleObject, the earlier
specs and the repository.

**The writing session's check.** Passed. No code and nothing that reads as code with the words changed;
every name on the page is already in the repository or is text in the PC 1.00.2 file.

**Matched (16 of 23, each `MATCH` under `portal/agent.py check`, in `reports/to_submit/`):** A.2 0x006398A0,
B.1 0x006376E0, B.2 0x006375D0, B.3 0x00637E90, B.4 0x00637DC0, B.5 0x00639A40, B.6 0x0063A0A0,
B.7 0x00637530, C.1 0x00637650, C.2 0x00637FD0, C.3 0x006380F0, C.4 0x006383F0, C.5 0x00638500,
C.6 0x00636850, C.7 0x006381D0, D.1 0x006367D0.

**Not yet (near misses):** A.1 0x006397D0 (only the place of the +0xEA bit clear and the door's -1 among the
member stores differs), B.9 0x00637CA0 (the compiler loads the character's id once before the branch; the
game loads it in each branch), B.10 0x00639B20 (the game keeps the local active part on the stack, the
compile in a register), D.2 0x00636AE0 (the "return -1" block is placed in the middle, the game's at the end),
C.8 0x00638630 (the offset along the third row and the sum with the fourth). Not tried: B.8 0x00637950,
C.9 0x00638790.

**What the compiles showed beyond the page:**

* The position (+0x64) is the fourth row of the transform (+0x34, 16 floats). B.3 writes it through a float
  pointer to that row, one float at a time; written as a member vector, the compiler moves the template test
  above the stores.
* "The player is in this vehicle" compares `this` with the character's vehicle (`this` first): that gives
  `cmp esi, eax`. Inside an argument list (C.1) it is written with the true case first.
* The six characters are read through an inline accessor of the active part (`LookUpHandle` of the handle by
  role); written out in the loop, the registers swap.
* B.6's vector is built with a three-float constructor (x, y + 5.0, z).
* B.4 reads the safe active part with a local that starts null and takes +0xC4 when the template is set;
  the conditional-expression form changes the branch layout. B.10 starts the same way.
* C.2's two guards are written under the names carrying their destructors' addresses (`Class_0043C730` for
  the heap guard, as matched code already does, and `Class_00420AD0`), each with an inline constructor
  calling the non-inline one; the allocator guard is 8 bytes.
* C.3's loop is tested at the bottom (the first role is 0 or 4, set by an `if`).
* C.4's ends come back by value (a hidden result pointer), and the square roots are `sqrt` on floats.
* D.1 and C.6 must be in one file (D.1 takes its arguments in registers); D.1 keeps a result flag that is set
  to true at the end of the nested tests and returned once.

## Answers

No writer question was waiting for this class when the page was written.
