# SPEC-024: game objects, round 3 (camera, character, spawn objects, vehicles, HUDs)

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-10.
**Outside material read:** game-object layer C++ source of this game (cameras, characters, AI behaviours,
vehicle AI, spawn objects, vehicles, HUDs and related systems), in a later repackaged form. The same material
as SPEC-021 and SPEC-022. It does **not** contain the engine libraries underneath that layer (the math
library, the containers, the script-object base classes `ScriptObject` / `GameObject` / `GameSimObject`, the
engine character, vehicle and locomotion classes, the memory manager). Where a function uses one of those,
this page says that its text is not in the material and describes only what the game's bytes show.
**Checked against:** the PC 1.00.2 game's own code at the addresses given (disassembled from the repository's
copy of `Scarface.exe`). Where the material and the game disagree, this page says what the game does and
marks it "the game differs here".
**Scratch compiles:** one, outside the repository (`/tmp`, no game addresses in it), with the project's
Visual C++ 2003 through `portal/scripts/families/probe.py`, to check what the compiler gives for a plain
float-to-int cast under `/G6` and `/G7` (see 0.2). Nothing from it is in the repository.
**For the implementer:** build from this page, SPEC-021, SPEC-022, the repository and your own copy of the
game. Do not open the material. Class names are the game's own run-time type names or names that
`reports/names.json` / the repository already has; functions are named by address; members by offset; the
wording is the examiner's own. Float constants are given as value and bit pattern, with an address where the
game reads them from memory.

This page adds to SPEC-021 and SPEC-022 and uses their conventions: "the request" is the per-frame camera
request of SPEC-021 A.1.2, "the input object" is A.1.1, "the vector type" is the repository's `math::Vector`,
"a script handle" is a 32-bit member read through `LookUpHandle` (0x00443A00), "get angles" / "set angles" are
the request's members of SPEC-022 section 0. "Static script pointer" means a class-static object read through
0x004BF5D0 (a `this`-call on the static's address with its second word pushed), as in SPEC-021 A.1.

---------------------------------------------------------------------------------------------------

# 0. Coverage, and facts that apply throughout

## 0.1 Coverage of the target list (215 functions)

"In the material" means the class's own source file is in the material. The count is the number of
functions of the target list tagged with that class; the last column is how many this page describes.

| Class (repository tag) | In the material | Targets | Described here |
| :--- | :--- | ---: | ---: |
| `CarAIBehavior` | yes | 25 | 0 |
| `ActiveVehicleObject` | yes | 23 | 6 |
| `CharacterObject` | yes (0x004454A0 is not a character member, C.10; 0x0051EBF0 probably is not either) | 17 | 9 |
| `HUDTapePlayer` | yes | 15 | 0 |
| `CopSpawnObject` | yes | 15 | 5 |
| `BoatAIBehaviour` | yes | 15 | 0 |
| `ActiveWheeledVehicleObject` | yes | 14 | 5 |
| `AIBehavior` | yes | 14 | 0 |
| `GenericSpawnObject` | yes | 13 | 7 |
| `RepGainHUD` | yes | 11 | 2 |
| `IntimidationHUD` | yes | 8 | 0 |
| `GameObjectManager` | **no** (only calls into it appear in the material) | 8 | 0 |
| `AICoverState` | yes | 8 | 0 |
| `StatePropObject` | yes for 0x0060B0F0, 0x0060B760, 0x0060BA30; the four at 0x004ADC40 … 0x004B07B0 belong to the prop engine / prop manager (not in the material; SPEC-021 B.4) | 7 | 0 |
| `IntersectionObject` | yes | 7 | 0 |
| `GenericVehicleCamera` | yes | 7 | 0 |
| `GenericCharacterCamera` | yes | 5 | 4 |
| `HelicopterAIBehavior` | yes | 3 | 0 |

(0x00604430, tagged `CopSpawnObject`, is counted in that row although it is `SpawnObject`'s; see D.10.)

## 0.2 Float-to-int conversions: the source is a plain cast; the inline control-word sequence is `/G7`

Several functions below convert a float to an integer with the inline x87 sequence
`fnstcw; movzx; or ah, 0xC; mov; fldcw; fistp; fldcw` instead of a call to `__ftol2`
(docs/COMPILER_NOTES.md lists this as the unsolved "inline-ftol" class). In the material every such place is
an ordinary C++ cast of a float expression (`static_cast<int>` or a C-style `(unsigned int)` cast); there is no
helper and no assembly. A scratch compile of `int f(float x) { return (int)x; }` gives `jmp __ftol2` with
the project's default flags (`/G6`) and gives exactly the inline sequence above with `/G7`. So the units
that contain it were built with `/G7`; write the plain cast and build that function with `--flags` carrying
`/G7` in place of `/G6`.

## 0.3 Allocation scopes

`ScopedHeap` (0x0043C710 constructor taking one `int`, 0x0043C730 destructor) is, in the material, always
the expansion of a one-line engine macro that declares a block-scoped object of that class with an allocator
number. The numbers met below: 9 (game objects), 10 (characters). Wherever this page says "a scoped heap
with N", declare one local `ScopedHeap` object initialised with N at that point; its destructor gives the
function its exception frame.

---------------------------------------------------------------------------------------------------

# Part A: `GenericCharacterCamera` (vtable 0x00747194), four of the remaining five

Layout: SPEC-021 A.1. A.4 below adds what the constructor shows.

## A.1 0x00563FF0: rage shake (350 bytes, `ret 8`)

`void (request& output, float step)`, non-virtual member, not `const`. `step` is not used.

### Source shape

1. A function-scope **`static` object of the repository's `Randomizer` class**, declared first, with no
   initialiser written: its default constructor is a non-inline call, 0x006604D0, which takes one `int`
   (the seed) that defaults to 0 — so the game pushes 0. Guard word 0x00825250, bit 0; the object is at
   0x00825248. The class has no destructor (no exit-time registration follows). The function's exception
   frame (handler 0x00713EED) exists only for this construction: state 0 is stored before the constructor
   call and −1 after it.
2. `if` (0x005865E0 ()) — a `static bool` member of `RageState` taking nothing ("is rage on"), non-inline.
   Everything else is inside this `if`; there is no `else`.
   1. A local float **horizontal** initialised from the generator's ranged-float member 0x0042B070 (two floats
      by value, minimum then maximum, returns float) with (`-` the horizontal shake size (+0x1C0), the
      horizontal shake size). The minimum is a unary minus on the member at the call.
   2. A local float **vertical** initialised the same way with (`-` +0x1C4, +0x1C4).
   3. Four single-line `if` statements, in this order: (horizontal `> 0`) horizontal `=` +0x1C0;
      (horizontal `< 0`) horizontal `=` `-` +0x1C0; (vertical `> 0`) vertical `=` +0x1C4; (vertical `< 0`)
      vertical `=` `-` +0x1C4. The zero is an **integer** literal compared with the float (the game
      compares with the 0.0 at 0x0072F994 either way). The second test of each pair reads the local again
      after the first may have changed it (the game reloads it).
   4. Two floats, horizontal angle and vertical angle, in one declaration without initialisers; **get angles**
      on `output` into them (expanded by the compiler: the test of +0x19, the call to 0x00561F30 with the
      request's direction and a polar record on the stack, the copies to +0x0C / +0x10, the flag).
   5. horizontal angle `+=` horizontal; vertical angle `+=` vertical (two statements, in that order).
   6. **set angles** on `output` with (horizontal angle, vertical angle) (expanded; the game writes the sums
      straight into +0x0C / +0x10 with the flag stores between).

No other locals. (In the game the polar-valid flag is stored twice: once inside the expanded get angles
and once by the expanded set angles; that is the compiler's, from the two members.)

## A.2 0x005663C0: pre-simulation update (vtable slot 8, 776 bytes, `ret 4`)

`void (const frame-time record& time)`. The record's float at +0x0C is the step in seconds; every "step"
below is that member read again (the game reloads `[edi+0xC]` at each use, so write `time.member` at each
call, not a local copy).

### Source shape

1. A local **character pointer** initialised from the character handle (+0x28C) — one `LookUpHandle`.
   (A debug warning about the mode range comes before it in the material and is compiled out.)
2. `if` (`!` character) `return;` (a debug warning inside the block is compiled out).
3. `if` (the snap-requested flag, +0x2A3): set it `false`, then set the snap flag (+0x2A2) `true`.
4. The indoors flag (+0x234) `=` 0x00461D40 () — a free function of the renderer returning `bool` ("is the
   main character inside an interior"), non-inline, no arguments.
5. A local float **wanted pitch** initialised from 0x005632D0 on `this` with the character (non-virtual
   member returning float: the base pitch).
6. A local vector **wanted offset** initialised from 0x005645E0 on `this` with the character (SPEC-021
   A.3.15; returns the vector by value through the hidden pointer, so the local is built in place).
7. `if` (the snap flag +0x2A2): base pitch (+0x248) `=` wanted pitch; unrotated offset (+0x24C) `=`
   wanted offset (vector assignment).
   `else`: base pitch `=` 0x00562110 (base pitch, wanted pitch, the offset time constant (+0x1AC), step) —
   a `__cdecl` free function of the camera utility file, four floats by value, returning float (the scalar
   exponential filter step); then unrotated offset `=` 0x00562180 (unrotated offset, wanted offset, +0x1AC,
   step) (SPEC-021 A.2.2; the vector overload, its first two parameters non-`const` references; the result
   is a temporary copied into the member, which in the game is three dword copies through `ebx` = the
   member's address). The two filter functions are overloads of one name.
8. The input object's update (0x00565060, SPEC-021 A.3.18) on the input object (+0xAC) with (the
   acceleration threshold +0x1D0, the accelerate time +0x1D4, the decelerate time +0x1D8, step).
9. A local **request**, default-constructed. The request's default constructor (out of line in the source,
   at the end of the file with the request's other members; expanded here) has an initialiser list giving:
   direction ← a vector built from (0.0f, 0.0f, 1.0f); horizontal angle ← 0.0f; vertical angle ← 0.0f; speed
   ← 0.f; Cartesian valid ← true; polar valid ← true; pitch ← true; and an empty body. (The game stores
   0, 0, 1.0 = 0x3F800000, 0, 0, 0, then bytes 1, 1, 1.)
10. A `switch` on the camera mode (+0xF0) with seven `case`s and a `default` that only breaks (its assert is
    compiled out). The cases are written in this order — it is the order of the case bodies in the game, so
    keep it:
    * mode 5 ("gun"): 0x00565FD0 (A.3 below) with (request, character, step);
    * mode 0 (follow): 0x00565E90 with (request, step);
    * mode 1 (lock): 0x005647E0 with (request, character, step);
    * mode 2 (melee target): 0x00565F20 with (request, step);
    * mode 4 (free look): 0x00565FD0 with (request, character, step) — the same function as mode 5;
    * mode 3 (fixed direction): 0x00564990 with (request, step);
    * mode 6 (dead): 0x005649E0 with (request, character, step).
    Each case is one call followed by `break`. The game's jump table is at 0x005666AC.
11. 0x00565D60 (the recenter request, SPEC-021 A.3.17) with (request, step).
12. `if` (the tutorial flag, +0x2A5): 0x00564FA0 with (request); then 0x005636F0 with (request, step).
    `else`, in this order: 0x00563B30 (request, character, step); 0x00563860 (request, character, step);
    0x005636F0 (request, step); 0x00563D30 (request, character, step); 0x00563FF0 (request, step);
    0x00564150 (request, character, step). (In the material a vehicle-rotation call between the third and
    fourth is commented out.)
13. A local vector **direction** initialised from the request's out-of-line "get direction" member,
    0x005634A0 (`const`, returns the vector by value; called, not expanded, here).
14. The camera's own virtual "set direction" (vtable +0x78, `const vector&`) with direction, called
    unqualified on `this`. (The material wraps it in a block that a PS2-only test would have guarded; in this
    build it is a plain block containing the call.)
15. **get angles** on the request into the two "last frame" angle members, horizontal (+0x1E8) and vertical
    (+0x1EC) — the members themselves are the reference arguments (expanded; the game copies +0x0C/+0x10 of
    the request into +0x1E8/+0x1EC).
16. 0x00564490 (field of view, SPEC-021 A.3.13) with (character, step).

## A.3 0x00565FD0: free-look and gun modes (998 bytes, `ret 0xC`)

`void (request& output, CharacterObject* character, float step)`, non-virtual member, not `const`.

### What it calls

* The sniper state and the targeting object are the two static script pointers of SPEC-021 A.1 (0x00825264
  / second word 0x00825268, and 0x0082526C / 0x00825270). Their classes are `SniperState` and `Targeting`.
* `SniperState` members: 0x0058AD30 horizontal camera speed, 0x0058AD40 vertical camera speed (both take
  nothing and return float; non-`const`).
* `Targeting` members: 0x006113D0 "reticle near an enemy" and 0x006113A0 "reticle over an enemy", both
  `bool (pointer-to-pointer out = NULL) const`, the out parameter receiving a `GameSimObject*`.
* 0x005729C0 `CharacterObject::IsSniping` (`const`); 0x00572E60 the character's velocity getter (`const`,
  returns a `const` reference to a vector); 0x005865E0 "is rage on" (A.1).
* 0x00660770: the vector type's out-of-line "equals within a tolerance" member, `bool (const vector&,
  float) const`.
* 0x00561F30 the Cartesian-to-polar conversion (SPEC-022 0.3), here called with the **two-parameter** form
  directly (a temporary vector and a polar record).
* 0x00561850: the camera utility's angle wrap, `__cdecl float (float angle, float range start)`, non-inline.
  The source calls a one-line **inline** wrapper of the camera utility namespace that takes one float and
  passes it on with the range start −π (the engine's π constant negated; the game pushes 0xC0490FDB).

### Source shape, statement by statement

1. A local **sniper state** pointer initialised from its static script pointer; then a local **targeting**
   pointer from its static script pointer (two debug asserts follow; compiled out).
2. A local float **wanted vertical** initialised from +0x1EC; then a local float **wanted horizontal** from
   +0x1E8 (vertical first).
3. Five more locals, each in its own declaration, in this order: float **speed X** ← free-look speed X
   (+0x184); float **speed Y** ← free-look speed Y (+0x188); float **acceleration limit** ← the maximum stick
   acceleration factor (+0x1DC); a `GameSimObject*` **target** ← `NULL`; `bool` **slow over target** ← `false`.
4. An `if / else if / else if / else if` chain:
   * `if` (mode (+0xF0) `==` 5): speed X ← gun speed X (+0x18C); speed Y ← gun speed Y (+0x190).
   * `else if` (`character->IsSniping()`): speed X ← 0x0058AD30 on the sniper state; speed Y ← 0x0058AD40 on
     it.
   * `else if` (0x005865E0 ()): speed X ← rage speed X (+0x194); speed Y ← rage speed Y (+0x198); acceleration
     limit ← 1.0f.
   * `else if` (0x006113D0 on the targeting object with the address of `target` `&&` `target != NULL`): slow
     over target ← `true`.
5. A local float **control X** ← the camera-control file's inline "signed square" of the input object's
   right stick X (+0xAC+0x0C = +0xB8) **plus** the input object's acceleration factor (+0xC0) `*`
   (acceleration limit `- 1.0f`). The signed square is a one-line inline function in the camera-control
   namespace taking one float by value and returning value `*` (the engine's inline absolute value of
   value) — the value first in the product. 1.0f is read from 0x00763FFC.
6. A local float **control Y** ← signed square of right stick Y (+0xBC).
7. A local float **rotation X** ← control X `*` (degrees-to-radians of speed X) `*` step; a local float
   **rotation Y** ← control Y `*` (degrees-to-radians of speed Y) `*` step. Degrees-to-radians is the engine's
   inline (SPEC-021 conventions; π/180 at 0x0072F3C8). In the game the products come out as
   ((control × speed) × step) × π/180 — that is the compiler's reassociation of the inline; keep the source
   as written here.
8. `if` (slow over target) — a block:
   1. A local vector **target position** ← the target's position row (target +0x64; the inline
      position getter returning a reference, copied by the vector's copy constructor).
   2. A local `const` vector reference **velocity** ← 0x00572E60 on `character`.
   3. A local `const float` **very slow** ← 0.01f (0x3C23D70A; it is passed as an immediate). Then two local
      floats, **target rotation X** ← 0.0f and **target rotation Y** ← 0.0f, each its own declaration.
   4. `if` (`!` velocity.0x00660770 (a temporary vector built from (0.0f, 0.0f, 0.0f), very slow)):
      1. A local vector **position 0** ← the character's position row (character +0x64; copy).
      2. A local vector **position 1** ← position 0 `+` velocity `*` step (the vector type's inline
         operators: scale by float, then add; the game computes the three products first).
      3. Two locals of the camera utility's polar record type (SPEC-022 0.3) declared together, polar 0 and
         polar 1 (not initialised).
      4. 0x00561F30 with (target position `-` position 0 (a temporary), polar 0); then 0x00561F30 with
         (target position `-` position 1, polar 1).
      5. target rotation X ← the inline wrap (A.3, "what it calls") of (polar 1's horizontal angle `-` polar 0's
         horizontal angle); target rotation Y ← polar 1's vertical angle `-` polar 0's vertical angle. (The
         record's members are public: radius +0, horizontal +4, vertical +8.)
   5. A local float **strafe pull** ← +0x19C; a local float **pan pull** ← +0x1A4.
   6. `if` (0x006113A0 on the targeting object with `NULL`): strafe pull ← +0x1A0; pan pull ← +0x1A8.
   7. Two floats, **pan fraction** and **blend**, in one declaration without initialisers.
   8. Horizontal: pan fraction ← 0.0f; `if` (rotation X `!= 0.0f`) pan fraction ← |rotation X| `/`
      (|target rotation X| `+` |rotation X|) (the engine's inline absolute value each time); blend ← the
      engine's inline linear interpolation (t, a, b) with (pan fraction, strafe pull, pan pull); rotation X ←
      the same interpolation with (blend, rotation X, target rotation X).
   9. Vertical: the same four statements with rotation Y and target rotation Y.

   The interpolation helper is the engine math library's (not in the material). The bytes show
   a `+` (b `-` a) `*` t, computed as: load b, subtract a, multiply by t, add a. (The game computes
   pan pull − strafe pull once and keeps it for the vertical part; that is common-subexpression removal of
   the two identical expressions, not a separate local.)
9. wanted horizontal `+=` rotation X; wanted vertical `+=` rotation Y.
10. **set angles** on `output` with (wanted horizontal, wanted vertical) (expanded); then the request's
    "set speed" with `-1.0f` (0xBF800000); then "set pitch" with `true` (both expanded single stores).

## A.4 0x00565260: constructor (977 bytes, `ret 8`)

`GenericCharacterCamera(const char* name, allocator)`.

* Base: `CameraObject::CameraObject` (0x00561730) with (name, allocator). Then the vtable 0x00747194.
  Exception frame handler 0x00713F08: state 0 is stored once, after the base, and nothing else changes it
  (no member has a destructor that needs unwinding).
* Everything else is the **initialiser list**, written in declaration order, then a two-statement body.
  Members in declaration order with their initial values:

| Offset | Initialiser |
| :--- | :--- |
| +0x0AC | the input object, default-constructed: its constructor (out of line in the source; expanded here) initialises the action-map script handle from `NULL` — the handle type's constructor **from a pointer**, the non-inline 0x004BF590 — then left X, left Y, right X, right Y, acceleration factor, previous right X, previous right Y all `0.0f`, then the lock and recenter bools `false` (initialiser list in that order; empty body) |
| +0x0D0 | 0.f (vehicle heading remembered) |
| +0x0D4, +0x0D8, +0x0DC | 0.0f each (the three pitch tunables) |
| +0x0E0 | the min/max pair from (−45.0f, 45.0f): its two-float constructor is the non-inline 0x004BF1E0 (the game pushes 0x42340000 then 0xC2340000) |
| +0x0E8 | the same, (−45.0f, 45.0f) |
| +0x0F0 | the "follow" enumerator (0) |
| +0x0F4 | `false` |
| +0x0F8 … +0x160 | nine vectors (head point, gun point, the six offsets, the rocket offset), each from (0.f, 0.f, 0.f) |
| +0x164 … +0x17C | seven fields of view, each 60.0f (0x42700000) |
| +0x180 | follow turn speed 60.0f |
| +0x184, +0x188 | free-look speed X 200.0f (0x43480000), Y 100.0f (0x42C80000) |
| +0x18C, +0x190 | gun speed X 150.0f (0x43160000), Y 100.0f |
| +0x194, +0x198 | rage speed X 300.0f (0x43960000), Y 100.0f |
| +0x19C, +0x1A0, +0x1A4, +0x1A8 | reticle pulls: near/strafe 0.5f, under/strafe 0.7f (0x3F333333), near/pan 0.5f, under/pan 0.7f |
| +0x1AC | offset time constant 0.1f (0x3DCCCCCD) |
| +0x1B0 … +0x1BC | sniper entry adjustments and sniper offsets, 0.0f each |
| +0x1C0, +0x1C4 | rage shake sizes, 0.0f each |
| +0x1C8, +0x1CC | locked-reticle corrections 3.0f (0x40400000) and 7.0f (0x40E00000) |
| +0x1D0, +0x1D4, +0x1D8, +0x1DC | stick acceleration threshold 0.9f (0x3F666666), accelerate time 1.0f, decelerate time 0.1f, maximum acceleration 3.0f |
| +0x1E0, +0x1E4 | minimum and maximum height, 0.0f |
| +0x1E8 … +0x1F4 | last angles and angular speeds, 0.f |
| +0x1F8, +0x1F9 | `false`, `false` |
| +0x1FC, +0x200 | sniper entry angle change, 0.f each |
| +0x204, +0x208 | blend timer and time constant, 0.f each |
| +0x20C, +0x210, +0x214 | recoil kicks and recoil time, 0.f each |
| +0x218 | accumulated recoil from (0.f, 0.f, 0.f) |
| +0x224 … +0x230 | sniper sway displacement ×2 and speed ×2, 0.f each. **Declared** here, after the recoil vector (that is why they sit at +0x224), but **written in the initialiser list** right after the sniper entry angle change, before the blend timer. The order in the list does not change the code (the compiler initialises in declaration order); it is given so the text is the material's |
| +0x234 | `false` (indoors) |
| +0x235, +0x236, +0x237 | `false` ×3 |
| +0x238 | recenter direction from (1.f, 0.f, 0.f) |
| +0x244 | current field of view **from the outside-default field of view member (+0x164)** — a member initialised from another member (the game reloads +0x164) |
| +0x24C, +0x258, +0x264 | unrotated offset, last position, melee framing offset, each from (0.f, 0.f, 0.f) |
| +0x270 | blend target from (0.f, 0.f, 0.f) |
| +0x27C | previous character target from (0.f, 0.f, 0.f) (the material selects this member with a build switch; this build has it) |
| +0x288 | `0` (object to snap to) |
| +0x28C | the character handle: **not** in the list (default-constructed: an inline constructor storing 0) |
| +0x290 | last target position from (0.f, 0.f, 0.f) |
| +0x29C | lock-on lag 0.1f |
| +0x2A0 | `true` (new target) |
| +0x2A1 | `false` |
| +0x2A2, +0x2A3 | `false`, `false` |
| +0x2A4 | `true` (main character visible) |
| +0x2A5 | `false` (tutorial) |

  The base pitch (+0x248) and the tutorial limits (+0x2A8 … +0x2B4) are not initialised.
* **Body:** the base class's camera-type member (+0x80, an enum) `=` 1 (the "character camera" enumerator);
  then `CameraObject::SetFOV` (0x005616E0, one float by value; in the material it is the base's "set field of
  view in degrees") with the current field of view member (+0x244).

The game's store order (all the zero stores from `ebx`, the shared constants loaded once into `eax` /
`ecx` / `edx`) is the compiler's scheduling of this list.

---------------------------------------------------------------------------------------------------

# Part C: `CharacterObject` (vtable 0x00747D5C)

(Parts are lettered as in SPEC-021 so that "C" stays the character; there is no Part B on this page.)

Layout: SPEC-021 C.1. Members this part adds (offsets in the character):

| Offset | Type | Purpose |
| :--- | :--- | :--- |
| +0x00C | unsigned int (inherited) | the object's name key (read by an inline getter) |
| +0x010 | unsigned int (inherited) | the object's id |
| +0x098 | unsigned char (inherited) | spawn usage bits |
| +0x0D8 | unsigned int | id of the character's `AIBehavior` |
| +0x0DC | unsigned int | id of the character's AI task group (a `GameGroup`) |
| +0x0E4 | script-object pointer to a `GameSet` | the attackers set (assigned through 0x004BF5B0, the pointer type's assignment from a pointer) |
| +0x0E8 | script handle | the `AIBehavior` (read through `LookUpHandle`) |
| +0x0F8 | pointer | the `CharacterContext` (SPEC-021 C.1) |
| +0x100 | int | a dialogue counter, zeroed by C.6 |
| +0x15C | int | health |
| +0x160 | int | maximum health |
| +0x164 | bool | "injured" as last evaluated |
| +0x2AC | | the weapon state (SPEC-021 C.1); its first member is the id of the character's weapon inventory set (an unsigned int) |
| +0x2E8 | | the vehicle-riding state of SPEC-021 C.1 (its update is 0x00585FD0) |
| +0x424 | bit-field byte | bit 1: "is a cut-scene character" (set at creation; different from the cut-scene-controlled byte +0x29D) |
| +0x428 | int | key under which health changes are posted; 0xE4 means none |

Class statics used (all at fixed addresses):

* 0x00825A78 main character pointer (SPEC-021); 0x00825A9C an `int` "main character's health last time" (a
  class static, not `const`); 0x00825AA8 an `int` class static, the request priority used for death
  animations (read from memory); 0x00825AD0 a script handle (the player's action map), read with
  `LookUpHandle`; 0x00825AD8 a class-static object (the player's controller reader, no virtuals).
* Static script pointers (read through 0x004BF5D0): 0x00825B24 (second word 0x00825B28) the group that
  holds AI behaviours; 0x00825B2C (0x00825B30) the group that holds characters' inventories; 0x00825B34
  (0x00825B38) the group of objects cleaned up with the game.
* 0x00822AF8: the pointer to the `CVManager` instance (an inline static "get instance" reads it); the
  manager's +0x40 is a pointer to its set of characters (a `GameSet`; slot +0x74 adds an object).

The script groups and sets (`GameGroup`, `GameSet`) are engine classes; their virtual slot +0x74 is "add
object" (one `ScriptObject*`).

**Making a script object by class.** Several functions below make a new `GameSet`, `GameGroup` or
`AIBehavior` by an engine **inline template** (its text is not in the material), called in the source with
two arguments, `NULL` and a name text. Its expansion in the game, for each object made: (1) the class's
static class-representation object (0x00823BA4 for `AIBehavior`, 0x0080EFC0 for `GameGroup`, 0x0080F09C for
`GameSet`) gets its virtual slot 1 (+4) called with no arguments — that makes the object; (2) the new
object's member 0x004453D0 is called with ("name", 0, the name text) — "name" is the text at 0x0073676C; (3)
the new object's virtual slot 7 (+0x1C) is called with no arguments. The result is the new object. The
repository already has 0x004453D0 as a three-argument member; that is all the template needs.

## C.5 0x005766C0: apply changes (vtable slot 4, 331 bytes, `ret 4`)

`void (bool on-init)`, virtual.

1. A function-scope `static const` key, initialised from the engine's key-making function 0x006DC230
   (`__cdecl`, two arguments: the text and a second one that defaults to 0) with "MainCharacter" (0x0073CD60).
   Not a constant expression, so guarded: guard 0x00825C4C bit 0, value 0x00825C48. Exception-frame state 0
   around its construction (handler 0x00714730).
2. A scoped heap with 10 (0.3). State 1 from here.
3. The base class's apply changes, called qualified: `GameSimObject::sub_004430D0` with on-init. (The source
   names the immediate base through a class typedef; the immediate base `InventoryOwner` does not declare it,
   so the call lands on `GameSimObject`'s.)
4. `if` (`!` on-init) `return;`
5. `if` (the static key `==` the object's name key (+0x0C, inline getter)) — static on the left:
   1. `if` (the context pointer (+0xF8) `== 0`): context pointer `=` `new CharacterContext(this)` — the game's
      `OperatorNew` (0x0043CE00) with 0x68, then, if not null, the constructor 0x0056FDF0 with `this`; the
      exception frame holds state 2 while the constructor runs (SPEC-019's I11 shape).
   2. `if` (`!` the main character pointer): the character's static "look up the main character" member
      (defined later in the file, expanded here): main character pointer `=` a `static_cast` to
      `CharacterObject*` of `FindObject` (0x00444540; `__cdecl`, the text "MainCharacter" and a second argument
      0 that is a default).
   3. 0x004B4FD0 (`__cdecl`, one `unsigned int`: the streamer's "push object of interest") with the id (+0x10).
   4. The virtual "set spawn usage" (vtable +0xF4) on `this` with 0x40 (the "mission" usage enumerator).
   5. Maximum health (+0x160) `=` `static_cast<int>` of 0x00430590 called on 0x00430570 () — `DataBroker`'s
      static "get instance" (no arguments), then its "get as float" member with (0x26, the maximum-health
      key; and a second parameter that defaults to 0). The cast is the inline conversion of 0.2 (`/G7`).
   6. `CharacterObject::HealthChanged` (0x00575260) on `this`.
   `else`: an assert only (compiled out; the game has no else code).
6. The scoped heap ends.

## C.6 0x00577F20: initialise (vtable slot 13, 575 bytes)

`void (void)`, virtual.

1. Five local pointers declared one per line without initialisers: the behaviour (`AIBehavior*`), the
   attackers set (`GameSet*`), the behaviour group (`GameGroup*`), the task list (`GameGroup*`), the weapon
   inventory set (`GameSet*`).
2. The dialogue counter (+0x100) `= 0`.
3. A scoped heap with 9.
4. `if` (health (+0x15C, read through an inline getter) `> 0`):
   * `if` (`!` **is main character** (SPEC-021 C.2, expanded)):
     * `if` (`!` the cut-scene-character bit (+0x424 bit 1)) — a block (its first line is an assert,
       compiled out):
       1. behaviour group `=` the AI-behaviour group's static script pointer.
       2. behaviour `=` make an `AIBehavior` named "AI behavior" (0x00748080).
       3. the behaviour id (+0xD8) `=` the behaviour's id (+0x10, inline getter).
       4. 0x00573FD0 on `this` with the behaviour id member (the non-inline "set AI behaviour by id").
       5. the behaviour's public character-id member (behaviour +0x28) `=` `this`'s id.
       6. 0x004FA770 on the behaviour with `this` (its "set owner character").
       7. the behaviour group's "add object" with the behaviour.
       8. task list `=` make a `GameGroup` named "AI task group" (0x00748070); the task-group id (+0xDC) `=`
          its id; the behaviour group's "add object" with it.
       9. attackers `=` make a `GameSet` named "NPCAttackers" (0x00748060); the behaviour group's "add
          object" with it; 0x00574020 (C.7) on `this` with it (called here).
       10. `if` (alert status (+0xAC) `==` the "dead" enumerator 0): 0x00577040 (the alert-status setter) on
           `this` with 2 (the "awake" enumerator); its second parameter is a default (the game pushes 0).
   * `else`:
     1. attackers `=` make a `GameSet` named "NPCAttackers".
     2. the cleanup group's static script pointer's "add object" with it (the static pointer is read inline at
        the call, not into a local).
     3. 0x00574020 with it — written as the same call as in the first branch, but **expanded here** by the
        compiler: the game has C.7's dynamic cast and handle assignment inline, without C.7's null test (the
        pointer has already been used to call through, so the compiler treats it as not null).
     4. the `CVManager` instance's character set's "add object" with `this`.
5. weapon inventory set `=` make a `GameSet` named "WeaponInventorySet" (0x0074804C).
6. The weapon state's first member (+0x2AC) `=` its id.
7. 0x004454A0 on the weapon inventory set with ("character" (0x0073E280), `NULL`, `this`) — see C.10 for
   what that function is.
8. The inventory group's static script pointer's "add object" with the weapon inventory set.
9. The scoped heap ends.

## C.7 0x00574020: set the attackers set (50 bytes, `ret 4`)

`void (ScriptObject* set)`, non-virtual.

1. `if` (`!` set): the attackers member (+0xE4) `= NULL;` `return;` (a block of two statements).
2. The attackers member `=` `dynamic_cast<GameSet*>(set)` (the game's `__RTDynamicCast` 0x007027CC with the
   source type descriptor 0x007B8C70 and the target 0x007BBEC4). A debug check follows; compiled out.

Both assignments go through 0x004BF5B0 (the pointer type's assignment from a pointer). The game pushes the
0 once, before the test: it is the argument of the null assignment on one path and the cast's last
argument on the other (the compiler merged them).

## C.8 0x0057AB60: the player character's update (306 bytes, `ret 4`)

`void (const frame-time record& time)`, non-virtual. The record's first member (+0x00) is an `unsigned int`,
microseconds.

1. (A profiler scope and an assert come first in the material; compiled out.)
2. 0x005705A0 on the context object (+0xF8) with `time` (the context's update).
3. A local intention pointer `=` the inline **get intention** (SPEC-021 C.2). `if` (intention `!= NULL`):
   1. `if` (`!` the cut-scene-controlled byte (+0x29D)): 0x0057E310 on the class-static controller reader
      (0x00825AD8) with the action map — the class-static script handle at 0x00825AD0 read through
      `LookUpHandle`, converted to its pointer at the call; then 0x0057A130 on `this` with `time` (fill the
      intention from the controller).
   2. 0x00578410 on `this` (the talk-target update), 0x00574AB0 with `time` (SPEC-021 C.3.6), 0x00574BA0
      (SPEC-021 C.3.7), in that order.
4. 0x00576EE0 on `this` (the sound update).
5. `if` (the engine object (+0x1AC)):
   1. 0x00585FD0 on the vehicle-riding state (+0x2E8) with `time`.
   2. A local `RageState*` `=` 0x005868E0 () (a static of `RageState` returning the instance).
   3. `if` (that pointer `&&` 0x005865E0 ()) — pointer test first:
      * A local frame-time record built by its constructor from one `unsigned int` (0x00437770, `this`-call,
        non-inline): the argument is `(unsigned int)` of (`time`'s microseconds `*` 0x00586320 on the rage
        state). 0x00586320 returns float and takes one float that defaults to 1.0f (the game pushes
        0x3F800000; write the call with no argument). The unsigned-to-float conversion is the compiler's
        (`fild` then add 2^32 from 0x007310A0 when negative); the float-to-unsigned cast is the `/G7`
        inline sequence of 0.2.
      * The engine object's pre-simulation update (0x004079E0) with that local; its other two parameters are
        defaults (1, 0).
   4. `else`: the engine object's pre-simulation update with `time` (defaults again). (The game shares one
      call between the two branches.)
   5. A local `const` vector reference **position** `=` the engine object's position (its +0x90, inline
      getter); the base class's set-position (expanded: three dword copies to +0x64 … +0x6C) with it.
   6. A local `const` vector reference **direction** `=` the engine object's direction (+0x54);
      `GameObject::sub_00442160` with it. (Same as SPEC-021 C.3.4 step 2.4–2.5.)
6. (A debug invariant test; compiled out.)

## C.9 0x00575D70: effective spawn usage (vtable slot 59, 95 bytes)

`unsigned char (void) const`, virtual.

1. A local vehicle pointer `=` **get vehicle** (SPEC-021 C.2, expanded: the vehicle handle +0x378, then the
   weapon state's held weapon 0x0058BA40, its slot +0x138, 0x0060E630).
2. `if` (vehicle): `return` the spawn usage member (+0x98) `|` the vehicle's own virtual of the same slot
   (+0xEC).
3. `return` the spawn usage member.

## C.10 0x004454A0 — not a character member

The repository's class tag is wrong. It is a member of the engine's script-object class (not in the
material), called on a `GameSet` in C.6 step 7 with (a field name, an index, a `ScriptObject*`). Bytes: `bool
(const char* name, int index, ScriptObject* object)`, `ret 0xC`: the object's id (+0x10), or 0 when the
object is null; then 0x00445090 on `this` with (`_StringTable::insert` (0x00498B10, `__cdecl`) of (name, 0),
index, that id) — the three pushes in the order id, index, inserted name; returns `true`.

0x0051EBF0 (also tagged `CharacterObject`) was not tied to the material in this round; its stores and its two
calls (0x00570BB0, 0x005709F0, both on the object at its +0) point at a small helper record of the intention
code, not at the character.

## C.11 0x00576FC0: request an animation (repository name `CharacterObject::PlayAnimation`; 116 bytes, `ret 0xC`)

`int (const animation-name& name, int priority, bool skip-death-test)`, non-virtual. The name is the engine's
`pure3d` name type, passed by `const` reference and handed on unchanged.

1. `if` (**is dead** (SPEC-021 C.2, expanded) `&&` `!` skip-death-test) `return false;` (the source returns
   `false` from an `int` function: 0).
2. `if` (the inline engine-object getter (+0x1AC)) — a block:
   1. `if` (0x00402640 on the engine object (`bool`, "the current action never ends on its own")): 0x00574990
      on `this` with skip-death-test (the character's "clear animation", `bool` parameter).
   2. `if` (**is dead**): priority `=` the class-static priority int at 0x00825AA8.
   3. A local `int` request id `=` 0x004031F0 on the engine object with (name, priority, skip-death-test).
   4. `return` (request id) (parenthesised in the source; no effect).
3. `return` (0).

In the game the dead test of step 2.2 is a second expansion of **is dead** (it re-reads +0xAC and +0x15C),
and both paths end in one call.

## C.12 0x00575770: set the requested fight node (repository name `CharacterObject::SetRequestedFightNode`; 133 bytes, `ret 0xC`)

`void (const char* node, const char* state, float start frame = 0.0f)`, non-virtual.

One statement: 0x005756C0 (the same request taking two `const` name references and the float; non-inline)
on `this` with (a temporary name built from `node`, a temporary name built from `state`, start frame). The
name type's constructor from text is 0x00668440 (non-inline, one `const char*`); its destructor is the empty
out-of-line 0x005E1BB0. Arguments are evaluated right to left, so the `state` temporary is built first and
destroyed last; the exception frame (handler 0x007145E0) counts 0 then 1 across the two temporaries.

## C.13 0x0057A4B0: start an attack (repository name `CharacterObject::InitializeAttack`; 158 bytes, `ret 8`)

`void (ScriptObject* target, float height offset)`, non-virtual.

1. A local `AIBehavior*` `=` the character's behaviour getter (expanded: `LookUpHandle` of +0xE8).
2. `if` (target `&&` behaviour):
   1. `if` (`dynamic_cast<CharacterObject*>(target)` — the cast's result used only as the condition; target
      type descriptor 0x007B8CBC): 0x004FB760 on the behaviour with target (its "set the target to engage");
      then 0x005020F0 on it with (target's id (+0x10), `false`) (its "update the known position").
   2. `else if` (`dynamic_cast<GameObject*>(target)`; descriptor 0x007B8C8C): 0x004FF6C0 on the behaviour
      with (`static_cast<GameObject*>(target)`, height offset) — its third parameter is a default (`true`; the
      game pushes 1).
   3. `else`: an assert only (compiled out).
   4. 0x00577040 (the alert-status setter) with 4 (the "attacking" enumerator; second parameter default 0).

The game repeats the last call at the end of each arm (tail duplication by the compiler).

## C.14 0x00575260: health changed (repository name `CharacterObject::HealthChanged`; 393 bytes)

`void (void)`, non-virtual.

1. `if` (`!` **is dead**) — a block (the "is dead" member is out of line later in the file and expanded here):
   1. A local `bool` **injured** `=` 0x005719D0 on `this` (the non-inline "is injured", `const`).
   2. `if` (the injured member (+0x164) `!=` injured): member `=` injured; then the character's "re-evaluate
      the locomotion type" member (defined earlier in the file, expanded): `if` the engine object (+0x1AC),
      0x00404AA0 on it (result dropped; in the source that member returns the engine's result, `bool`).
      0x00404AA0 takes one `bool` that defaults to `true` (the game pushes 1).
2. `if` (the character's "is player character" member `||` **is main character**) — the first is a
   non-inline member defined earlier in the file and expanded here:
   * "is player character": `if` (the global `bool` at 0x00825AB4) `return` **is main character**; `else`: a
     local camera pointer `=` 0x00564F80 () (the camera class's static "get the character camera"); `if` it is
     not null `return` (0x005632A0 on it (the camera's `const` "object to snap to" getter, `unsigned int`) `==`
     the id); `return false`.
   Inside the block:
   1. A function-scope `static bool` declared without initialiser (zero; at 0x00825C1C, no guard): "the main
      character is invisible after a car explosion".
   2. `if` (that static `&&` `!` **is dead**): 0x00401EB0 on the engine object (inline getter) with (0xF, `true`)
      (the "all renderables" enumerator and visible); then the static `= false`.
   3. `DataBroker` get-instance (0x00430570) then its integer post 0x004310C0 with (0x26, maximum health
      (+0x160)) — third parameter default 0.
   4. The same with (0x25, health (+0x15C)).
   5. `if` (health `>` the class-static old health (0x00825A9C) `&&` the engine object (+0x1AC)):
      1. A local float **old ratio** `=` int-to-float (old health) `/` int-to-float (maximum health).
      2. A local float **new ratio** `=` int-to-float (health) `/` int-to-float (maximum health).
      3. A local float **delta** `=` new ratio `-` old ratio.
      4. `if` (health `==` maximum health) delta `= 1.f`.
      5. 0x00517CE0 on the engine object with delta (one float; the engine object's "fade the damage
         decals").
      The int-to-float helper is the engine's inline of SPEC-022 1.3 step 5 (`fild` through a stack slot).
   6. The class-static old health `=` health.
   `else`: the character's "post health changes" member (defined later in the file, expanded): `if` (the
   post key (+0x428) `!=` 0xE4) — its own non-inline-in-the-source "is posting" member, also expanded —
   `DataBroker` get-instance, then its float post 0x00431110 with (the key, int-to-float of health) (third
   parameter default 0).

---------------------------------------------------------------------------------------------------

# Part D: spawn objects (`GenericSpawnObject`, `CopSpawnObject`, `SpawnObject`)

## D.1 Shared facts

* `GenericSpawnObject` and `CopSpawnObject` both derive (single inheritance) from `SpawnObject`
  (constructor 0x00604520 `(const char* name, allocator)`, destructor 0x00604340), whose members end at
  +0x78. Among `SpawnObject`'s inherited bits: byte +0x77 bit 4 is "flagged for deletion" — the base's
  inline setter is expanded as `or byte ptr [this+0x77], 0x10`.
* The spawn-type enumeration passed to the culled / killed callbacks: 0 character, 1 car, 2 and 3 other
  vehicles, 4 helicopter (cars to helicopters is the range 1 … 4).
* The load-object class (run-time type name `CVLoadObject`; the template records the spawners hold pointers to)
  has an **inline** "is loaded" member: true when the low seven bits of its byte at +0x16 are all zero (the
  game: `test byte ptr [p+0x16], 0x7F`). Its "streamed template" getter is the non-inline 0x006E9820
  (`this`-call, no arguments, returns a pointer; the repository's class tag on that address is wrong).
* `SpawnObject` statics: 0x006043C0 "start a timer" (`static unsigned (void)`: returns the static
  millisecond clock at 0x0082C034); 0x00604430 (D.10).
* `GameSimObject`'s "set spawner" is the non-inline 0x0065AE30 (one pointer; the repository's class tag on
  that address is wrong too). It is called through a C-style cast of the `GameObject*` argument to
  `GameSimObject*`.
* `VehicleObject`'s virtual slot +0x120 is "health state", `int (int destruction state)`; the spawners call
  it with 3 and compare the result with 1 (the "disabled" state).
* The script character's template pointer is the character's +0xB4 (inline getter); a vehicle's template
  pointer is the vehicle's +0xAC (inline getter).

## D.2 `GenericSpawnObject` layout (vtable 0x0075C1C4)

Members in declaration order. The three "array" members are an engine container (16 bytes: begin pointer,
end pointer, capacity-end pointer, then 4 bytes the default constructor leaves alone); their element
types are given.

| Offset | Type | Purpose |
| :--- | :--- | :--- |
| +0x78, +0x7C | int enums | load policy, spawn policy |
| +0x80, +0x84 | int | most character templates loaded at once, most vehicle templates (≤ 0 means "all") |
| +0x88 | array of vectors | locators |
| +0x98 | array of load-object pointers | character templates |
| +0xA8 | pointer to a bit-field object | which character templates are acquired (bits from its +4, one 32-bit word per 32 entries) |
| +0xAC | array of load-object pointers | vehicle templates |
| +0xBC | pointer to a bit-field object | which vehicle templates are acquired |
| +0xC0 | array of weapon-template pointers | weapon templates |
| +0xD0 | union of a pointer and a key | spawn template group |
| +0xD4 | int | its usage count |
| +0xD8 | union of a pointer and a key | the spawn trigger object (after initialisation, a plain pointer) |
| +0xDC, +0xE0, +0xE4 | float | resource load distance, spawn distance, minimum spawn distance |
| +0xE8 | bool | resources acquired |
| +0xEC, +0xF0, +0xF4 | int | total to spawn, spawned so far, alive now |
| +0xF8, +0xFC | int | co-existing count, count before respawn |
| +0x100 | float | time before respawn, seconds |
| +0x104 | unsigned | respawn timer |
| +0x108 | bool | done respawning |
| +0x10C | pointer | the nest spawn object (virtual +0x80 "culled (spawner, object, type)", +0x84 "killed (spawner, object, type)") |
| +0x110 | 4 × 3 bytes | time-of-day multipliers (on time, off time, multiplier; unsigned chars) |
| +0x11C, +0x120 | int, float | their count, the current multiplier |
| +0x124 | int | last locator tested |
| +0x128 … +0x134 | `const char*` ×4 | spawn name, class, script class, team |
| +0x138, +0x139 | unsigned char | idle behaviour, combat behaviour |
| +0x13A, +0x13B | bool | allow spawning on camera, unique suffix |
| +0x13C | int | palette index |
| +0x140 | int | passenger count |
| +0x144 | 6 records of 0x1C bytes | passenger data; each record has a non-inline default constructor (0x00604320) and no destructor; its +0x0C is the template name pointer (so the six names are at +0x150, +0x16C, …) |
| +0x1EC, +0x1ED, +0x1EE | bool | delete when finished, when killed, when culled |
| +0x1EF … +0x1F3 | bool | over water, ambient priority, gang priority, cop priority, spawn in pairs |

The array type's members used: "size" (inline: (end − begin) / element size, computed `sar 2` for pointer
elements), indexing (inline), and an inline "push back": if end `<` capacity-end, the element is placed at
end (only when end is not null) and end advances by one element; nothing happens when the array is full. This
is exactly the placement-new append idiom of docs/COMPILER_NOTES.md ("an item built with placement `new` and
appended by an inline member"). Its destructor (inline): end `=` begin; then, if begin is not null, the
engine's free 0x006DC430 (`__cdecl`, (allocator number, pointer)) with (9, begin). (The repository's name on
0x006DC430 is wrong; it is the allocator-numbered free.) The bit-field's "get bit" is inline:
`word[(i >> 5) + 1] & (1 << (i & 31))`, i.e. the words start at the object's +4.

## D.3 0x005FB9E0: `GenericSpawnObject` constructor from (name, allocator) (185 bytes, `ret 8`)

The material's second, six-argument constructor (it sizes the arrays) is a different function and is
not described here. This one:

1. Base `SpawnObject(name, allocator)` (0x00604520); vtable 0x0075C1C4.
2. **No initialiser list beyond the base**: only the members with constructors are built, in declaration
   order: the locator array, the character-template array, the vehicle-template array, the weapon-template
   array (each: an inline default constructor zeroing its first three words), then the six passenger records
   (0x00604320 on each, a counted loop of 6 with stride 0x1C — the compiler's array construction).
   Exception frame handler 0x007176C0; the state counts the four arrays (the game shows the final store of
   state 4).
3. Body: an assert only (compiled out).

## D.4 0x005FBE40: destructor (265 bytes)

1. Vtable 0x0075C1C4; exception state 4.
2. The release-resources member (non-virtual, defined in the same file, expanded): resources acquired
   (+0xE8) `=` 0x005FB120 on `this` with (the engine's zero-vector constant at 0x00831664, resources acquired,
   `true`) — the "acquire resources" member, `bool (const vector& centre, bool currently acquired, bool force
   dump)`.
3. `if` (+0xA8) `delete` it; `if` (+0xBC) `delete` it — plain `delete` of the bit-field pointer, two separate
   `if` statements (the game's `OperatorDelete` 0x0043CE70; the bit-field class has no destructor).
4. Member destructors in reverse order: weapon templates, vehicle templates, character templates, locators
   (state 3, 2, 1, 0), then `SpawnObject`'s destructor 0x00604340.

## D.5 0x005FA080: cull distance (vtable slot 39, 87 bytes, `ret 8`)

`const float (GameSimObject* object, int spawn type) const`, virtual. Neither argument is used.

1. A local float **cull** `=` (spawn distance (+0xE0) `> 0.0f`) `?` spawn distance `+ 20.0f` `:` `10000.0f`
   (a conditional expression; 20.0 at 0x00746614, 10000.0 at 0x0073ECB4).
2. `if` (the trigger object (+0xD8) `!= NULL`): `if` (0x00604900 on the trigger object with the main
   character's position — the character class's inline static "get main character" (0x00825A78), then the
   inline position-row getter, passed as a `const` vector reference) cull `=` 10000.0f; `else` cull `=` 0.0f.
3. `return` cull.

0x00604900 is the trigger object's "is the point inside" (`bool (const vector&)`).

## D.6 0x005FA0E0: an object was culled (vtable slot 40, 168 bytes, `ret 8`)

`void (GameObject* object, int spawn type)`, virtual.

1. The virtual "culled extras" (vtable +0xD4) on `this` with (object, spawn type).
2. `if` (type `==` 0): `if` (the nest (+0x10C) `!= NULL`) the nest's virtual +0x80 with (`this`, object, type).
   (Two nested `if` statements.)
3. `if` (the vehicle templates' size `> 0`): `if` (type `==` 0) `return;` (two nested `if`s).
4. alive (+0xF4) `--` (postfix decrement as a statement).
5. `if` (time before respawn (+0x100) `> 0.0f`) respawn timer (+0x104) `=` `SpawnObject`'s "start a timer"
   (0x006043C0).
6. `if` (type `>=` 1 `&&` type `<=` 4): a local `VehicleObject*` `=` a C-style cast of object; `if` (its
   health state (+0x120) with 3 `<` 1) spawned (+0xF0) `--`. `else` spawned `--`.
7. `if` (delete when culled (+0x1EE) `&&` alive `<= 0`) the inherited "flag for deletion" (inline, 0.1).

## D.7 0x005FA190: an object was killed (vtable slot 41, 200 bytes, `ret 8`)

`void (GameObject* object, int spawn type)`, virtual.

1. The virtual "killed extras" (vtable +0xD8) on `this` with (object, type).
2. `if` (type `==` 0): `if` (nest) the nest's virtual +0x84 with (`this`, object, type).
3. `if` (vehicle templates' size `> 0`): `if` (type `==` 0) `return;`
4. alive `--`.
5. `if` (time before respawn `> 0.0f`) respawn timer `=` start a timer.
6. `if` (delete when killed (+0x1ED) `&&` alive `<= 0` `&&` spawned `>=` 0x005F9DD0 on `this` (the non-virtual,
   non-inline "total number to spawn", `int`)) flag for deletion.
7. `if` (type `==` 0 `&&` the main character (inline static getter) `->IsSniping()` (0x005729C0)): a local
   `CharacterObject*` `=` a C-style cast of object; 0x00573100 on it (the character's "set the cull distance
   override", one float) with **this object's own virtual cull distance** (slot 39 above, called through the
   vtable, +0x9C) of (that character pointer, 0).
8. The object's "set spawner" (0x0065AE30) with `NULL`.

## D.8 0x005FA260: is loading (vtable slot 42, 359 bytes)

`bool (void)`, virtual.

`if` (resources acquired (+0xE8)) — a block; after it, `return false`.

1. A local `int` **count** `=` the character templates' size; a local `int` **loaded** `= 0`.
2. `for` (`int` i `= 0`; i `<` count; i`++`): `if` (template[i] `&&` the acquired-characters bit-field's "get
   bit" (i) `&&` template[i]'s inline "is loaded") loaded`++`. (Three conditions, one `&&` chain, in that order;
   the element read again for the third.)
3. `if` (most characters (+0x80) `<= 0` `&&` loaded `<` count) `return true;`
   `else if` (loaded `<` the engine's inline integer minimum of (`(int)` the characters' size, most characters))
   `return true;` (minimum: `a < b ? a : b`.)
4. count `=` the vehicle templates' size (an assignment to the same local); a new local `int` **vehicles
   loaded** `= 0`; the same loop over vehicle templates with the vehicle bit-field (+0xBC).
5. The same two tests with +0x84 and the vehicle templates.

## D.9 0x005FACA0: apply changes (vtable slot 4, 157 bytes, `ret 4`)

`void (bool on-init)`, virtual.

1. `for` (`int` i `= 0`; i `<` 6; i`++`) over the passenger records: `if` (record[i]'s template name (record
   +0x0C) `!= NULL`) — a block:
   1. A local load-object pointer `=` 0x006027F0 called on the spawn template manager's instance (an inline static
      getter reading the global pointer at 0x0082C020) with (the template name, 0) — 0 is the "character"
      template type enumerator. (An assert follows; compiled out.)
   2. A local `bool` **found** `= false`; a local `int` **count** `=` the character templates' size.
   3. `for` (`int` i `= 0`; i `<` count; i`++`) — a second loop variable with the same name, shadowing the
      outer one — `if` (template[i] `==` the load object) { found `= true`; `break`; }.
   4. `if` (`!` found) the character templates' inline push back with the load object (D.2).
   5. passenger count (+0x140) `++`.
2. `SpawnObject`'s apply changes, called qualified: 0x006043A0 with on-init.

(The game counts the outer loop down from 6 and keeps the address of the name field in `ebx`; that is the
compiler's.)

## D.10 0x00604430: time remaining on a spawner timer (76 bytes; tagged `CopSpawnObject` in the repository, but it is `SpawnObject`'s)

`static float (unsigned timer, float time-out seconds)`, `__cdecl` (a static member).

1. `if` (time-out `< 0.0f`) `return 0.0f;`
2. A local float **elapsed** `=` `(float)` (the static clock (0x0082C034) `-` timer) `*` 1000.f (0x0072F9B4).
   The difference is `unsigned`, so the conversion is the compiler's unsigned one (add 2^32 from 0x007310A0
   when the sign bit is set).
3. `if` (elapsed `>` time-out) `return 0.0f;`
4. `return` time-out `-` elapsed.

(The material's units look inconsistent — milliseconds multiplied by 1000 — but this is what both the
material and the game do.)

## D.11 `CopSpawnObject` layout (vtable 0x0075B884), the members used below

| Offset | Type | Purpose |
| :--- | :--- | :--- |
| +0x78 | bool | template records found |
| +0x7C | 3 × load-object pointer | cop templates |
| +0x88 | 3 × bool | cop templates acquired |
| +0x8C, +0x90 | pointer, bool | patrol car template, acquired |
| +0x94, +0x98 | pointer, bool | SWAT van template, acquired |
| +0x9C, +0xA0 | pointer, bool | DEA van template, acquired |
| +0xA4 | 2 × pointer | SWAT templates |
| +0xAC | 2 × bool | SWAT templates acquired |
| +0xB0 | 2 × pointer | DEA templates |
| +0xB8 | 2 × bool | DEA templates acquired |
| +0xBC, +0xC0 | pointer, bool | helicopter template, acquired |
| +0xC4 | 2 × pointer | the DEA vans out now |
| +0xCC … +0xE0 | 6 × int | loaded / acquired counts for cops, SWAT, DEA |
| +0xE4 … +0xFC | 7 × int | spawned now: cops, cars, SWAT vans, DEA vans, helicopters, SWAT, DEA |
| +0x100 … +0x110 | 5 × int | waiting counts |
| +0x114, +0x118, +0x11C | unsigned, float, bool | DEA timer, time before DEA, spawn DEA |
| +0x120, +0x124 | unsigned, bool | helicopter timer, spawn helicopter |
| +0x1B0 | 10 × 5 records of 12 bytes | the visibility × heat spawn table: +0 `unsigned int` timer, +4 `unsigned short` time until spawn, +6 `unsigned char` extra time, +7 `unsigned char` beat-cop count, +8 `unsigned char` vehicle count (3 bytes of padding) |

## D.12 0x005F3C10: an object was culled (vtable slot 40, 339 bytes, `ret 8`)

`void (GameObject* object, int spawn type)`, virtual.

`if / else if / else if` on the type:

* `if` (type `==` 1): a block.
  1. A local template pointer `=` the vehicle template of (a `static_cast` of object to `VehicleObject*`)
     (inline getter, +0xAC).
  2. `if` (the DEA van template's inline "is loaded" `&&` template `==` 0x006E9820 on the DEA van template):
     DEA vans spawned (+0xF0) `--`; a local `bool` **matched** `= false` (unused afterwards); `for` (`int` i `= 0`;
     i `<` 2; i`++`) `if` (DEA van[i] (+0xC4) `==` object) { DEA van[i] `= NULL`; matched `= true`; `break`; }.
  3. `else if` (the SWAT van template is loaded `&&` template `==` its streamed template): SWAT vans spawned
     (+0xEC) `--`.
  4. `else` cars spawned (+0xE8) `--`.
* `else if` (type `==` 0): a block.
  1. A local template pointer `=` the character template of (`static_cast` to `CharacterObject*`) (+0xB4).
  2. Two local `bool`s, **SWAT** `= false` and **DEA** `= false`, each in its own declaration.
  3. `for` (`int` i `= 0`; i `<` 2; i`++`) `if` (SWAT template[i] is loaded `&&` template `==` its streamed template)
     SWAT `= true;` (no `break`).
  4. `if` (`!` SWAT) the same loop over the DEA templates setting DEA.
  5. One expression statement: SWAT `?` SWAT spawned (+0xF8) `--` `:` DEA `?` DEA spawned (+0xFC) `--` `:` cops
     spawned (+0xE4) `--` (a nested conditional expression used as a statement).
* `else if` (type `==` 4) helicopters spawned (+0xF4) `--`.

## D.13 0x005F3D70: an object was killed (vtable slot 41, 302 bytes, `ret 8`)

`void (GameObject* object, int spawn type)`, virtual. As D.12, with these differences:

* type 1: only the DEA van test (`if` … `else` cars spawned `--`); the loop over the two DEA vans is the same,
  followed by an assert of matched (compiled out).
* type 0: only the SWAT loop (no DEA loop, no DEA local); then SWAT `?` SWAT spawned `--` `:` cops spawned
  `--`.
* type 4: helicopters spawned `--`; then the helicopter timer (+0x120) `=` start a timer (0x006043C0).
* After the chain (for every type): the object's "set spawner" (0x0065AE30) with `NULL` (through a C-style
  cast to `GameSimObject*`). The game repeats this call at the end of every path.

## D.14 0x005F6020: is loading (vtable slot 42, 103 bytes)

`bool (void)`, virtual. One statement: `return` (a || b || c || d || e) in parentheses, where the five are
the spawner's own "is loading" members for cops, the patrol car, SWAT, the DEA van and the helicopter, in that
order. All five are ordinary non-inline members defined right after this one in the file; the compiler calls
the two that contain loops (cops: 0x005F3EA0; SWAT: 0x005F3EE0) and expands the other three. Each of the three
expanded ones is: a local `bool` **still loading** `= false`; `if` (its acquired flag) still loading `=` (`!`
its template's inline "is loaded"); `return` still loading. Patrol car: flag +0x90, template +0x8C; DEA van:
+0xA0, +0x9C; helicopter: +0xC0, +0xBC.

## D.15 0x005F3F60: set one cell of the spawn table (repository name `CopSpawnObject::SetVisibilityHeatTableSpawnCount`; 83 bytes, `ret 0x14`)

`void (int visibility, int heat, int beat cops, int vehicles, int time to spawn = 3)`, non-virtual.

After two asserts (compiled out): `if` ((visibility `>= 0`) `&&` (visibility `< 10`) `&&` (heat `>= 0`) `&&` (heat
`< 5`)) — each comparison parenthesised, the four on two lines — four assignments to the cell
[visibility][heat] of the table at +0x1B0, each written out with both subscripts: timer `= UINT_MAX`
(0xFFFFFFFF); time until spawn `= (unsigned short)` time to spawn; beat-cop count `= (unsigned char)` beat
cops; vehicle count `= (unsigned char)` vehicles. The 10 and 5 are `static const int` class constants.

---------------------------------------------------------------------------------------------------

# Part E: `ActiveVehicleObject` and `ActiveWheeledVehicleObject`

## E.1 `ActiveVehicleObject` layout (vtable 0x007644F4; no base class)

The class is a root class (its vtable pointer is at +0x00 and is stored first in the constructor).
Members in declaration order:

| Offset | Type | Purpose |
| :--- | :--- | :--- |
| +0x004 | unsigned int | id of the last character that damaged the vehicle (declared first, in an earlier access section) |
| +0x008 | script-object pointer to `VehicleObject` | the vehicle (read through `LookUpHandle` at every use; built from a pointer by 0x004BF590) |
| +0x00C | pointer | the vehicle template (plain pointer). Its +0x90 and +0x94 are script-object pointers to the art template and the player physics template |
| +0x010 | pointer | the locomotion object (polymorphic: slot 0 deleting destructor, slot 4 (+0x10) "reset") |
| +0x014 | int | sound collision type |
| +0x018 | pointer | the sound player handle |
| +0x01C | pointer | the cut-scene locomotion |
| +0x020 | 4 × script-object pointer to `StatePropObject` | the plug-in state props (mounted gun 1 and 2, fixed gun 1 and 2). The pointer type's default constructor is inline (stores 0); its assignment from a pointer is the non-inline 0x004BF5B0 |
| +0x030 | the behaviour collection (16 bytes; constructor 0x004D04A0; members "init" 0x004D0390, "reset" 0x004D03C0) | |
| +0x040 | pointer | the player intention |
| +0x044 | bool | the engine is created |
| +0x048 | the engine object (0x5D4 bytes; constructor 0x004D3100) | its members used: "set game object" 0x004D1680, "create" 0x004D61D0, "has renderable" 0x004D07F0, "set room index" 0x004D0860, "reset" 0x004D61E0, "current health" 0x004D0AB0 (float), "on object collision" 0x004D4BE0, "on world collision" 0x004D52A0; inline: "set locomotion" (stores to its +0x2A8 = object +0x2F0), "is player controlled" (its byte +0x5BA = object +0x602), "motion state" (a reference to its +0x1C4 = object +0x20C, whose first float is the speed) |
| +0x61C | int | current physics level of detail |
| +0x620 | float | stopped timer |
| +0x624 | 6 × script-object pointer to `GameObject` | the characters by role (driver, front right, back left, back right, gunner 1, gunner 2) |
| +0x63C, +0x63D, +0x63E | bool | can be driven, use particles, locked |
| +0x640 | float | damage scale (not initialised by the constructor) |
| +0x644 | int (enum) | spawn type |
| +0x648 | script-object pointer | the vehicle fire object |
| +0x64C | bool | health meter shown |
| +0x650 | int | current health state |
| +0x654 | int | a reset-motion counter |

Vtable slots used: 0 deleting destructor (0x00639CC0), 3 reset (E.5), 5 on object collision (E.6), 6 on world
collision (E.7), 9 create internal state (E.3), 16 (+0x40) assign the sound, 18 (+0x48) assign the
locomotion (both empty, 0x005E1BB0, in this class).

**Two inline members used everywhere below** (defined in the class's .cpp file but expanded by the
compiler wherever used):

* "is player controlled": `if` (engine created) `return` the engine's inline "is player controlled"; `return
  false`.
* "update the vehicle health on the HUD": `if` (is player controlled) `DataBroker` get-instance
  (0x00430570), then its float post 0x00431110 with (0x27, the vehicle's "current health") — third parameter
  default 0. "Current health" is itself a member expanded here: `if` (engine created) `return` 0x004D0AB0
  on the engine; `return` the initial-health constant. Every caller below writes **`if` (is player
  controlled) update the vehicle health on the HUD;** on one line, so the test appears twice in the
  source; in the game the inner one is folded into the outer.

## E.2 0x00638970: `ActiveVehicleObject` constructor (319 bytes, `ret 8`)

`ActiveVehicleObject(VehicleObject* vehicle, VehicleTemplate* template)`. Exception frame handler 0x007191BE.

* **Initialiser list** (the material's order; the compiler builds in declaration order): the vehicle
  pointer member from `vehicle` (0x004BF590); template from `template`; sound player handle `NULL`; cut-scene
  locomotion `NULL`; engine created `false`; player intention `NULL`; physics level of detail ← 2 (the
  engine's level-count enumerator); stopped timer 0.f; use particles `false`; can be driven `true`; locked
  `false`; health meter shown `false`; spawn type ← 5 (the spawn-type count enumerator); health state ← 0;
  reset-motion counter 0. The members not in the list but with constructors are built in their place: the
  four plug-in pointers (inline zero), the behaviour collection (0x004D04A0; state 0 after it), the engine
  (0x004D3100; state 1 after it), the six character pointers and the fire pointer (inline zero).
* **Body:**
  1. A scoped heap with 13 (vehicles). State 2.
  2. locomotion (+0x10) `= NULL`.
  3. A local `int` **plug-in index** declared alone, then `for` (plug-in index `= 0`; `<` 4; `++`plug-in index)
     plug-in[i] `= NULL` (the pointer type's assignment, 0x004BF5B0, called four times in a counted loop).
  4. sound collision type (+0x14) `= -1`.
  5. last damaging character (+0x04) `= 0`.
  6. (Debug overlay registration under a build switch; not in this build.)
  7. The scoped heap ends (state back to 1).

## E.3 0x00639CE0: create internal state (vtable slot 9, 222 bytes)

`void (void)`, virtual.

1. A scoped heap with 13 (handler 0x00719238).
2. `if` (`!` template (+0x0C)) `return;` (comment-only block before the return).
3. `if` (sound player handle (+0x18)): 0x0049AEC0 (`__cdecl`, the sound manager's "destroy a sound player")
   with it; handle `= NULL`.
4. `if` (locomotion (+0x10)): `delete` it (virtual deleting destructor); locomotion `= NULL`.
5. A local art-template pointer `=` template's +0x90 (the script-object pointer converted: one
   `LookUpHandle`); a local physics-template pointer `=` template's +0x94 (another).
6. `if` ((`!` art) `||` (`!` physics)) `return;` (each negation parenthesised).
7. The virtual "assign the locomotion" (+0x48) on `this`.
8. The engine's inline "set locomotion" with the locomotion member (the game: `[+0x2F0] = [+0x10]`).
9. 0x00638C60 on `this` (E.4; non-virtual "create the engine").
10. The virtual "assign the sound" (+0x40).
11. The virtual "reset" (+0x0C).

## E.4 0x00638C60: create the engine (237 bytes)

`void (void)`, non-virtual.

1. `if` (engine created (+0x44)) 0x00636E00 on `this` (the non-inline "destroy the engine").
2. 0x004D1680 on the engine (+0x48) with the vehicle pointer (+0x08 converted: `LookUpHandle`).
3. `if` (template (+0x0C)) — a block:
   1. 0x004D61D0 on the engine ("create").
   2. `if` (the vehicle's virtual "is visible" (+0xB8, a fresh lookup) `&&` `!` 0x004D07F0 on the engine): the
      vehicle's virtual "set visible" (+0x44, another lookup) with `false`.
   3. 0x004D0860 on the engine with 0 ("set room index").
   4. engine created `= true`.
   5. A local `int` **template index** declared alone (no initialiser).
   6. A local art-template pointer `=` template's +0x90 (converted). `if` (art) — a block:
      1. A local zone-mesh pointer `=` art's +0xF8 (a script-object pointer, converted). `if` (it)
         0x0062C640 on it with the engine (by reference).
      2. `for` (template index `= 0`; `<` 5; `++`template index): a local behaviour-template pointer `=` art's
         array of five script-object pointers at +0xE4, element [template index] (converted); `if` (it) its
         virtual +0x7C with `this` (build the behaviours).
   7. 0x004D0390 on the behaviour collection (+0x30) ("init"; a tail jump in the game).

## E.5 0x00638D50: reset (vtable slot 3, 222 bytes)

`void (void)`, virtual.

1. The vehicle's virtual "set direction" (+0x78, `const vector&`) on the vehicle pointer, with a temporary
   vector built from (the vehicle's direction's x, 0.0f, the vehicle's direction's z). Each of the three
   mentions of the vehicle is a separate conversion of the +0x08 pointer (three `LookUpHandle` calls, in the
   order: the object called on, then the z argument, then the x argument — arguments right to left). The
   direction is the inline third-row getter (+0x54…+0x5C of the vehicle object).
2. 0x00637420 on `this` (stop the vehicle fire).
3. `if` (engine created) 0x004D61E0 on the engine ("reset").
4. `if` (locomotion) its virtual +0x10 ("reset").
5. A local `int` **i** declared alone; `for` (i `= 0`; i `<` 4; `++`i): a local `StatePropObject*` `=` plug-in[i]
   (converted); `if` (it) 0x0060AA40 on it (the state prop's non-virtual "reset").
6. 0x004D03C0 on the behaviour collection ("reset").
7. health meter shown (+0x64C) `= false`; health state (+0x650) `=` 0 (the "OK" enumerator).
8. "update the vehicle health on the HUD" (E.1; expanded).

## E.6 0x00637060: on object collision (vtable slot 5, 157 bytes, `ret 0x10`)

`bool (object-collision record& collision, bool reverse pairing, engine object* other vehicle, bool is character)` — the first is the engine's object-collision record (by non-`const` reference), the third a pointer to the other vehicle's engine object (the class at +0x48).

1. A local `bool` **result** `= false`.
2. `if` (engine created) — a block:
   1. A local `int` **surface** `= 0` (comment: the default surface type).
   2. result `=` 0x004D4BE0 on the engine with seven arguments: collision, reverse pairing, other vehicle, is
      character, then three conditional expressions, each `(` is character `?` `NULL` `:` a collision-manager
      free function of surface `)`: the slide-effect attributes (0x00421DD0), the medium-impact attributes
      (0x00421E10), the high-impact attributes (0x00421E50). These three are `__cdecl` free functions of one
      `int` returning a pointer (the repository's class tags on them are wrong). Arguments are evaluated right
      to left, so the game calls high, medium, slide in that order.
   3. `if` (is player controlled) update the vehicle health on the HUD (E.1).
3. `return` result.

## E.7 0x00637100: on world collision (vtable slot 6, 287 bytes, `ret 4`)

`bool (world-collision record& collision)` (the engine's world-collision record, non-`const` reference).

1. A local `bool` **result** `= false`.
2. A function-scope `static unsigned short` initialised with the literal 0 (no guard; at 0x0082EAE4): the
   surface index of "ShootThrough".
3. `if` (`0 ==` that static) static `=` 0x00421D50 (`__cdecl`, the collision manager's "surface index by
   name") with "ShootThrough" (0x00732B9C). (Constant on the left in the source.)
4. A local `bool` **ignore** `=` ( 0x00427030 on the collision (its `bool` "vehicles ignore this") `||` ( (
   (the vehicle's type — the vehicle object's int at +0xC8, inline getter, through a conversion of +0x08)
   `==` 3 (the helicopter enumerator) ) `&&` ( 0x00426FE0 on the collision (the surface index, returns
   `unsigned char`) `==` the static ) ) ) — the material's parentheses are exactly that deep.
5. `if` (engine created `&&` `!` ignore) — a block:
   1. A local `int` **surface** `=` 0x00426FE0 on the collision.
   2. result `=` 0x004D52A0 on the engine with (collision, slide (surface), medium (surface), high (surface))
      — the three free functions of E.6, unconditional here.
   3. `for` (`int` i `= 0`; i `<` 6; i`++`): `if` (character[i] (+0x624 + 4i, converted)) — a block declaring two
      local pointers (a `CharacterObject*` and a `GameObject*`, one per line, no initialisers), then
      assigning the `GameObject*` from a `static_cast` of character[i] (a second conversion: the game's second
      `LookUpHandle` call) and the `CharacterObject*` from a `static_cast` of that local. Neither is used; only
      the two lookups remain in the game.
   4. `if` (is player controlled) update the vehicle health on the HUD.
6. `return` result.

## E.8 `ActiveWheeledVehicleObject` (vtable 0x00763D44): the members it adds

Derives from `ActiveVehicleObject` only.

| Offset | Type | Purpose |
| :--- | :--- | :--- |
| +0x658 | script-object pointer to the wheeled template | built from a pointer by 0x004BF590 |
| +0x65C | `PlayerWheeledVehicleIntentionCalculator` (0x20 bytes; default constructor 0x004CB2A0, has a destructor) | the player intention; its "init" is 0x004CB170 (wheeled engine pointer, engine pointer) |
| +0x67C | the wheeled engine wrapper (0x124 bytes; constructor 0x004E5B70 from an engine pointer; no destructor) | its "physics attributes" getter is 0x004C6B90 (non-inline, returns a pointer); its inline "set the maximum wheel turn angle" stores to its +0x20 (object +0x69C) |
| +0x7A0 | 4 × unsigned int | ids of the cover objects made around the car |
| +0x7B0 | vector | position when they were made |
| +0x7BC | bool | cover objects made |

## E.9 0x00632A70: `ActiveWheeledVehicleObject` constructor (159 bytes, `ret 8`)

`(VehicleObject* vehicle, WheeledVehicleTemplate* template)`. Handler 0x00718EA6.

* Initialiser list: base `ActiveVehicleObject(vehicle, template)` (0x00638970; state 0 after it); the
  wheeled-template pointer from `template` (0x004BF590); (the intention calculator is default-built here,
  0x004CB2A0, state 1 after it); the wheeled engine wrapper from the base's inline "get engine" (which returns
  the address of +0x48); cover objects made `false`.
* Body: the base's spawn type (+0x644) `=` 1 (the "car" enumerator); then `memset` of the first cover-object
  id's address, 0, the size of one id times the cover-object count (4) — the compiler's intrinsic `memset`
  of 16 bytes, four zero dword stores.

## E.10 0x00632C50: create internal state (vtable slot 9, 150 bytes)

`void (void)`, virtual.

1. A scoped heap with 13 (handler 0x00718EE8).
2. `ActiveVehicleObject`'s create internal state, called qualified (0x00639CE0, non-virtual call).
3. The intention calculator's "init" (0x004CB170) with (the address of the wheeled engine wrapper, the
   base's "get engine" (address of +0x48)).
4. The base's inline "set intentions" with the address of the intention calculator: the player-intention
   member (+0x40) `=` it.
5. The class's own "steering drop-off" member (non-virtual, defined right after this one in the file,
   expanded here):
   1. A local `const` pointer **properties** `=` 0x004C6B90 on the wheeled engine wrapper.
   2. `if` (`!` properties) `return;`
   3. A local `const` reference **motion** `=` the engine's inline motion-state getter (on "get engine").
   4. A local float **angle** `=` 0x004E5520 on properties' steering block (properties +0x108) with motion's
      speed (its first float; one float by value, returns float).
   5. The wrapper's inline "set the maximum wheel turn angle" with angle (+0x69C).
6. The scoped heap ends.

## E.11 0x0063A9A0: request a world-collision sound (vtable slot 11, 103 bytes, `ret 4`)

`void (world-collision record& collision)`, virtual.

`if` (`NULL !=` the sound player handle (+0x18)) — a block:

1. A local `int` **surface** `=` 0x00426FE0 on the collision (an `unsigned char` widened; the game keeps the
   following sign test anyway).
2. `if` (surface `>= 0`):
   1. A local `const` pointer **surface type** `=` 0x00421DA0 (`__cdecl`, the collision manager's "surface
      type by index") with surface.
   2. `if` (`NULL !=` surface type):
      1. A local `const` vector reference **velocity** `=` 0x00636EF0 on `this` (the base's non-virtual
         velocity getter, returns a `const` reference).
      2. 0x004A02F0 — `__cdecl`, six parameters, the sound manager's "request an impact layer on a car sound
        player" — with (the handle, the surface type's sound-material name (its +0x24, a `const char*`), the
        collision's point (0x00426DF0, returns a `const` reference), the collision's normal (0x00426E50,
        returns the vector **by value**, so it is a temporary), velocity, `NULL`).

## E.12 0x0063AA10: request an object-collision sound (vtable slot 12, 117 bytes, `ret 8`)

`void (object-collision record& collision, void* object)`, virtual.

`if` (`NULL !=` handle): a local surface-type pointer `=` 0x00421DA0 with 0; `if` (`NULL !=` it): a local
**vector** (not a reference) **velocity** `=` 0x00636EF0 on `this` (copied); then 0x004A02F0 with (handle,
the material name (+0x24), the collision's point (0x00426BA0, `const` reference), the collision's normal
(0x00426C40, by value), velocity, object).

## E.13 0x0063AAF0: request a melee-collision sound (vtable slot 14, 124 bytes, `ret 8`)

`void (object-collision record& collision, const char* name)`, virtual.

`if` (`NULL !=` handle):

1. A local vector **velocity** `=` the collision's normal (0x00426C40; built in place).
2. velocity `*=` 3.0f (the vector type's inline compound multiply by a float: x, y, z in that order; 3.0 at
   0x0072F990).
3. 0x004A02F0 with (handle, name, the collision's point (0x00426BA0), the collision's normal (0x00426C40, a
   second call, a temporary), velocity, `NULL`).

---------------------------------------------------------------------------------------------------

# Part F: `RepGainHUD` (vtable 0x00754994), two functions

Members used (offsets in the HUD object; all plain pointers to front-end objects): +0xA4 eight "letter"
sprites; +0xC4 the bar box; +0xC8, +0xCC, +0xD0 three layers (letters, back, info); +0xD4, +0xD8 two text
objects (extra, title); +0xDC three item-icon sprites; +0xFC three item-value texts; +0x128 an `int`, the
current reputation level. The front-end objects' virtual slot +0x7C is "set colour" (three `int`s: red,
green, blue) and +0x44 is "set visible" (`bool`).

## F.1 0x005CAD10: relink resources (vtable slot 29, 220 bytes)

`void (void)`, virtual.

1. `HUDElement2::sub_005A3870` on `this` — the base class's version of this virtual, called qualified.
2. Five assignments, each a `static_cast` of `FindObjectByName` (0x00438F20; `__cdecl`, one `const char*`;
   in the source the front-end manager's static "find") to the member's type: +0xC8 ← "repGainLayer",
   +0xCC ← "repGainBackLayer", +0xD0 ← "repGainInfoLayer", +0xD4 ← "REP_Extra", +0xD8 ← "REP_Title".
3. `for` (`int` i `= 0`; i `<` 3; i`++`): icon[i] (+0xDC) ← find (0x004C0D70 ("REP_ItemIcon%i", i)); value[i]
   (+0xFC) ← find (0x004C0D70 ("REP_ItemValue%i", i)). 0x004C0D70 is the engine's `__cdecl` variadic "format
   into a shared buffer" function (format, …) returning `const char*`.
4. `for` (`int` i `= 0`; i `<` 8; i`++`): letter[i] (+0xA4) ← find (0x004C0D70 ("rgRep%i", i `+ 1`)).
5. +0xC4 ← find ("rgMeterTop").

(Two `for` loops each declaring its own `int i`. The game batches the stack clean-up of the first five
calls into one `add esp, 0x14`; that is the compiler's.)

## F.2 0x005CAEB0: colour the reputation letters (82 bytes)

`void (void)`, non-virtual.

`for` (`int` i `= 0`; i `<` 8; i`++`): `if` (letter[i]) — a block:

1. letter[i]'s "set colour" with (50, 0, 0).
2. `if` (i `<` the current level (+0x128)) letter[i]'s "set colour" with (150, 0, 0).
3. letter[i]'s "set visible" with `true`.

Each use is written `letter[i]->…` (the game reloads the element each time; IDIOMS I7).

---------------------------------------------------------------------------------------------------

# Summary of this round

* **Coverage.** Every class of the target list except `GameObjectManager` has its own source in the
  material (the manager's is not there; only calls into it are). Four `StatePropObject` targets belong to
  the prop engine and manager, which the material does not have either.
* **Described: 38 functions** — `GenericCharacterCamera` 4 of 5 (0x00563FF0, 0x005663C0, 0x00565FD0,
  0x00565260; 0x00565760, the post-simulation update at 1533 bytes, is left); `CharacterObject` 9
  (0x005766C0, 0x00577F20, 0x00574020, 0x0057AB60, 0x00575D70, 0x00576FC0, 0x00575770, 0x0057A4B0,
  0x00575260) plus a bytes-only note on the mis-tagged 0x004454A0; `GenericSpawnObject` 7 (0x005FB9E0,
  0x005FBE40, 0x005FA080, 0x005FA0E0, 0x005FA190, 0x005FA260, 0x005FACA0); `CopSpawnObject`-tagged 5
  (0x005F3C10, 0x005F3D70, 0x005F6020, 0x005F3F60, and 0x00604430 which is `SpawnObject`'s);
  `ActiveVehicleObject` 6 (0x00638970, 0x00639CE0, 0x00638C60, 0x00638D50, 0x00637060, 0x00637100);
  `ActiveWheeledVehicleObject` 5 (0x00632A70, 0x00632C50, 0x0063A9A0, 0x0063AA10, 0x0063AAF0); `RepGainHUD`
  2 (0x005CAD10, 0x005CAEB0).
* **Wrong class tags found:** 0x004454A0 (script-object attribute setter, C.10), 0x00604430 (`SpawnObject`,
  D.10), 0x0065AE30 ("set spawner" of `GameSimObject`), 0x006E9820 (the load object's "streamed template"),
  0x006DC430 (the allocator-numbered free), 0x00421DD0 / 0x00421E10 / 0x00421E50 (collision-manager free
  functions), 0x00427030 (a world-collision member).
* **The inline float-to-int sequence** is `/G7` code generation of a plain cast (0.2); this may unlock the
  "inline-ftol" class of docs/COMPILER_NOTES.md beyond the functions here.
* **Uncertain:** the exact text of engine helpers the material does not contain (the object-making template
  of Part C, the vector equality member, the interpolation helper) is given from the bytes only; the claim in
  A.3 step 7 that the compiler reassociates the degrees-to-radians product has not been checked by a
  compile.

---------------------------------------------------------------------------------------------------

# Questions from the implementer

Notes from the writing session (Claude (AI assistant), for RRutherrfordd, 2026-12-10). It took only this page,
SPEC-021/022, the repository and the game's code, and never opened the material.

**Matched from this page (MATCH, every address checked), 19:** C.7 0x00574020, C.9 0x00575D70, C.11 0x00576FC0,
C.12 0x00575770, C.13 0x0057A4B0, C.14 0x00575260; D.5 0x005FA080, D.6 0x005FA0E0, D.7 0x005FA190, D.10
0x00604430, D.14 0x005F6020, D.15 0x005F3F60; E.6 0x00637060, E.7 0x00637100, E.11 0x0063A9A0, E.12 0x0063AA10,
E.13 0x0063AAF0; F.1 0x005CAD10, F.2 0x005CAEB0.

**What the bytes needed beyond the page:**

1. C.14: the int-to-float helper copies its argument into a local before converting (`int copy = value;
   return (float)copy;`), which gives the game's load into a register and store to a stack slot; the camera's
   object-to-snap-to is compared with an inline id getter on the right (`camera->sub_005632A0() == GetId()`).
2. D.6/D.7: the array's inline size returns `unsigned int` (the game tests it with `sar; je`).
3. D.14: the two looping "is loading" members (0x005F3EA0, 0x005F3EE0) must be defined in the file **before**
   the caller, so the compiler knows they leave `ecx` alone (IDIOMS I41).
4. E.6/E.7: the engine object at +0x48 needs a 4-byte member first (its alignment puts it at +0x48, not +0x45).
5. C.12: the name temporaries' class needs its real out-of-line constructor and destructor declared
   (`Class_00668440_and_005E1BB0`) to tie the exception frame.

**Second pass, matched (MATCH, every address checked), 18 more:** A.1 0x00563FF0, A.2 0x005663C0, A.3
0x00565FD0, A.4 0x00565260; C.5 0x005766C0, C.6 0x00577F20, C.8 0x0057AB60; D.3 0x005FB9E0, D.4 0x005FBE40, D.9
0x005FACA0, D.12 0x005F3C10, D.13 0x005F3D70; E.2 0x00638970, E.3 0x00639CE0, E.4 0x00638C60, E.5 0x00638D50,
E.9 0x00632A70, E.10 0x00632C50.

6. C.8: the page's two signatures are swapped. The frame-time record's constructor 0x00437770 takes **two**
   arguments, `(unsigned int microseconds, float scale = 1.0f)` (`ret 8`), and the record is 0x28 bytes (the
   constructor zeroes ten words); the rage state's 0x00586320 takes **none** (plain `ret`). The `push
   0x3F800000` is the constructor's default, left on the stack across the call to 0x00586320.
7. C.5: the key-making function 0x006DC230 must be declared as a C++ function, not `extern "C"`. Under `/EHsc`
   an `extern "C"` function is assumed not to throw, and the guarded static then gets no exception state; the
   game's state 0 around it needs a function that may throw. The id passed to 0x004B4FD0 goes through an
   inline id getter (it picks `eax` for the next virtual call).
8. C.6: the expanded attackers assignment is an inline `operator=` on the script-object pointer that forwards
   to 0x004BF5B0 (`m_Attackers = dynamic_cast<GameSet*>(set);`); a direct call of 0x004BF5B0 pushes the cast's
   result before forming `this`, the game forms `this` first. The class representations are reached through
   an inline static getter returning their address, so the call stays virtual.
9. E.2: the same with the vehicle pointer's constructor: an inline constructor forwarding to the out-of-line
   0x004BF590 gives the game's `lea ecx` before the push. The behaviour collection and the engine object are
   named for their constructors and destructors (0x004D04A0/0x004D04D0, 0x004D3100/0x004D3370) to tie the frame.
10. E.5: the HUD health line is a single call to the "update the vehicle health on the HUD" inline; the doubled
    `if (is player controlled) update…;` form reads the flag into `al` and compares it with `bl`.
11. E.9: the base is named for its constructor and destructor (0x00638970/0x00638AB0), the intention calculator
    likewise (0x004CB2A0/0x004CB200).
12. A.4: the base constructor 0x00561730 is `(const char* name, int allocator)`; reports/names.json now gives it
    as decorated `??0CameraObject@@QAE@PBDH@Z` so the call is checked.

**Not matched:** D.8 0x005FA260 (354 of 359 bytes). The game reads the "most templates" member twice (once for
the `<= 0` test, again for the minimum); every source shape tried here (value or reference minimum, explicit
conditional, separate `if`s, nested `if`) either keeps it in a register or takes the minimum's arguments by
address.

