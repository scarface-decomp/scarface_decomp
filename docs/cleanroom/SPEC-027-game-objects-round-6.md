# SPEC-027: game objects, round 6 (screen effects HUD, idle-action task, attract-point range tests)

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11 (the same reading session
as SPEC-026).
**Outside material read:** the same game-object layer C++ source as SPEC-021 to SPEC-026: this round the
screen-effects HUD's header and source, the idle-action AI task's header and source, and the attract point's
header and source. The engine libraries (front end, renderer, data broker, console) are not in it; where a
function calls into them this page says only what the game's bytes show.
**Checked against:** the PC 1.00.2 game's own code at every address given (the contributor's `Scarface.exe`
1.00.2 with the accepted protection-removed copy, as in SPEC-026). Where the material and the game disagree,
this page says what the game does.
**Scratch compiles:** none.
**For the implementer:** as SPEC-026. Conventions of SPEC-024 to SPEC-026 hold ("a script handle",
`LookUpHandle` 0x00443A00, the vector's inline "clear" storing z, y, x).

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Open targets | Described here |
| :--- | ---: | ---: |
| `HUDScreenFX` | 11 | 10 (Part A). Not here: 0x005CCD30, the 1516-byte "start a state" member every part calls |
| `AITask_IdleAction` | 16 | 5 (Part B) plus two `AttractPoint` members the class map gives it (Part C). Not here: the larger members 0x005106D0, 0x00510A20, 0x00510CD0, 0x00510FE0, 0x00511170, the helper 0x00511400, and 0x005187E0, 0x00518F40, 0x00519A80 |

**17 functions** are described.

A general fact this round shows twice (A.6, A.7, A.9, A.10): **a member whose argument is a constant at the call
site is expanded in place there**, while the same member is called where the argument is a variable. The
source calls the member in every case; the compiler did the rest. Write the calls.

---------------------------------------------------------------------------------------------------

# Part A: `HUDScreenFX`

## A.0 Class facts

* Bases: `HUDElement2` first (constructor `HUDElement2::HUDElement2` 0x005A37F0 `(const char* name,
  allocator)`, destructor 0x005A4720); `SubscriberInterface` second, at +0x64, only a vtable pointer (its own
  vtable 0x0073D484, stored by its inline constructor; its destructor has no code).
* Vtables: primary 0x00754CF4, the subscriber's 0x00754CEC. The constructor's allocator default is the front
  end's allocator.
* From `HUDElement2`: +0x60 bit 0 is the "update me" flag (a one-bit `bool`); the virtual "set visibility"
  is slot 37 (+0x94) `bool (bool visible, bool force = false)`.
* The front-end objects (`FELayerObject`, `FEBoxObject`) used: slot 17 (+0x44) "set visible" (`bool`); for
  boxes also slot 33 (+0x84) "set position" (two `short`s), slot 34 (+0x88) "get position" (two `short&`),
  slot 35 (+0x8C) "set size" (two `short`s), slot 36 (+0x90) "get size" (two `short&`).
* The display is the global pointer 0x00831680: its slot 14 (+0x38) the width, slot 13 (+0x34) the height
  (`int`s).
* Effect kinds (index into the state array): 0 rage (unused), 1 letterbox, 2 fade transition, 3 render effect.
  Sub-states: 0 off, 1 start, 2 idle, 3 end, 4 fade in, 5 fade out, 6 red flash.
* File-scope statics (in writable data): the fade colour 0x00828904 (a 32-bit colour); fade idle duration
  0x008288F8 and render-effect idle duration 0x008288FC (zero-initialised floats, seconds); render-effect fade-in
  and fade-out durations 0x007D5C1C and 0x007D5C20 (0.5f each); two callback lists at 0x00828908 and 0x00828920
  (each 0x18 bytes; non-inline "clear" 0x004C0E70); the target colour-effect record 0x00828938 (0x1C bytes);
  the class's static instance pointer 0x00828900.
* The renderer's colour-effect record (0x1C bytes; default constructor 0x00462000): +0x00 saturation (float),
  +0x04 brightness (float), +0x08 contrast (float), +0x0C mid point (`int`), +0x10 red tint, +0x14 green tint,
  +0x18 blue tint (`int`s). 0x00462060 is the renderer's `__cdecl` "set the colour effects", taking the record
  **by value**.
* The data-broker keys handled: 0xC6 letterbox, 0xCE fade transition, 0xCF render effect. A posted value's
  `int` is at +0x08 of the post record.

### Layout

| Offset | Type | Purpose / value set by the constructor |
| :--- | :--- | :--- |
| +0x64 | vtable pointer | the subscriber base |
| +0x68 | four enumerations | the sub-state of each effect kind (+0x68 rage, +0x6C letterbox, +0x70 fade, +0x74 render effect); not in the list, cleared by the body (A.1) |
| +0x78 | `FELayerObject*` | the letterbox layer: `NULL` |
| +0x7C, +0x80 | `FEBoxObject*` | the letterbox's top and bottom boxes: `NULL` |
| +0x84 | `FEBoxObject*` | the fade box: `NULL` |
| +0x88 | pointer to a front-end object group | the fade group: `NULL` |
| +0x8C | `BehaviourAnimFade*` | the fade behaviour: `NULL` (slot 0 is its update; 0x005DAE30 its non-inline "is playing", `bool`) |
| +0x90 | float | the letterbox time: not set |
| +0x94, +0x98, +0x9C | floats | elapsed letterbox, fade and render-effect times: 0 |
| +0xA0 | colour-effect record | current: default-constructed |
| +0xBC | colour-effect record | original: default-constructed |
| +0xD8 | `bool` | the original colour effects were enabled: `false` |
| +0xD9 | `bool` | the original time-of-day was enabled: `true` |

## A.1 0x005CC870: constructor (244 bytes, `ret 8`)

1. Bases, then the members of the table through the initialiser list (both records with their default
   constructor, in the list).
2. Body:
   1. the fade colour's inline "set" with (0, 0, 0): the game stores 0xFF000000 (the setter's alpha defaults
      to 255);
   2. the class's private "reset" member, **expanded in place**: the update flag `= false`; the letterbox, fade
      and render-effect sub-states `= 0` (not the rage one); the three elapsed times `= 0` (stored again,
      after the list's stores); "clear" on the first callback list, then on the second;
   3. the static instance pointer `= this`.

Exception frame handler 0x007165E8, state 0 after the bases.

## A.2 0x005CC980: destructor (147 bytes)

Virtual. Body:

1. If the fade group is not null: its destructor (the non-inline 0x0055C110 — the linker folded it with an
   identical one; the group's destructor is not virtual), then `OperatorDelete` (0x0043CE70); the pointer
   `= NULL`.
2. The fade behaviour `= NULL` (the pointer only).
3. "clear" on the two callback lists; the static instance pointer `= 0`.

Then `HUDElement2`'s destructor. Same handler as A.1, state 0.

## A.3 0x005CC200: set the parts' visibility (88 bytes, `ret 4`)

`void (bool visible)`.

1. Two local `bool`s, letterbox and fade, both `false`.
2. If the fade sub-state is not off, fade `=` the argument. If the letterbox sub-state is not off, letterbox
   `=` the argument.
3. "set visible" with letterbox on the top box, then the bottom box; then with fade on the fade box (a tail
   call in the game).

## A.4 0x005CC4D0: place the letterbox (305 bytes, `ret 4`)

`void (float fraction)`.

1. A local `bool` **on** `=` fraction `> 0`; "set visible" with it on the top box, then the bottom box.
2. (This part is compiled for the PC only in the material.) A local float **width** `=` the display's width
   converted with a plain `int`-to-`float`; a local float **height** `=` the display's height likewise (unused,
   but the virtual call stays).
3. Four local `short`s x, y, w, h. For the top box: "get position" (x, y); "get size" (w, h); "set position"
   (**width** × −1/6 converted to `short`, y); "set size" (**width** × 2 converted to `short`, h).
   The −1/6 is folded into one multiply by −0.16666667 (0x0074DE68); `× 2` is an add of the value to itself;
   each conversion is `_ftol2` (0x0070297C) to `short`.
4. The same four calls for the bottom box. The game computes each of the two converted values once and
   reuses it for the bottom box (the conversion helper is an inline pure function).

## A.5 0x005CC610: blend the colour effects (460 bytes, `ret 4`)

`void (float fraction)`.

1. If fraction `<= 0`: current `=` original (record assignment).
2. Otherwise, if fraction `>= 1.0f`: current `=` the static target.
3. Otherwise each field of current `=` original's field − (original's field − target's field) × fraction, in
   this order: brightness, contrast, mid point, saturation, blue, red, green. For the four `int` fields the
   difference is formed as an `int`, the product with the fraction is a float, and it is converted back with a
   truncating conversion before it is subtracted from the original `int`.
4. The renderer's 0x00462060 with current (copied by value).

## A.6 0x005CC310: end a state (448 bytes, `ret 8`)

`bool (sub-state state, effect kind kind)`. The member that moves an effect from a sub-state to the next one.

1. If the kind's sub-state is not the given state, return `false`.
2. By kind, then by state; each arrow is "return the start-a-state member 0x005CCD30 with (new state,
   kind)", and "clears X" means the elapsed time X `= 0` first:

| Kind | start → | fade in → | idle → | fade out → | end → |
| :--- | :--- | :--- | :--- | :--- | :--- |
| 2 fade | fade in | idle, clears fade | fade out, clears fade | off, clears fade | `false` |
| 3 render effect | fade in | idle, clears render effect | fade out, clears render effect | off, clears render effect | `false` |
| 1 letterbox | idle, clears letterbox | `false` | end | `false` | off, clears letterbox |

   Any other kind or state returns `false`. The inner choices are `switch` statements (the fade and
   render-effect ones become jump tables over states 1 … 5).

## A.7 0x005CCB60: update the fade transition (149 bytes, `ret 4`)

`bool (const frame-time record&)`; the record's +0x0C is the step in seconds.

1. If the fade sub-state is fade in or fade out: the fade behaviour's update (slot 0); if its "is playing" is
   false, return A.6 with (the fade sub-state, 2) — called.
2. Otherwise, if it is idle:
   1. if the fade idle duration is below 0, return `false` (idle forever);
   2. elapsed fade `+=` the step;
   3. if elapsed fade `>` the idle duration, return A.6 with (idle, 2) — **expanded** here: the sub-state is
      tested against idle again, elapsed fade `= 0`, and the start-a-state member is called with (fade out,
      2).
3. Return `false`.

## A.8 0x005CCC00: update the render effect (293 bytes, `ret 4`)

`bool (const frame-time record&)`.

1. Fade in: elapsed render `+=` the step; A.5 with elapsed render ÷ the fade-in duration; if elapsed render `>`
   the fade-in duration, return A.6 with (fade in, 3) — expanded (idle next).
2. Fade out: elapsed render `+=` the step; A.5 with 1.0f − elapsed render ÷ the fade-out duration; if elapsed
   render `>` the fade-out duration, return A.6 with (fade out, 3) — expanded (off next).
3. Idle: if the render idle duration is below 0, return `false`; elapsed render `+=` the step; if it is
   greater than the idle duration, return A.6 with (idle, 3) — expanded (fade out next).
4. Return `false`.

## A.9 0x005CD320: switch an effect on or off (214 bytes, `ret 8`)

`void (bool on, effect kind kind)`.

1. If on:
   1. if the kind is 2 and the fade sub-state is fade in, return;
   2. whether or not the kind's sub-state is off, the same two steps follow (the material has both branches;
      the game keeps two copies of the code): the start-a-state member with (start, kind); then if "set
      visibility" with (`true`) is true, A.3 with `true`.
2. Otherwise:
   1. if the kind is 2 and the fade sub-state is fade out, return;
   2. if the kind's sub-state is idle: A.6 with (idle, kind) — **expanded** with the state known, so it becomes
      a test of the kind: 1 starts "end", 2 clears the fade time and starts "fade out", 3 clears the render
      time and starts "fade out";
   3. otherwise the start-a-state member with (off, kind).

## A.10 0x005CD580: a data-broker notice (the subscriber's slot 0; 237 bytes, `ret 8`)

`void (key, const post record*)`, entered with `this` at the subscriber base (+0x64).

By key (a `switch`): 0xCE (fade) gives A.9 with (the posted `int` `> 0`, 2); 0xC6 (letterbox) A.9 with (…, 1);
0xCF (render effect) A.9 with (…, 3); any other key nothing. The game calls A.9 for the letterbox and expands
it for the other two.

---------------------------------------------------------------------------------------------------

# Part B: `AITask_IdleAction`

## B.0 Class facts

* Base: `AIActionTreeCreatingTask` (constructor 0x004F8640 `(const char* name, allocator)`), which has three
  further bases besides the first; the class's four vtables are 0x0073F8DC (+0x00), 0x0073F8D0 (+0x4C),
  0x0073F8C8 (+0x50) and 0x0073F8B4 (+0x54).
* From the bases: +0x10 the task's id (`unsigned int`); +0x58 the tree action pointer ("has a tree action"
  is that pointer not being null, inline); 0x0050D6B0 the non-inline "the character" getter (returns a
  `CharacterObject*`); 0x004F7C00 "make sure there is no tree action".
* Character members: 0x00572250 "animation priority" (`int`), 0x00574990 "clear the animation" (one `int`,
  default 0); +0xD8 the id of the character's `AIBehavior`.
* `AIBehavior` members: 0x004FB480 "stop" (`bool`, `bool` = `false`), 0x004F9C80 "stop aiming" (`bool`).

### Layout (declaration order)

| Offset | Type | Purpose / value set by the constructor |
| :--- | :--- | :--- |
| +0x160 | script handle to an `AttractPoint` | the active target: from `NULL` (the handle's non-inline constructor 0x004BF590) |
| +0x164 | vector | the point where the action is done: cleared in the body |
| +0x170 | enumeration | 0 normal, 1 waiting for the target to become free: 0 |
| +0x174 | `int` | wait until (game time): 0 |
| +0x178 | `bool` | the target was assigned at spawn and the character snapped to it: `false` |
| +0x17C | the attract-point suppression record (0x40 bytes; constructor 0x00519150, a non-trivial destructor) | default |
| +0x1BC | float | closest near miss: 0 |
| +0x1C0 | vector | where the character was last outside every attract range: not in the list |
| +0x1CC | position-and-facing pair (two vectors) | from the pair type's static "zero values" maker 0x004014E0 (B.1) |
| +0x1E4 | the engine's expiry timer (SPEC-025 A.0: constructor 0x00409CE0, "ensure expired" 0x00401230) | intends to return to the original position until |
| +0x1E8 | the engine's elapsed timer (constructor 0x00401250; "activate" 0x00401490; "time since activation" 0x00401240, `int`) | time since the character spawned |
| +0x1F0 | float | the largest attract range: 0 |
| +0x1F4 | the stuck detector (constructor 0x0051F490) | default |

## B.1 0x004014E0: the pair with zero values (72 bytes, `__cdecl`, returns the pair by value)

A static member of the position-and-facing pair type. It builds one local zero vector with the three-float
constructor (0, 0, 0) and returns the pair made of that vector twice. The game builds the local vector component
by component through the stack and copies it into both halves of the result.

## B.2 0x00511460: constructor (247 bytes, `ret 8`)

`AITask_IdleAction(const char* name, allocator)`, both with defaults.

1. The base with (name, allocator); the four vtables.
2. The initialiser list: the active target `NULL`, state 0, wait until 0, the snapped flag `false`, the
   closest near miss 0, the pair from B.1 (constructed directly in the member), the largest range 0. The other
   members are default-constructed in declaration order (the suppression record, the two timers, the stuck
   detector).
3. Body: the interact point's inline "clear"; "ensure expired" on the expiry timer; "activate" on the elapsed
   timer.

Exception frame handler 0x00711176: state 0 after the base, 1 after the suppression record.

## B.3 0x00510270: the listen priority (106 bytes, `__cdecl`, returns `int`)

A static member. A function-scope `static int` with a run-time initialiser (guard bit 0 of 0x008237F4, the value
at 0x008237F0): `atoi` (the import through 0x0072F1F0) of the console's "get variable" 0x00491F50 with the
game's text "gIdleTalkListenerPriority". Return the static.

## B.4 0x005103F0: score one candidate (189 bytes, `ret 8`, `const`)

`float (const AttractPoint& point, const vector& actor position)`.

1. A local float result `= 0`.
2. If the point's "eligible for use" (0x00519E60; `bool`) with (a temporary small record built from the
   character, the suppression record +0x17C, the elapsed timer's "time since activation") is true:
   * the first argument is an implicit conversion: the parameter is a `const` reference to a 0x10-byte record (see the reader's answer below),
     and the character (from 0x0050D6B0) is converted through that record's non-`explicit` constructor
     0x00518020 into a temporary;
   1. result `= 1.0f`;
   2. if the point's "occupied by someone other than" (0x005187E0) with the task's id (+0x10) is true, **and**
      its "within the reservation range" (C.2) with the actor position is true:
      * if the point's "wait interval when busy" (0x00517EB0, an `int`) converted to float equals 0, result
        `= 0`;
      * otherwise result `/=` 2.0f (the game stores 0.5 directly); then if the point's "within a stated
        distance" (0x00518790) with (actor position, 3.0f) is true, result `= 0`.
3. Return result.

## B.5 0x005105D0: retire (vtable slot 39; 251 bytes)

`void ()`.

1. If the active target is not null:
   1. if there is a tree action (+0x58): the target's "an actor is using it" (0x00517EE0) with `false`, then
      0x004F7C00 on `this` — the material's "disengage" chain, all inline;
   2. if 0x005103A0 ("has the reservation", non-inline, `bool`) is true: the target's "cancel the
      reservation" (0x00517E90) with the task's id;
   3. the target's "remove a targeter" (0x00517E50); the active target `= NULL` (0x004BF5B0 with 0).
   Each use of the target is its own `LookUpHandle`.
2. A local `int` `=` the character's animation priority; if it equals B.3, the character's "clear the
   animation" (with its default 0). The character is fetched with 0x0050D6B0 at each use.
3. A local `AIBehavior*` `=` the find-by-id template: 0x00443A30 with (the character's +0xD8, 0), then
   `dynamic_cast` to `AIBehavior*` (source type descriptor 0x007B8C70, target 0x007C8C64).
4. Its "stop" with `true`; its "stop aiming" with `true`.
5. The snapped flag `= false`.
6. 0x00511EE0 (`__cdecl`, "no longer the active danger task") with `this` converted to the base at +0x54.

---------------------------------------------------------------------------------------------------

# Part C: two `AttractPoint` members

Both are `bool (const vector& position) const`, 80 bytes, `ret 4`. The attract point's position is its +0x64,
its template pointer its +0x84. Each is one call of the class's static "within range" helper (position, own
position, range), which is expanded: squared distance of (argument − own position) `<=` range × range. The
squared distance adds the products in the order x·x, then z·z, then y·y.

* **C.1 0x005186F0:** within the attract range — the range is the template's +0x3C.
* **C.2 0x00518740:** within the reservation range — the template's +0x40.

---------------------------------------------------------------------------------------------------

# Notes from the writing session

Claude (AI assistant, Opus 5.5), writing session, for RRutherrfordd, 2026-12-11. A separate session from the
reader: it was given this page, the earlier specs and the repository, and nothing else.

**The writing session's check.** Passed. The page holds no code and nothing that reads as code with the words
changed. Its class names (`HUDScreenFX`, `HUDElement2`, `SubscriberInterface`, `FELayerObject`,
`FEBoxObject`, `BehaviourAnimFade`, `AITask_IdleAction`, `AIActionTreeCreatingTask`, `AttractPoint`,
`AIBehavior`, `CharacterObject`) are already in the repository. Its only quoted text,
"gIdleTalkListenerPriority", is the game's own.

**Matched (17 of 17, every one `MATCH`, kept in `reports/to_submit/`):** 0x005CC870, 0x005CC980, 0x005CC200,
0x005CC4D0, 0x005CC610, 0x005CC310, 0x005CCB60, 0x005CCC00, 0x005CD320, 0x005CD580 (Part A); 0x004014E0,
0x00511460, 0x00510270, 0x005103F0, 0x005105D0 (Part B); 0x005186F0, 0x00518740 (Part C). No near misses.

**What the compiles showed beyond the page:**

* A.6 (0x005CC310): each inner `switch` ends its cases with `return false` (no `break`). That puts the shared
  `return false` right after the kind dispatch, as in the game. Each call passes the kind as a constant.
* A.7, A.8, A.9, A.10: the general fact at the top of the page holds. A.6 (and A.9 for A.10) is defined in
  the same file and called; the compiler expands it where the arguments are constant.
* A.8 (0x005CCC00): the sub-state test is an `if` / `else if` chain on the member. A `switch` lays it out
  differently.
* A.9 (0x005CD320): the first test reads the sub-state **by the kind argument** (`states[kind] == fade in`),
  not by the constant fade index. A.9 itself compiles the same either way, but only this form gives A.10's
  expansion the game's register (the fade sub-state loaded once into eax).
* A.10 (0x005CD580): the subscriber's slot 0 has no name of its own in the repository, so the file calls it
  `Notify`, my own word.
* A.1, A.2: `HUDElement2` is written as a class named for its destructor (`Class_005A4720`). The fade group
  is `Class_0055C110`, with an inline class `operator delete` calling `OperatorDelete`.
* B.2 (0x00511460): the handle's 0x004BF590 is written as an inline constructor forwarding to the out-of-line
  function. As a real out-of-line constructor, the compiler pushes the 0 before the `lea`. The base is
  written as `Class_004F8770` (named for its destructor), because the destructor's vtable store comes too late
  for the checker's type-information test. The suppression record's destructor is 0x00511400 (from the
  game's exception frame).
* B.4 (0x005103F0): the record built from the character is **0x10 bytes, not 0x18**. The function's frame is
  0x14: the result float plus the record. The task id must be read through an inline getter (a direct member
  read puts it in edx instead of reusing esi).
* B.5 (0x005105D0): the find-by-id template takes the found object into a local before the `dynamic_cast`
  (one `add esp, 0x1C` for both calls, as in the game).
* C.1, C.2: the squared distance is built statement by statement (`s = x·x; s += z·z; s += y·y`). Written as
  one expression, it must be written y, z, x to come out x, z, y.

**Question for the reader:** B.4: the size of the record 0x00518020 builds (the page says 0x18; the game's
frame at 0x005103F0 has room for 0x10). It would help to know whether the material's record has fields past
+0x0C, or whether the 0x18 is the parameter's declared type and the temporary is a smaller one.

## Answers from the reader (2026-12-11)

* **B.4 (0x005103F0), the record built from the character:** the writing session is right, it is 0x10 bytes.
  Its members in declaration order: +0x00 a `const CharacterObject*` (the character; declared in the public
  part, before the others), +0x04 the character's id (`unsigned int`), +0x08 the id of the character's template
  (`unsigned int`), +0x0C a **reference** to the character's position (`const vector&`, so 4 bytes), not a copy.
  The page's "0x18-byte record" was wrong.
