# SPEC-028: game objects, round 7 (the six large members left out of SPEC-027)

**Examiner:** Claude (AI assistant), reading session (the same one as SPEC-026 and SPEC-027), for
RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source: the screen-effects HUD's source, the
idle-action task's source and header, the attract point's header.
**Checked against:** the PC 1.00.2 game's own code at every address (as SPEC-026). All six functions follow the
material's structure call for call; where the compiled code shows something the material does not say, this
page says so.
**Names:** none from the material. Class names are the game's own run-time type names; functions are named by
address with a description in the examiner's words.
**For the implementer:** as SPEC-026 and SPEC-027; their conventions and the rule of SPEC-027 §0 hold (a member
whose arguments are constant at a call site is expanded there; write the call).

---------------------------------------------------------------------------------------------------

# A. 0x005CCD30 `HUDScreenFX`: start a state (1516 bytes, `ret 8`)

`bool (sub-state new state, effect kind kind)`; enumerations and members as SPEC-027 A.0. This is the member
SPEC-027 calls "the start-a-state member"; "end a state" below is SPEC-027 A.6 (0x005CC310).

Exception frame handler 0x00716610 (a callback-list temporary lives in two cases, state 0 while it does).

1. If the kind's sub-state already equals the new state, return `false`.
2. The kind's sub-state `=` the new state; the update flag (`HUDElement2` +0x60 bit 0) `= true`.
3. A local `unsigned char` alpha (no initialisation).
4. `switch` on the kind (1 letterbox, 2 fade, 3 render effect; any other returns `false`), then `switch` on the
   new state (jump tables 0x005CD2DC, 0x005CD2F4, 0x005CD30C).

   The material has a statement between the outer `switch` and its first `case`; it can never run and the game
   has no code for it.

   **Render effect (3):**
   * off (0): the time-of-day object's instance (0x005EC7B0, static) → its "enable updating" (0x005EC890) with
     the saved flag +0xD9; SPEC-027 A.5 with 0; the renderer's `__cdecl` "enable colour effects" (0x00462030)
     with the saved flag +0xD8; return `true`.
   * start (1): +0xD9 `=` the instance's "is updating" (0x005EC920); the instance's "enable updating" with
     `false`; +0xBC (the original record) `=` the renderer's "get colour effects" (0x004620A0, returns the record
     by value; the game copies it from the returned temporary); +0xD8 `=` the renderer's "colour effects
     enabled" (0x00462050); "enable colour effects" with `true`; SPEC-027 A.5 with 0; elapsed render `= 0`; end
     a state with (start, 3) — expanded: the sub-state is tested against start, then start a state with (fade
     in, 3), result unused; return `false`.
   * fade in (4): if the static fade-in duration (0x007D5C1C) `== 0`, return end a state with (fade in, 3)
     (expanded: elapsed render `= 0`, return start a state with (idle, 3)); otherwise return `false`.
   * idle (2): SPEC-027 A.5 with 1.0f; if the static idle duration (0x008288FC) `== 0`, end a state with (idle,
     3) (expanded, result unused); return `false`.
   * fade out (5): as fade in, with the fade-out duration (0x007D5C20) and start a state with (off, 3).
   * end (3): `false`.

   **Fade (2)** — the fade box is +0x84; its virtuals used: slot 29 (+0x74) "set alpha" (one byte, passed
   widened), slot 30 (+0x78) "get alpha" (`unsigned char&`), slot 31 (+0x7C) "set colour" (three bytes: red,
   green, blue). The fade statics: fade-in duration 0x007D5C10 and fade-out duration 0x007D5C14 (0.5f each),
   the largest alpha 0x007D5C18 (`unsigned int`, 255), the fade colour 0x00828904 (A, R, G, B from the top
   byte down).
   * off (0): set alpha 0; a local callback list **temp** (constructor 0x004C0E50, destructor 0x004C1240);
     temp's "copy" (0x004C0EB0) from the second static list (0x00828920); that list's "clear" (0x004C0E70);
     temp's "run" (0x004C1040); temp's "clear"; return `true` (temp destroyed on the way out).
   * start (1): elapsed fade `= 0`; set alpha 0; end a state with (start, 2) expanded (start a state with (fade
     in, 2), result unused); return `false`.
   * fade in (4): set colour with the fade colour's red, green and blue (inline getters); if the fade-in
     duration `== 0`, return end a state with (fade in, 2) (expanded: elapsed fade `= 0`, start a state with
     (idle, 2)). Otherwise get alpha into the local; if it is greater than the largest alpha (compared
     unsigned), set alpha with the largest alpha; otherwise a local float rate `=` (largest − alpha, converted
     with a plain cast through `int`) ÷ (30.0f × (the fade-in duration if it is `> 0`, else 1.0f)); the fade
     behaviour's (`BehaviourAnimFade`, +0x8C) "set animation" (0x005DADC0) with (the largest alpha as a float,
     rate, 0, 0x11); its "play" (0x005DB370). Return `false`.
   * idle (2): set alpha with the largest alpha (its low byte); temp as in "off" but from the **first** list
     (0x00828908); if the fade idle duration (0x008288F8) `== 0`, end a state with (idle, 2) expanded (elapsed
     fade `= 0`, start a state with (fade out, 2), result unused); return `false`.
   * fade out (5): if the fade-out duration `== 0`, return end a state with (fade out, 2) expanded (elapsed fade
     `= 0`, start a state with (off, 2)). Otherwise get alpha; if it is greater than 0: rate `=` (alpha as a
     float) ÷ (30.0f × (the fade-out duration if `> 0`, else 1.0f)); "set animation" with (alpha as a float,
     rate, 0, 0x21); "play". The game converts alpha to float once and uses it twice. Return `false`.
   * end (3): `false`.

   **Letterbox (1)**, with SPEC-027 A.4:
   * off: SPEC-027 A.4 with 0; return `true`.
   * start: elapsed letterbox `= 0`; A.4 with 0; return `false`.
   * idle and end: A.4 with 1.0f; return `false` (one block of code in the game).

5. Return `false`.

The 30.0f is read from 0x00737760; the zero compares are equality tests against 0.0f.

---------------------------------------------------------------------------------------------------

# B. The idle-action task's large members

Layout and helpers: SPEC-027 B.0. A file-scope static at 0x0082380C holds a "potential target" `AttractPoint*`
in a one-pointer holder whose members are all inline: "reset" stores 0, "assign" stores the pointer, "has a
value" tests it, "value" reads it.

Other members of the task called below (non-inline, by address): 0x005103A0 "holds the reservation" (`bool`),
0x00510950 the one-argument candidate score (`float (const AttractPoint&) const`), 0x005102F0 "make it the
active target" (`AttractPoint*`), 0x00510200 "move to a position at the standard speed" (`bool (const vector&,
float tolerance)`), 0x00510990 "the action was completed" (one pointer), 0x00510BB0 "move towards the start
position" (`bool (AIBehavior*)`), 0x00510360 "engage with the target". From the base: 0x004F7B80 "needs the
gun-visible reaction" (`bool`), 0x004F7BA0 that reaction's weight (`int`), 0x004F7C40 "test and run the tree
action" (returns a status `int`: 2 finished, 0 cannot complete), 0x0050EDE0 "may synchronise to free roaming"
(`bool`). `AIBehavior` (through 0x0050D6C0): 0x004FA490 "get-clear timer is active", 0x004FA4B0 "start the
get-clear timer" (`int` milliseconds), 0x004FB480 "stop" (SPEC-027 B.0), 0x004FB550 "aim at" (`const vector&`,
`bool` with the default `true`). The attract-point registry (one shared instance, returned by 0x00518E30): 0x00518F00
"largest range for a character" (`bool (unsigned int id, float* out)`), 0x00519A80 "point assigned to a
character" (`AttractPoint* (unsigned int id)`), 0x00518F40 "the character was snapped to it" (`bool (unsigned
int id)`); its +0xC0 is its set of attract points. `AttractPoint`: 0x00519830 "make sure it is not suppressing"
(suppression record pointer), 0x005183F0 "distance outside the attract range" (`float (const vector&) const`),
0x00517E60 "reserved" (`bool`), 0x00517E70 "reserved by" (`bool (unsigned int id)`), 0x00517E90 "cancel the
reservation" (id), 0x00517EA0 "where the action starts" (returns a `const` vector reference), 0x00517EB0 "wait
interval when busy" (`int`), 0x005187E0 "occupied by someone other than" (id), 0x00519800 "can't be used right
now" (suppression record pointer, `int` block time), and the "reserve" call (id), which is 0x0065AE20 — the
linker folded it with an identical function. The stuck detector (+0x1F4): 0x0051F4E0 "is stuck" (`bool (const
vector& position, float, int)`).

## B.1 0x00510CD0: the task's weight (vtable slot 44; 777 bytes)

`int ()`. Exception frame handler 0x00711134; each run-time initialised static below has its own state (0 … 3)
while its initialiser runs. The statics share one guard word 0x00823808 (bits 1, 2, 4, 8 in the order below).

1. A local `int` result `= 0`; the potential target `=` "reset"; the snapped flag (+0x178) `= false`.
2. If the character's alert status (+0xAC, an `int`) is greater than 3, go to step 6.
3. A function-scope `static int` (0x00823804) `=` the console's "get integer variable" (0x004920B0, second
   argument defaults to 0) of "gAITW_IdleActionNoRes"; a local `int` weight `=` it. If the AI behaviour's
   "get-clear timer is active" is true: a second static (0x00823800) `=` the same call with
   "gAITW_IdleConvRespond" plus 2; weight `=` it.
4. If there is no active target:
   1. a local `AttractPoint*` `= NULL`;
   2. if the character's "has processed its tasks at least once" bit (+0x423 bit 0) is clear:
      * a local `unsigned int` id `=` the character's id (+0x10);
      * if the manager's "largest range for a character" with (id, &the largest-range member +0x1F0) is true:
        the original position-and-facing pair (+0x1CC) `=` the character — a temporary pair built by the pair's
        constructor from a character (0x004014A0) and then assigned with the non-inline 0x00427260 (a 24-byte
        copy);
      * a candidate `=` the manager's "point assigned to a character" with id; if not null: it becomes the
        local pointer; if the manager's "the character was snapped to it" with id is true, the snapped flag
        `= true`; the point's "make sure it is not suppressing" with the suppression record (+0x17C);
   3. if the local pointer is still null: search unless the closest near miss (+0x1BC) is greater than 0 and
      the length of (the last outside position +0x1C0 − the character's position) is below it (the length is
      `sqrtf` of x·x + y·y + z·z, expanded); when searching, the pointer `=` C below with the manager's set;
   4. if the pointer is not null: the potential target "assign" it; result `=` weight.
5. Otherwise (there is an active target): a third static (0x008237FC) `=` `atoi` of the console's "get
   variable" (0x00491F50) of "gAITW_IdleActionRes". If "holds the reservation" is true, result `=` that
   static; otherwise, if the one-argument candidate score of the active target is `>= 0`, result `=` weight.
6. If result is 0 **and** the expiry timer (+0x1E4) has **not** expired (0x00401220): a fourth static
   (0x008237F8) `=` `atoi` of "get variable" of "gAITW_ReturnToPreAttractPointPos"; result `=` it.
7. If result `> 0` **and** the base's "needs the gun-visible reaction" is true, return that reaction's weight.
   Return result.

The material's overlay drawing at the top is compiled out.

## B.2 0x00511170: execute (vtable slot 41; 651 bytes)

`void ()`.

1. A local `const CharacterObject&` owner `=` 0x0050D6B0 (fetched once).
2. If the expiry timer has expired, **or** the squared distance from the pair's position (+0x1CC) to the
   owner's position is greater than 2500.0f (0x0073CD1C; 50 squared, folded; the products are added z, y, x):
   the pair `=` owner. Here the assignment is a plain 24-byte copy from the temporary built by 0x004014A0, not
   the call of B.1 step 4.2.
3. The expiry timer's "set" (0x00401200) with 60000.
4. A local `AIBehavior*` `=` the find-by-id template on the character's +0xD8 (as SPEC-027 B.5 step 3). The
   material's game-time read is unused and leaves no code.
5. If there is an active target **or** the potential target has a value:
   1. if there is no active target, "make it the active target" with the potential target's value;
   2. if there is no tree action (+0x58): if the target's reservation-range test (SPEC-027 C.2) with the
      character's position is false, the snapped flag `= false`; a local `bool` `=` the snapped flag **or** the
      base's "may synchronise to free roaming"; if it is true, D below with (the local AI behaviour, 0x0050D6B0
      again) and then the snapped flag `= false`;
   3. if there is a tree action — a private member expanded here: a status `=` the base's "test and run the
      tree action"; 2 gives "the action was completed" with the character; 0 gives E below with (the
      character, 0).
6. Otherwise: if "move to a position at the standard speed" with (the pair's position, 0.4f) is true: a local
   float = the owner's direction (+0x54) · the pair's direction (+0x1D8) (expanded, products added z, y, x); if
   it is `>= 0.93f` (0x0073F8AC), "ensure expired" on the expiry timer; otherwise a local vector `=` the pair's
   position + the pair's direction × 20.0f (0x00746614; inline vector operators), and the AI behaviour's (through
   0x0050D6C0) "aim at" with it.

## C. 0x005106D0: the best candidate in a set (635 bytes, `ret 4`)

`AttractPoint* (const set&)`; the set is an engine dynamic array of `AttractPoint*` (begin +0, end +4).

1. A local vector from the character's position (0x0050D6B0): unused; the call stays, the copy does not.
2. Locals: a result iterator `= NULL`; best score `= 0`; a small "keep the lowest" float tracker starting at
   1000.0f (only its value is a live local); the actor position `=` the character's position (a second
   0x0050D6B0); a lazily evaluated "on the sidewalk" test object on the character (a third 0x0050D6B0) — the
   game's `LazyEvaluatorOnSidewalk`: vtable 0x0073F824, a result `int` at +4 starting at 2 "not calculated" (0
   true, 1 false), the character reference at +8; its slot 0 calculates.
3. For each element from begin to end (the end read once):
   1. if the point's attract-range test (SPEC-027 C.1) with the actor position:
      * a local `bool` facing `= true`; if the test object's result (inline: calculated once through slot 0,
        storing 0 or 1) is true: facing `=` the owner's direction (+0x54) · (point position − actor position)
        `>= 0` (products added z, y, x);
      * allowed `=` the largest range (+0x1F0) `<= 0` **or** the squared distance from the point to the pair's
        position `<=` the largest range squared (products added x, z, y);
      * if facing and allowed: a local score `=` SPEC-027 B.4 with (point, actor position); if score `>` best,
        **or** (score `==` best **and** score `> 0` **and** the library's random float (0x004C10F0) `< 0.5f`):
        the result iterator `=` this element, best `=` score;
      * the tracker tries 0 (inline: if 0 is below its value, its value `= 0`).
   2. otherwise, if the tracker's value `!= 0`: it tries the point's "distance outside the attract range" with
      the actor position.
4. If the set's size (end − begin, in pointers) is not 0, the near miss (+0x1BC) `=` the tracker's value;
   otherwise 0.
5. If the near miss `> 0`, the last outside position (+0x1C0) `=` the actor position.
6. Return `NULL` if the result iterator is null, otherwise the element it points at.

## D. 0x00510FE0: approach the target and start using it (377 bytes, `ret 8`)

`void (AIBehavior*, ScriptObject* character)`.

1. If the task does **not** hold the reservation — expanded here: the target's "reserved" and "reserved by"
   with the task id:
   * if the target's reservation-range test with the character's position (expanded) is true:
     * if the target is **not** "occupied by someone other than" the id (expanded): "reserve" with the id
       (expanded to the folded call 0x0065AE20);
     * otherwise: a local `int` now `=` the game time (the flow manager 0x0080AC04, +0x2C); if the state (+0x170)
       is not 1: state `= 1`, wait-until (+0x174) `=` now + the target's "wait interval when busy"; then if now
       `>=` wait-until, E with (the character argument, 0), else the AI behaviour's "stop" with `true`;
   * otherwise "move towards the start position" with the AI behaviour.
2. If there is still an active target:
   * if the stuck detector's "is stuck" with (the character's position, 0.5f, 2000) is true: E with (the
     character argument, 0);
   * otherwise if "holds the reservation" — **called** here (0x005103A0) — and "move towards the start
     position" with the AI behaviour are both true: "engage with the target".

## E. 0x00510A20: the target can't be used right now (394 bytes, `ret 8`)

`void (ScriptObject* character, int rule)` (rule 0: block for the parameterised time; 1: block for good).

1. The target's "can't be used right now" with (the suppression record, rule `== 1` ? 999999 : 90909). 90909 is
   that parameter's default in the material; the compiler builds the choice without a branch.
2. Disengage if engaged (expanded, as SPEC-027 B.5 step 1.1).
3. If the task holds the reservation (expanded): the target's "cancel the reservation" with the id.
4. A local vector `=` a copy of the target's "where the action starts".
5. Drop the target (expanded: "remove a targeter" 0x00517E50, then the handle `= NULL`).
6. A flattened vector to that point, expanded: (the vector − the character's position (0x0050D6B0)); a local
   float height `=` its y; its y `= 0`.
7. If its squared length (products added z, y, x; y is the stored 0) `<` 4.0f (0x0074660C, 2 squared) **and**
   height `<` 1.0f: the AI behaviour's "start the get-clear timer" with 3000 (a private member, expanded).

---------------------------------------------------------------------------------------------------

# Notes from the writing session

Claude (AI assistant), writing session ("Writer B"), for RogiPogee, 2026-12-11. A separate session from the
reader: it was given this page, the earlier specs and the repository, and nothing else.

**The writing session's check.** Passed. The page holds no code and nothing that reads as code with the words
changed. Its class names (`HUDScreenFX`, `HUDElement2`, `BehaviourAnimFade`, `AttractPoint`, `AIBehavior`,
`CharacterObject`, `ScriptObject`, `LazyEvaluatorOnSidewalk`) are already in the repository. Its quoted text
("gAITW_IdleActionNoRes", "gAITW_IdleConvRespond", "gAITW_IdleActionRes", "gAITW_ReturnToPreAttractPointPos")
is the game's own: each is in the PC 1.00.2 file once. No name on the page is missing from both.

**Matched (4 of 6, every one `VERIFIED` by `portal/verify.py`, kept in `reports/to_submit/`):** 0x005CCD30 (A),
0x00510A20 (E), 0x00510FE0 (D), 0x005106D0 (C).

**Matched later the same day (a further writing session, Claude for RRutherrfordd, same rules):** 0x00511170
(B.2), from a version an earlier session had kept but not committed, and 0x00510CD0 (B.1). All six are matched.

**What the compiles showed beyond the page:**

* A (0x005CCD30): the colour-effect record needs its declared default constructor (0x00462000) for the one
  copy from the returned temporary; without it the compiler copies twice. The fade colour's getters return
  `int` (a shift and a mask), which gives the game's `mov al, ah` for green. In "fade out" the rate is not a
  local: the division is written in the call's argument list. In "fade in" it is a local. The callback list
  is a class named for its destructor (`Class_004C1240`) with an inline constructor forwarding to 0x004C0E50.
  SPEC-027 A.6 is defined in the same file ahead of it and expands at each constant call.
* E (0x00510A20): step 6 is an inline helper that returns the vector **by value** and hands the height back
  through a reference (subtract, read y, zero y, return). Written in the function body, the compiler keeps
  everything on the floating-point stack and the game's copies through memory are lost. The character argument
  is never read.
* D (0x00510FE0): the reservation-range test (0x00518740) is called here, through an inline member that takes
  the position, so the character is fetched before the handle is looked up. For the stuck test the character
  is fetched into a local pointer first.
* C (0x005106D0): the "keep the lowest" tracker is 8 bytes in the frame (its second word is never touched).
  The set's size is unsigned and tested `> 0` (the game's `sar ecx, 2; je`); `!= 0` on a signed size becomes a
  mask test. The vector has a hand-written member-by-member assignment. In step 3.1 the squared distance to
  the pair's position adds its products z, y, x in the bytes (source order x, y, z), not x, z, y as the page
  says. The owner's direction is fetched with a fourth 0x0050D6B0 after the difference vector is stored.
* B.2 (0x00511170): what "aim at" (0x004FB550) is given is not a bare vector. The game builds a 0x14-byte
  record on the stack and passes its address: a zero word, the vector, a zero word (+0x14A to +0x1AB). The
  file writes it as a record with a converting constructor from a vector. The vector's hand-written
  assignment is needed here too (the pair's 24-byte copy is two vector copies).

**Questions for the reader:**

* B.2 (0x00511170), step 6: how is the facing dot product written? The game multiplies each of the owner's
  direction components by the pair's (`fld` owner, `fmul` pair) for all three terms. Every form tried turns
  either the x term or the y and z terms the other way round. Is it a member of the vector, a free function,
  or a member of the pair or the character, and which vector is the receiver and which the argument?
* B.2, step 6: what type does "aim at" (0x004FB550) take as its first parameter? The game passes a 0x14-byte
  record (zero, vector, zero), built from the vector at the call.

**B.1 (0x00510CD0), what its compiles showed:**

* The alert status is read into a local `int` before the test (`mov eax, [eax+0xAC]; cmp eax, 3`); testing the
  member in place gives `cmp dword ptr [eax+0xAC], 3` and moves every register after it.
* Step 4.3's distance is taken in its own block: the character is fetched into a local reference only once the
  near miss is known to be above zero, and a flag says whether to search. Written as one condition with `||`,
  the compiler keeps the position's address (`add eax, 0x64`) instead of folding it into each `fsub`.
* The pair is assigned with an explicit call of 0x00427260 on a temporary built from the character.
