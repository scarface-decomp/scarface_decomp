# SPEC-022: source shape of four near-miss functions, and five small engine functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-10.
**Outside material read:** game-object layer C++ source of this game (cameras, characters, state props,
vehicles and related systems), in a later repackaged form. The same material as SPEC-021. It does **not**
contain the engine libraries underneath that layer (the math library with the three-float vector type, its
clamp, absolute-value, cosine and int-to-float helpers and the random-number class; the engine character,
animation-action and vehicle-locomotion classes; the AI "position" object). Where a function below uses
one of those, this page says that its body is not in the material and describes only what the game's bytes
show.
**Checked against:** the PC 1.00.2 game's own code at the addresses given (disassembled from the
repository's copy of `Scarface.exe`). Where the material and the game disagree, this page says what the game
does and marks it "the game differs here".
**For the implementer:** build from this page, SPEC-021, the repository and your own copy of the game. Do
not open the material. Class names are the game's own run-time type names or names `reports/names.json`
already has; functions are named by address; members by offset; the wording is the examiner's own. Float
constants are given as value and bit pattern, with an address where the game reads them from memory.

This page adds to SPEC-021 (it does not repeat its layouts; read SPEC-021 Part A.1, B.2 and C.1 first). Its
conventions hold here: "the request" is the per-frame camera request of SPEC-021 A.1.2, "the input object"
is A.1.1, "the vector type" is the repository's `math::Vector`.

---------------------------------------------------------------------------------------------------

# 0. Three facts that apply to all of Part 1

These are about how the camera source file is organised, and they explain why the same small member is
sometimes expanded and sometimes called in the game.

1. **The request's members are not defined in the class body.** The request class (SPEC-021 A.1.2) is
   declared inside `GenericCharacterCamera` with only declarations of its members. Every member — its
   default constructor, **set direction**, **set angles**, a "get direction" member, **get angles**, the
   pitch getter and setter, the speed getter and setter — is defined **at the very end of the camera's
   .cpp file**, as an ordinary out-of-line definition (no `inline` keyword). The game's compiler expands
   them where its own heuristics choose (all the callers are in the same file); that is why 0x00563500
   (get angles) exists out of line and is called from some places (e.g. twice in 0x00564150) while being
   expanded in others (e.g. 0x00563D30, and the first block of 0x00564150).
2. **The input object's "right stick idle" and "all idle" members** (SPEC-021 A.1.1) are likewise
   out-of-line, **non-const** members (no `const`), defined near the end of the same file, just before the
   request's members. "All idle" is called (0x00563440); "right stick idle" is expanded everywhere it is
   used in this page.
3. **Get angles, exactly** (the out-of-line member at 0x00563500, `void (float& horizontal, float&
   vertical) const`): the request's direction vector, both angles and both "valid" flags are `mutable`.
   Body:
   * `if` the polar-valid flag (+0x19) is false: a block that declares one local float (the radius; it is
     never read afterwards, so its store disappears), then calls a small **inline free function of the
     camera utility namespace** taking four parameters — the direction as a `const` reference to the
     vector type, then three `float&` (radius, horizontal, vertical) — passing the request's own
     direction (+0x00), the radius local, and the request's own angle members (+0x0C, +0x10); then
     polar-valid becomes true.
   * Then the first output becomes +0x0C, the second becomes +0x10.

   The four-parameter inline function: it declares one local of the camera utility's **polar record** type
   (a class of three floats in the order radius, horizontal angle, vertical angle; it has a user-written
   default constructor with an empty body and no initialisers, so the local is not zeroed), calls the
   two-parameter conversion 0x00561F30 with (the vector reference, the record by reference), and then
   copies the record's three floats to the three reference parameters in the order radius, horizontal,
   vertical. 0x00561F30 is declared `void (const vector&, polar record&)` (non-inline, defined in the camera
   utility file).

   **Set angles** (`void (float horizontal, float vertical)`, by value): +0x0C becomes horizontal, +0x10
   becomes vertical, then polar-valid becomes true, then cartesian-valid becomes false — four separate
   statements in that order.

---------------------------------------------------------------------------------------------------

# Part 1: the four near misses

## 1.1 0x00563D30: GenericCharacterCamera, recoil kick (695 bytes, `ret 0xC`)

`void (request& output, CharacterObject* character, float step)`, non-virtual member, not `const`.

### Source shape, statement by statement

The body is one flat sequence; the only blocks are the ones named below. Locals are declared where they are
first assigned unless said otherwise.

1. A local **weapon pointer** is initialised from 0x00575CE0 on `character` (the character's "held weapon"
   getter, a non-inline call). Its type is the weapon state-prop class; the three weapon calls below are
   ordinary non-virtual, non-inline member calls on it.
2. `if` the weapon pointer is null: `return;` (a block containing only the return).
3. Two local floats, **horizontal** and **vertical**, declared together in one declaration with no
   initialisers. Then **get angles** on `output` with (horizontal, vertical) — the out-of-line member of
   section 0, which the compiler expands here.
4. A local float **time-up** initialised to 0x0060D770 on the weapon (returns float, milliseconds) times
   the literal 0.001f (the game multiplies by the float at 0x0073CB48, 0x3A83126F), with the comment-level
   meaning "convert to seconds". The call comes first in the expression: call × literal.
5. `if` (recoil time (+0x214) `> 0.0f` `&&` the engine's inline absolute value of time-up `> 0.000001f`)
   — one `if` with a logical and, the recoil-time test written first. The absolute-value helper is the
   engine math library's (not in the material): one float in by value, the result is its argument with the
   sign bit cleared (the game copies time-up to the stack slot at `[esp+0x10]`, clears bit 7 of its top
   byte and loads it). 0.000001f is the float at 0x0073CBA8 (0x358637BD). Inside the block:
   1. A local float **ratio** becomes the engine's named π/2 constant times (1.0f − recoil time / time-up)
      — written π/2 first. π/2 is read from 0x00747184 (0x3FC90FDB); 1.0f from 0x00763FFC.
   2. A **second statement** assigns ratio the engine math library's inline cosine of ratio (one float in,
      float out; compiles to a bare `fcos`). So the cosine is a separate statement on the same local, not
      nested in the first expression.
   3. A local float **horizontal kick** becomes ratio × the horizontal kick member (+0x20C); a local float
      **vertical kick** becomes ratio × the vertical kick member (+0x210). (Ratio first in both products.)
   4. horizontal `+=` horizontal kick; vertical `+=` vertical kick.
   5. The accumulated recoil's x (+0x218) `+=` horizontal kick; its y (+0x21C) `+=` vertical kick (direct
      field access on the member vector).
   6. recoil time `-=` step; then a nested `if` (recoil time `< 0.0f`) assigns it `0.0f`.
6. A local float **displacement** declared at function level, right after that `if` block, initialised from
   the **magnitude member of the vector type, called on the accumulated-recoil member** (+0x218). See
   "the magnitude" below.
7. `if` (displacement `> 0.00001f`) — 0.00001f is the float at 0x0073C33C (0x3727C5AC):
   1. A local of the vector type, **return vector**, copy-initialised from the accumulated-recoil member
      (`T name = member;` form; it uses the vector type's copy constructor, which in the repository's
      vector type is the compiler's implicit one).
   2. A local float **return speed** becomes 0x0060D780 on the weapon (float).
   3. Nested `if` (displacement `> return speed`): `NormalizeSafe` (0x006605D0) on the return vector,
      result discarded; then the vector type's inline **scale** member on the return vector with return
      speed (one float by value; it multiplies x, y, z in place, in that order, returns nothing).
   4. horizontal `-=` the return vector's x; vertical `-=` the return vector's y (direct field reads).
   5. The accumulated-recoil member `-=` the return vector (the vector type's inline compound subtraction,
      taking a `const` reference, x, y, z in order).

   `else`: the accumulated-recoil member is assigned a **temporary** of the vector type built by its
   three-float constructor from three `0.f` literals (`member = vector(0, 0, 0)` form; the game stores
   three zero dwords from one register).
8. **Set angles** on `output` with (horizontal, vertical) (out-of-line member, expanded here).
9. A function-scope `static float` (not `const`) initialised with the engine's inline degrees-to-radians of
   the literal 10.f — guarded static: guard word 0x00825244 bit 1, value at 0x00825240, the compiler stores
   the folded 0.17453292 (0x3E32B8C3). (The material has a debug-variable line commented out just before it;
   nothing of it is compiled.) Then `if` (displacement `>` that static): `NormalizeSafe` on the
   accumulated-recoil member (result discarded), then the **scale** member on it with the static.
10. `if` (`!` the input object's "right stick idle" (section 0, item 2, expanded) `&&` 0x0060D720 on the
    weapon (bool)): the accumulated-recoil member is assigned a temporary vector built from three `0.f`
    (same form as step 7's `else`).

There is no other local. `character` and `step` are not used after steps 1 and 5.6.

### The magnitude

The member is the engine math library's (the vector type's own header is not in the material), so its text
cannot be described from the material. What the material shows: it is a member of the vector type, `const`,
taking no arguments, returning float, called directly on the camera member with `.` — not through a
pointer or reference local, not through a free function, and with the result going straight into the
named local of step 6 (the game's `fst dword ptr [esp+0x10]` is that local; the following `fcomp` is step
7's test).

What the bytes show: its compiled instructions are, byte for byte, those of the game's out-of-line copy of
the same member at **0x00402AA0** (33 bytes, already matched; its matched text is a `const` member of a
three-float class returning `(float)sqrt(x*x + y*y + z*z)`, with `sqrt` the `<math.h>` double function).
The load order "z, then y, then x onto the x87 stack, then x·x + y·y + z·z, `fsqrt`, `fstp st(3)`,
`fstp st(0)` twice" is simply how this compiler compiles that one-line body (the same 15 instructions occur
inline in more than a hundred functions, among them the already-matched 0x005645E0, whose matched text uses
a free inline taking the vector by `const` reference and `sqrtf`). So the magnitude itself needs nothing
unusual: make it a `const` inline member of the vector type with that one statement.

**What decides the registers around it** is the rest of the function: in the game, the address of the
member (+0x218) is held in `esi` from the magnitude onwards (`lea esi, [ebp+0x218]` is emitted between the
load of z and the load of y) and every later use of the member goes through `esi`: the copy into the return
vector (`mov eax, esi` then three dword loads: the copy constructor's reference), the compound subtraction,
the zeroing in step 7's `else`, `NormalizeSafe` (`mov ecx, esi`), the three scaled stores of step 9, and
the zeroing in step 10. That is the shape you get when **every** operation on the accumulated recoil from
step 6 on is a member function of the vector type called on the member (magnitude, copy construction,
compound subtraction, assignment from a temporary, `NormalizeSafe`, scale), so that each one receives the
member's address as `this` or as a reference. In step 5.5, by contrast, the member's x and y are written as
plain field accesses (the game addresses them as `[ebp+0x218]`, `[ebp+0x21C]`).

### Stack slots the game uses (for checking a build)

`sub esp, 0x14`, then `ebx` (weapon), `ebp` (`this`), `esi`, `edi` (`output`) are saved. Within the frame:
`[esp+0x10]` the absolute-value copy, then displacement; `[esp+0x14]` time-up, then the vertical kick;
`[esp+0x18]…[esp+0x20]` the polar record inside the expanded get angles, later the return vector (the two
never live at the same time, so they share a slot); the parameter slots are reused for locals once dead:
`output`'s slot holds vertical, `character`'s slot holds horizontal, `step`'s slot holds return speed.

## 1.2 0x005710A0: the character intention object's constructor (177 bytes)

`this` is the intention object (character +0x1B0; SPEC-021 C.1.1). Default constructor, no arguments.

### The class, in declaration order

Offsets are within the intention object.

| Order | Offset | Type | Notes |
| :--- | :--- | :--- | :--- |
| 1 | +0x00 | `short[32]` | button states; **public**, declared after the public member functions and two public enums (button states 0–3, and the 32 buttons) |
| 2 | +0x40 | `float[4]` | locomotion ring speeds (the array size is the engine's ring-count enumerator, 4) — private from here on |
| 3 | +0x50 | vector | motion direction |
| 4 | +0x5C | vector | facing direction |
| 5 | +0x68 | vector | calculated look direction |
| 6 | +0x74 | vector | bullet direction |
| 7 | +0x80 | vector | bullet start position |
| 8 | +0x8C | look request (0x24 bytes) | see below |
| 9 | +0xB0 | the engine's locomotion-ring enum (4 bytes) | |
| 10 | +0xB4 | float | speed scale |
| 11 | +0xB8 | `char` | pedestrian navigation override |
| 12 | +0xB9 | four `bool` bit-fields of width 1 | has fled (bit 0), use bullet start (bit 1), gun up (bit 2), facing (bit 3), in that order; "has fled" is a separate declaration followed by a blank line, the other three together |

Between rows 1 and 2 the class also declares private non-virtual member functions and three `static const`
arrays (floats and a small two-float struct); they take no space. A trailing debug-only vector member is
compiled out. The class has no virtual functions and no base class. It has a user-written destructor with an
empty body (non-inline, defined right after the constructor).

The vector type's default constructor does nothing, so rows 3–7 produce no code.

### The look request (row 8; 0x24 bytes)

A separate class declared before the intention class in the same header; the intention class is its
`friend`. Members in declaration order:

| Order | Offset (in the request) | Type | Access |
| :--- | :--- | :--- | :--- |
| 1 | +0x00 | `bool` "try to satisfy as well as possible" | **public**, declared among the public functions |
| 2 | +0x04 | an enum of five look kinds (0 = none) | private |
| 3 | +0x08 | the AI **position object** (0x14 bytes) | private |
| 4 | +0x1C | the script-object-pointer template instantiated for the game-object pointer type (the repository's script handle; its constructor from a pointer is 0x004BF590) | private |
| 5 | +0x20 | float blend time | private |

Its default constructor is **private**, declared in the class and defined in the **header**, after the
class definitions, with the `inline` keyword. Its text:

* **Initialiser list, written in this order:** kind ← the "none" enumerator; position object ← a
  temporary of the vector type built by the vector's three-float constructor from `0.f, 0.f, 0.f`, written
  directly as the position object's initialiser argument (the position object has a **non-explicit
  converting constructor from the vector type**, so the vector temporary is the whole initialiser); target
  pointer ← `NULL`; "try" flag ← `false`. Because the "try" flag is declared first, the compiler still
  initialises it first (the game's first store is the byte at +0x8C).
* **Body:** one statement: blend time ← the request class's **static member function** "fast blend time"
  (no arguments, returns float), called unqualified.

The fast-blend-time function is **not** inline: it is defined out of line in the intention .cpp file, after
the constructor, and its body is a function-scope `static const float` initialised with the literal 100.f
(the `const` is present only in the release build, by a preprocessor test) followed by `return` of it. The
game's out-of-line copy is 0x005709E0 (`fld dword ptr [0x0072FA40]; ret`, 100.0 = 0x42C80000); its slow
twin (450.f) is 0x005709D0. The compiler expands it in the constructor as the immediate store
`mov [esi+0xAC], 0x42C80000`.

**The position object** is an engine class whose source is not in the material. What the game shows about
it: 0x14 bytes — an int at +0x00 (intention +0x94), a vector at +0x04 (+0x98), an int at +0x10 (+0xA4); its
constructor from a vector is inline; it zeroes both ints and copies the vector dword by dword from its
argument. Another game function shows the same constructor not optimised away: 0x00571210 (the look
request's "no look" factory: it builds the zero vector temporary on the stack, reads it back with three
dword loads into the position object's vector, zeroes the two ints, and passes the position object by
address to the look request's four-argument constructor 0x005711A0 with 450.0 pushed as 0x43E10000).

### What the 12-byte stack local is

The function's whole frame (`sub esp, 0xC`) is that **vector temporary** of the look request's initialiser
list. Its three zero stores (`[esp+0xC]`, `[esp+0x10]`, `[esp+0x14]` after the `push ebx`) survive even
though nothing reads them afterwards; the copy into the member at +0x98 is done through a pointer to the
member (`lea eax, [esi+0x98]`) with the temporary's values forwarded as known zeros — x and z through
`ecx`, y through `edx`, which is the register pattern of a three-dword struct copy (`load x→ecx, store;
load y→edx, store; load z→ecx, store`) with the loads replaced by the zero. So: a vector temporary made by
the three-float constructor, bound to the position object's constructor parameter (a reference to the
vector type), whose body copies the vector member-wise into its own vector member. No named constant, no
static, no helper function.

### The intention constructor itself

* **Initialiser list:** navigation override ← the literal 99 (a `#define`d magic number; the game stores
  0x63); "has fled" ← `false`. Nothing else is in it (the look request is default-constructed implicitly,
  being the only member with a constructor).
* **Body, in order:**
  1. `for` with its own `int` counter declared in the for-statement, from 0 while `< 32` (the button
     count enumerator), `++` postfix: button state[i] ← the "up" enumerator (0). (The game writes sixteen
     32-bit zero stores.)
  2. A second `for`, again declaring its own `int` counter, from 0 while `< 4` (the ring count): ring
     speed[i] ← `0.f`.
  3. A call of the intention's own reset member, 0x00571000 (non-inline, defined elsewhere in the file).

The game's store order (+0x8C, +0x90, +0x98…+0xA0, the temporary, +0x94, +0xA4, the 0x004BF590 call,
+0xAC, then +0xB9 bit 0, then +0xB8) is the compiler's scheduling of that text.

## 1.3 0x0060A5B0: StatePropObject, pre-simulation update (259 bytes, `ret 4`)

`void (const frame-time record& time)` (virtual, primary slot 8). The first half (engine update, at-rest
flag, set transform) is as SPEC-021 B.3.6 says. The fade part, exactly:

### The declarations involved

* The fade word at +0x124 is three **`unsigned int`** bit-fields declared one per line in this order:
  fade state, width 2; fade level, width 8; tint, width 4. They are the last non-static data members
  before the `bool` bit-fields of +0x128 (which follow after an access specifier).
* The fade state is compared with and assigned from enumerators of a nested enum of three values
  (0 not active, 1 fading in, 2 fading out).
* Three **file-scope statics** in the .cpp file, declared with `static` and no `const`, initialised with
  literals, in this order: an `int` 25 (the step per frame; at 0x007DDA14), an `int` 145 (the highest
  level; at 0x007DDA18), a `float` 255.0f (the divisor; at 0x007DDA1C, 0x437F0000). Because they are not
  `const`, the game reads all three from memory.
* The "set fade level" virtual (slot +0xD0) is declared in a base class, `void (float level)`, by value,
  and is called unqualified on `this` (a virtual call).

### The statements (in source order)

Inside `if` (the fade-state bit-field `!=` the "not active" enumerator):

1. A local **`int` level** initialised from the fade-level bit-field.
2. level `+=` a conditional expression: (fade state `==` the "fading in" enumerator) `?` the negated step
   static (unary minus on the `int` static) `:` the step static.
3. level `=` a nested conditional expression: (level `>` the highest-level static) `?` the highest-level
   static `:` ((level `< 0`) `?` `0` `:` level). Integer literals; the inner conditional is in parentheses
   as the third operand of the outer one.
4. The fade-level bit-field `=` level (assignment from the `int` local).
5. A local **`float` fade** initialised to the engine math library's int-to-float helper applied to
   **level (the local, not the bit-field)**, divided by the float static: helper call first, then `/`.
   The helper's body is not in the material (engine math library); in the game it is a plain conversion:
   the int is stored to a stack slot and loaded with `fild` (the slot is `[esp+0x10]`, the dead parameter
   slot of `time`), so a one-line inline returning the `int` cast to `float`, taking the `int` by value,
   gives the same instructions.
6. The "set fade level" virtual with fade.
7. The needs-update local `bool` (declared `= false` at the top of the function) `= true`.
8. `if` (`!` level) — the local again — fade state `=` the "not active" enumerator; `else` fade state `=`
   the "fading in" enumerator. (The material has a commented-out line inside the first branch.)

After that block: `if` (`!` needs-update) the non-virtual member 0x0060A450 on `this`.

### How the game orders it (for checking a build)

The game loads the +0x124 word once into `ecx` and keeps it: the state test (`and edx, 3`), the level
extraction (`shr eax, 2; and eax, 0xFF`), and the bit-field insert all use that one loaded word. Level
ends in `edi`; the clamp is `cmp eax, edi; jg` (taking the highest level), else the inner conditional
branch-free (`setl; sub 1; and`). Then the conversion `fild` and the `fdiv` by 0x007DDA1C are issued
**before** the insert `(edi*4 ^ word) & 0x3FC ^ word` is stored to +0x124 — that interleaving is the
compiler's scheduling of statements 4 and 5, which are in the order 4 then 5 in the source. The virtual's
argument slot is made with `push ecx` and filled by `fstp [esp]`; the vtable pointer is loaded into `edx`
before the insert. Statement 8 tests `edi` (the local), and its two branches re-read +0x124 (the call may
have changed it): "not active" is `and dword [esi+0x124], 0xFFFFFFFC`; "fading in" is a byte read-modify-write
`and al, 0xFD; or al, 1`. Because needs-update is then known to be true, the game returns straight from both
branches without the test of step "after that block".

## 1.4 0x00564150: GenericCharacterCamera, sniper mode adjustments (822 bytes, `ret 0xC`)

`void (request& output, CharacterObject* character, float step)`, non-virtual member, not `const`.

### Source shape, statement by statement

The function is two top-level statements: an `if / else if` about entering and leaving sniper mode, then an
`if / else if / else` about drift. There is **no `return` statement anywhere** (SPEC-021 A.3.12 step 2
"and return" describes the game's duplicated epilogue; in the source the three arms simply end the
function).

**First statement:**

* `if` (the entering flag, +0x1F8): a block that
  1. sets the entering flag `false`;
  2. declares two floats, new horizontal and new vertical, in one declaration without initialisers;
  3. declares two more floats, old horizontal and old vertical, in a second declaration without
     initialisers;
  4. calls **get angles** on `output` with (old horizontal, old vertical) (expanded by the compiler here);
  5. new horizontal `=` old horizontal `+` the horizontal entry adjustment (+0x1FC);
  6. new vertical `=` old vertical `+` the vertical entry adjustment (+0x200);
  7. **set angles** on `output` with (new horizontal, new vertical) (expanded).
* `else if` (the leaving flag, +0x1F9): a block that
  1. sets the leaving flag `false`;
  2. declares two floats, horizontal and vertical, in one declaration;
  3. **get angles** into them (in the game: the call to 0x00563500);
  4. horizontal `-=` +0x1FC; vertical `-=` +0x200;
  5. **set angles** with them (expanded).

**Second statement:**

* `if` (`!` `CharacterObject::IsSniping` (0x005729C0) on `character`): four assignments of `0.f`, in this
  order: horizontal displacement (+0x224), vertical displacement (+0x228), horizontal speed (+0x22C),
  vertical speed (+0x230).
* `else if` (`!` the input object's "right stick idle" (expanded; section 0 item 2)): horizontal
  displacement `= 0.f`; vertical displacement `= 0.f`; horizontal speed `*= 0.2f`; vertical speed `*= 0.2f`
  (the literal 0.2f is the float at 0x007495EC, 0x3E4CCCCD). The `else` and the `if` are on separate lines in
  the source but it is an ordinary else-if.
* `else`: a block that
  1. declares three function-scope **`static float`** locals (not `const`; initialised with literals, so no
     guard), one per line, in this order: maximum speed 0.0005f, maximum acceleration 0.0001f, centring
     pull 0.2f. The game has them at 0x007CE7A4 (maximum speed, 0x3A03126F), 0x007CE7AC (maximum
     acceleration, 0x38D1B717) and 0x007CE7A8 (centring pull, 0x3E4CCCCD) — note the data order is speed,
     pull, acceleration, not the declaration order;
  2. a local float **horizontal acceleration** initialised to the random generator's "ranged float" member
     (0x0042B070; two floats by value, minimum then maximum; returns float) called on the engine's global
     random generator object, with (`-` maximum acceleration, maximum acceleration). The source writes it
     as a member call with `.` on a namespace-scope object of the math library; the game loads that object's
     address from the global at **0x00831660** (`mov ecx, [0x00831660]`), so in the repository it is a
     global reference (or pointer) to the generator;
  3. horizontal acceleration `-=` horizontal displacement (+0x224) `*` centring pull (member first);
  4. horizontal acceleration `=` the engine's **clamp** helper (horizontal acceleration, `-` maximum
     acceleration, maximum acceleration);
  5. horizontal speed (+0x22C) `+=` horizontal acceleration `*` step;
  6. horizontal speed `=` clamp (horizontal speed, `-` maximum speed, maximum speed);
  7. a local float **vertical acceleration** — steps 2 to 6 again in full with +0x228 and +0x230 (the
     second ranged-float call is a separate call; no sharing);
  8. horizontal displacement (+0x224) `+=` horizontal speed `*` step;
  9. vertical displacement (+0x228) `+=` vertical speed `*` step;
  10. two floats, horizontal and vertical, in one declaration; **get angles** into them (the call to
      0x00563500); horizontal `+=` +0x224; vertical `+=` +0x228; **set angles** with them (expanded).

No other locals. `character` is used only for the `IsSniping` test, `step` only in steps 5, 6, 8, 9.

### The clamp

The clamp is the engine math library's (its text is not in the material). It is the same helper — one
template, three arguments (value, low, high), returning the clamped value — at all four places here and in
0x00564FA0 and 0x005645E0. The repository's matched form for those two (by value, `if (!(value >= low &&
value <= high)) value = value > high ? high : low; return value;`) is consistent with everything below. The
game compiles the two kinds of call here differently because of where the operands live:

* **Acceleration clamp** (steps 4 and 7.4; value in an x87 register, low a negated static): the negated
  static is computed (`fld [static]; fchs`) and stored to a stack temporary (`[esp+0x20]`, the dead
  parameter slot of `output`, which the last block later uses for vertical); the value is compared with that temporary first
  (`fcom [esp+0x20]; test ah, 1`): if below it, the result is the high bound when the value is also above
  high, else the temporary; if not below, the result is the high bound when the value is above high
  (`test ah, 0x41; jnp`), else the value.
* **Speed clamp** (steps 6 and 7.6; value a member): the negated static stays in an x87 register; the game
  tests "low ≤ value" (`fcom [member]; test ah, 0x41; jp`) and then "value ≤ high"; if both hold the result
  is the member reloaded; otherwise it is high when the value is above high, else low. The vertical one
  ends with `fst` (the result is kept for step 9's multiply).

Both the bound negations are written in the source as unary minus on the static at the call
(`-` maximum, maximum), not as separate locals.

### Stack and registers the game uses

`sub esp, 0x10`; `ebx` = 0 throughout (used for `false` and `0.0` stores), `esi` = `this`, `edi` =
`output`. The expanded get angles of the entering block uses its polar record at `[esp+0x10]`. As in 1.1,
dead parameter slots hold later locals: in the leaving block horizontal is in `output`'s slot; in the final
block horizontal is in `step`'s slot (the game reads `step` for step 9 after pushing horizontal's address and
before the call) and vertical in `output`'s slot (`[esp+0x20]`).

---------------------------------------------------------------------------------------------------

# Part 2: the small functions

None of these five is in the material: all belong to engine classes (character, animation actions,
locomotion) whose source the material does not contain. What the material does show is where the
game-object layer calls three of them, which tells which class they belong to; that is given below. The
descriptions of what they do come from the bytes.

## 2.1 0x0040A6A0 (26 bytes) — not in the material

Called only from 0x0040C510 (a `LayeredAnimationAction` member). `bool (void) const`-shaped: if the main
character pointer (0x00825A78) is null, or the object at `this`+8 has at its +0x50 something other than the
main character, returns 0, else 1. The `edx` for the inner object with `ecx` kept is what this compiler
does for `this->member->field == global` inside a short `&&`; nothing in the material bears on it.

## 2.2 0x00401B40 (60 bytes) — not in the material; **the class is not `MountedWeaponStateProp`**

The repository's class tag for it is wrong: its only caller, `MountedWeaponStateProp` 0x00610510, calls it
on the **character's engine object** (it looks up the owning character's script handle at +0x154 three
times, tests the character's +0x1AC, and calls 0x00401B40 with `ecx` = character +0x1AC). In the material
that call site is, in the mounted weapon's per-frame character attachment code, "if the owner has an engine
object, tell that engine object to bring its renderable's transform up to date". The engine character class
itself is not in the material. The bytes: pick +0xB4, else +0xAC if +0xB4 is null, return if both are null;
call 0x00462370 (a `__cdecl` free function, two arguments) with (that pointer, the address of +0x60); then if
+0xB0 is not null, call it again with (+0xB0, the address of +0x60).

## 2.3 0x00419570 — not in the material

`LocomotionAction`'s constructor (engine character animation; the class is not in the material).

## 2.4 0x0040B270 and 0x0040B2C0 — not in the material

The script commands `SetMaxNPCTwoHandedWeaponUpperBodyTwistAngles` and
`SetMaxNPCOneHandedWeaponUpperBodyTwistAngles` are not registered anywhere in the material (they belong to
the engine's character-animation scripting).

## 2.5 0x004023D0 (73 bytes) — not in the material

Called from `CharacterObject::Reset` (0x0057BD50) on the character's engine object (+0x1AC), under an
`if` that the engine object is not null. In the material that call is "reset the engine object's damage
decals", made near the end of the reset, right after the "stepped in blood" flag is cleared (the byte at
character +0x3A1 in the game, stored just before the test). The engine class's text is not in the material.
The bytes: call 0x004631C0 (`__cdecl`, one argument: the pointer at +0xAC), then zero the sixteen dwords
+0x0C … +0x48 and +0x4C.

## 2.6 0x004C3640 (47 bytes) — not in the material; **the class is `WheeledLocomotion`, not
`ActiveWheeledVehicleObject`**

Its caller 0x0063AEC0 (`ActiveWheeledVehicleObject`'s sound update) calls it, inside a `for` over four
wheels with an unsigned counter, on the vehicle's locomotion object (+0x10), which the material
`static_cast`s to the wheeled locomotion class; in the material the call asks "is wheel *i* slipping
either way" and sets a slip factor to 1.0 when it is. (In the game the result is computed and dropped: the
slip factor is not used by the rest of 0x0063AEC0, so only the calls remain — the game differs here only
in what the optimiser removed.) `WheeledLocomotion`'s text is not in the material. The bytes: `bool (int
wheel)`, `ret 4`: false if wheel ≥ the int at +0x0C; otherwise tests bits 3 and 4 (mask 0x18) of the byte
at +0x8A of the 0x224-byte (548-byte) record number *wheel* in the array whose pointer is at +0x10
(the game computes the index as `((i*16 + i) * 8 + i) * 4`), true when either is set.

---------------------------------------------------------------------------------------------------

# Questions from the implementer

Notes from the writing session (Claude (AI assistant), for RRutherrfordd, 2026-12-10). It took only this page,
SPEC-021, the repository and the game's code, and never opened the material.

**Matched from this page (MATCH, every address checked):** 0x00563D30, 0x005710A0, 0x0060A5B0, 0x00564150
(Part 1, all four), and from Part 2's notes 0x004023D0 (the engine object's decal reset) and 0x004C3640
(`WheeledLocomotion`, "is wheel slipping").

**What the bytes needed beyond the page:**

1. 1.1: the length member is `sqrtf(x*x + y*y + z*z)` with `<math.h>`'s `sqrtf` (not `(float)sqrt(...)`), and the
   vector type needs a member-by-member `operator=` (so `member = vector(0, 0, 0)` stores one zero register).
   The request class must be written at namespace scope, not nested in the camera class: with a nested class
   the checker cannot tie the function's `static` (the compiler numbers the nested name's back-reference
   differently inside the static's name), although the bytes are the same.
2. 1.2: the position object's constructor copies the vector by the implicit copy constructor
   (`m_Point(point)` in its initialiser list); the vector type has no user `operator=` there.
3. 1.3: the three statics written as file-scope `static` variables with their initial values (as the page
   says) is what moves the conversion ahead of the bit-field store; declared `extern` they give 220/259.
4. 1.4: the clamp that fits all four calls is `template <class T> T Clamp(const T& value, const T& low, const
   T& high) { return (value >= low && value <= high) ? value : (value > high ? high : low); }` (value by
   reference, one conditional expression). The repository's earlier by-value form (used in 0x00564FA0 and
   0x005645E0) gives 488/822 here.
5. 2.6: the two flags are one-bit `unsigned char` bit-fields (bits 3 and 4 at +0x8A) read through an inline
   "is slipping" member of the wheel record (`a || b`) on a wheel pointer local; the result is a `bool`
   local starting false.

**Still open:** 0x0040A6A0 (24/26), 0x00401B40 (49/60), 0x00419570, 0x0040B270 and 0x0040B2C0 (not in the
material).

