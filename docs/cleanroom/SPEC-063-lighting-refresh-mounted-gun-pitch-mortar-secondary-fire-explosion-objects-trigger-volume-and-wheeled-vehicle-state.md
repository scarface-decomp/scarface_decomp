# SPEC-063: the lighting object's refresh, the mounted gun's pitch blend, the mortar's secondary fire, explosion objects, the trigger volume's rebuild and the wheeled vehicle's state hooks, 8 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source that SPEC-021 to SPEC-034 and SPEC-062 used, in the copy kept on the
contributor's own computer (`src`). This round used the sources of the lighting object, the weapon state props (mounted gun and
mortar), the explosion object, the trigger volume object and the automobile objects. The explosion record built by 0x004341E0
belongs to the engine libraries, which the copy does not hold; that function is described from the game's bytes only.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it. Where the material and
the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** build from this page, SPEC-062, the repository and your own copy of the game. Do not open the material.
Names follow SPEC-033's rules: run-time type names, names `reports/names.json` already has, text stored in the game, and offsets.
The wording is the examiner's own. Each function has a **How the source is written** note, as in SPEC-062.

**Two source patterns recur.** (a) *Find by id or name with a cast*: a template that calls 0x00443A30 (id, 0), or
`FindObject` (0x00444540) for a name, and casts the result at run time (0x007027CC) from `ScriptObject` to the wanted type; the
cast's five arguments and the lookup's two are cleaned together (0x1C) when the lookup is by id. (b) *A static object pointer*: a
global wrapper of two words (an address used as `this`, then a handle word just after it) whose arrow operator is the matched
0x004BF5D0 (thiscall on the wrapper, with the handle word pushed); the group methods called through it are slot 29 (+0x74, "add
an object") and slot 30 (+0x78, "remove an object").

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `LightingObject` | slot 4 0x005EAB00 | 1 |
| `MountedWeaponStateProp` | slot 8 0x0060F4F0 | 2 |
| `MortarWeaponStateProp` | slot 73 0x006077C0 | 2 |
| `ExplosionObject` | constructor 0x00605DF0, 0x004341E0 | 3 |
| `TriggerVolumeObject` | slot 4 0x00631D40 | 4 |
| `WheeledVehicleObject` (shared with its subclasses) | slots 64 and 65, 0x00633970, 0x00633210 | 5 |

**8 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. The lighting object's refresh

**`LightingObject` slot 4, 0x005EAB00 (180 bytes, `ret 4`).** Table 0x0075A294. It is the sky's slot 4 (SPEC-062 §2) with three
differences:

1. The cast is to `LightingTemplate` (0x007D9CD8).
2. The template's fields: the light-group name is +0x2C (into `ebx`), the inventory name +0x24 (to 0x0042BF10). The game loads +0x24
   into `ecx` before reading +0x2C.
3. The creation function is the cdecl 0x00466CE0 (the light-group name, the file id, 0).
4. After step 5 of the sky's version, slot 29 (+0x74) on this with this + 0x64.

**How the source is written.** The same shape as the sky's (the two were written from one pattern): base call, cast of the
found template, the two template reads, destroy when the "reload" bit is set, create when the name is usable and nothing exists,
set the "visible" bit; the failure warning compiles to nothing. The extra last statement sets the position to the object's own
position (an inline getter that returns a reference to the fourth row of the transform, +0x64), so that the new renderable is
placed; it is the virtual "set position" (slot 29).

## 2. Two weapon state props

**`MountedWeaponStateProp` slot 8, 0x0060F4F0 (161 bytes, `ret 4`).** Table 0x0075E884. The argument (the frame time) is not
read. 0x44 bytes of locals: a 4×4 matrix M and a float.

1. The unmatched 0x0060E560 on this with M's address (it fills the gun's matrix without the root transform).
2. A = asin of M's third row's y (+0x24 within M), through the run-time helper 0x0070296E.
3. The limit L is the float at 0x007DDC20 (0.72 at start). −L is stored in the local. The clamp is written in place:
   * when A is not below −L and not above L, A is kept (`fcom` each time; the second test uses `test ah, 0x41` and `jnp`);
   * otherwise A is compared with L again (`fcomp`); when it is above L the result is L, else −L (loaded back from the local).
4. W = (the result ÷ L) × 0.5 + 0.5 (0.5 at 0x007644EC). The owner's handle +0x154 is pushed before W is stored over the
   local.
5. When `LookUpHandle` (+0x154) is not null: the matched 0x00572F60 on `LookUpHandle` (+0x154) with W.

**How the source is written.** The matrix is a local filled by a const member function taking it by reference. The angle is
the math library's inline arcsine wrapper (which becomes the `asin` run-time helper). The limit is a function-local `static
float` with a constant initialiser, so it lives in initialised data with no guard. The clamp is the math library's inline
three-argument clamp template called with (the angle, the negated limit, the limit); the negated limit is a temporary. The
division, the multiply and the add are three separate statements on the same variable. The owner comes from an inline getter that
looks the owner's handle up each time (once for the test, once for the call); the call sets the character's weight for its
360-degree aiming animation. A large commented-out block follows in the source and produces nothing.

**`MortarWeaponStateProp` slot 73, 0x006077C0 (176 bytes, `ret 4`): secondary fire.** Table 0x0075D714. The argument is the
"automatic" flag. Returns a byte.

1. When the clip count +0x138 is not above 0, return 0.
2. When slot 74 (+0x128) on this with (the flag, 1) gives 0, return 0.
3. The unmatched 0x0060E8D0 on this with (3, 0) (the prop state for secondary firing). Slot 81 (+0x144) on this (spend a round).
4. When slot 75 (+0x12C) on this gives non-zero, +0x130 = the clock's (0x0080AC04) +0x2C; otherwise +0x12C = it.
5. 0x0060E090 on this with 0 (the rumble).
6. The template is +0x164 when not null, otherwise +0x160; it is pushed, then this, then the owner (the matched 0x00575460 on
   this, a getter shared with other classes: `LookUpHandle` of +0x154). The cdecl 0x0060FD30 with (the owner, this, the template);
   one clean of 0xC. When it gives non-zero: +0x140 grows by 1 and return 1. Otherwise return 0.

**How the source is written.** Step 1 tests a signed clip count with "not above 0". The readiness check is the virtual
"ready to fire" with its second argument written out as true. The state is set through a non-virtual setter whose second
parameter has a default (0). The rumble call also uses a default argument. Step 4 is an `if`/`else` on a virtual "has an
alternate clip" test, each branch storing the game clock into a different time member. Step 6 is written in the source as an
`if`/`else` on the secondary template, each branch calling the fire function and on success adding one to the burst count and
returning true; the compiler merged the two branches into one call with the template chosen first (the "else" branch's
assertion compiles to nothing). In this file the owner getter is the out-of-line one (0x00575460), unlike the mounted gun's inline
use.

## 3. Explosion objects

**`ExplosionObject` constructor 0x00605DF0 (198 bytes, `ret 8`).** Record 0x007B3A2C, handler 0x00717BF3, two states (0 the base
part, `GameObject::~GameObject`; 1 the explosion record at +0x74, 0x00434290). The pool pointer is a class static of the "find
once" kind: a wrapper at 0x0082C04C holding a handle (its own first word).

1. `GameObject::GameObject` (0x00441F90) with (name, allocator). Frame state 0 (a full word). The table 0x0075D2D4.
2. The explosion record: 0x004341E0 on +0x74. Frame state 1 (a byte).
3. When `LookUpHandle` (the wrapper's word) is null: `FindObject` ("GameExplosionPool", 0), where the 0 is pushed from the null
   result in `eax`; the cast to `GameGroup` (0x007BBE3C); one clean of 0x1C; the matched 0x004BF5B0 on the wrapper with the result
   (assigning it).
4. When `LookUpHandle` (the wrapper's word) is not null: slot 29 (+0x74, add an object) on `LookUpHandle` (the word) with this.
   Return this.

**How the source is written.** The constructor's member list only names the base; the explosion record is a member whose
constructor runs because it is declared there. The static is a script-object pointer wrapper; its "is set" test, its arrow and its
assignment are small inline functions (two lookups, one assignment call). The find is the cast template with the name text.
The body is two `if`s: find when unset, add when set.

**0x004341E0 (166 bytes, no arguments), the explosion record's constructor (from the game's bytes only).** Record 0x007A6628,
handler 0x0070B5A8, one state (a local name, destroyed by 0x006EBBD0). Twelve bytes of locals. `ebx` = 0.

1. Bytes +0x00 to +0x03 = 0. +0x44, +0x48, +0x4C = 0. +0x50 = the word at 0x007351AC (0.01). +0x54 to +0x68 = 0.
2. -1 is pushed; +0x6C, +0x70, +0x74 = 0; the local name K is made by 0x006EBBE0 with -1. Frame state 0.
3. +0x78 = the cdecl 0x006DC190 (0x006EB6D0 on K, 0).
4. Frame state -1; 0x006EBBD0 on K. `math::Matrix::Identity` (0x006608C0) on +0x04. Return this.

## 4. The trigger volume's rebuild

**`TriggerVolumeObject` slot 4, 0x00631D40 (212 bytes, `ret 4`).** Table 0x00763904. The argument is the "on init" flag. 0x48 bytes
of locals hold a box B (a centre, a 3×3 rotation, then half sizes: 15 words) and the half sizes computed first.

1. The base's slot 4 (0x004444D0, listed in `reports/names.json` under another class's name because the code is shared) with the
   flag.
2. The cause type C (`ebp`) = 0. When +0x94 is not below 0 and below 4, C = +0x94.
3. When the trigger +0x74 is not null: the cdecl 0x004BDAF0 (it) and +0x74 = 0.
4. The half sizes are +0x78, +0x7C, +0x80 each × 0.5, computed one by one into locals.
5. B's centre = +0x64 to +0x6C (the object's position). B's rotation = nine words copied with `rep movsd` from 0x007F1F48 (the
   identity rotation). B's half sizes = the computed ones. The loads and stores of steps 4 and 5 are interleaved.
6. +0x74 = the cdecl 0x004BD9F0 (B's address, C); one clean of 8. When it is not null: its +0x70 = this; the matched 0x004BEB30 on
   it with this + 0x54 (the object's direction row).

**How the source is written.** The base call is the parent's version of the method. The cause type starts as the enumeration's
first value and is replaced only when the stored `int` is within the enumeration's range (from 0 up to its count, 4), with a
cast. The old trigger is destroyed through a static function of the trigger manager and set to null. The half sizes come from
an inline "scale" method writing 0.5 times the size vector into a local vector. The box is a local of the math library's oriented
box type built from (the position by reference, the library's global identity rotation, the half sizes); its constructor is
inline and copies the rotation (hence `rep movsd`). The trigger is made by another static function of the trigger manager. On
success an inline setter stores this into the trigger as its data reference, and the direction is applied with the object's
inline direction getter (the third row, +0x54).

## 5. The wheeled vehicle's state hooks

**`WheeledVehicleObject` slot 64, 0x00633970 (173 bytes, no arguments): state created.** Table 0x00763BFC (shared by its
subclasses). The behaviour group is the static object pointer at 0x0082E2C8 (handle word 0x0082E2CC); the car set the one at
0x0082E2D0 (handle word 0x0082E2D4).

1. `VehicleObject`'s slot 64 (0x00637880, listed under another class's name).
2. A = the factory object 0x00824EA8's slot 1 (create); A's slot 7 (+0x1C). This makes a `CarAIBehavior`.
3. The matched 0x00638260 on this with A (set the AI behaviour). The unmatched 0x00559130 on A with this (set the vehicle).
4. The behaviour group's slot 29 with A.
5. G = the factory object 0x0080EFC0's slot 1 (a `GameGroup`); 0x004453D0 on G with ("name", 0, "AI task group"); G's slot 7.
6. +0xD4 = G's +0x10 (its id). The behaviour group's slot 29 with G. The car set's slot 29 with this.

**How the source is written.** The parent's version is called first by name. The two objects are made by a creation template
that takes the class's static factory, calls its "create", optionally sets the "name" attribute when a name text is given (the
group gets one, the behaviour does not), and then calls the new object's initialise slot. The behaviour is stored through a
member setter, then told its vehicle. The group's id is read with an inline getter. Every use of a static group pointer goes
through its arrow operator again (three separate 0x004BF5D0 calls).

**`WheeledVehicleObject` slot 65, 0x00633210 (179 bytes, no arguments): state destroyed.**

1. T = find (+0xD8) cast to `VehicleAITask` (0x007CDFB0). When T is found: T's slot 31 (+0x7C, retire); T's slot 29 (+0x74) with 0
   (assign nothing); +0xD8 = 0.
2. G = find (+0xD4) cast to `GameGroup`. When found: `ScriptObject::Delete` (0x00444DE0) on it.
3. When the behaviour +0xCC is not null: `ScriptObject::Delete` on it, then +0xCC = 0.
4. The car set's slot 30 (+0x78, remove) with this.
5. A tail jump to `VehicleObject`'s slot 65 (0x006378B0, listed under another class's name).

**How the source is written.** Three `if` blocks and a removal, then the parent's version last (hence the tail jump). The current
task and the group are found with the cast template by their stored ids. The delete is the non-virtual script-object delete,
called directly. The behaviour pointer is set to null after its delete, before the car set removal, on purpose (the removal can
call back into code that checks the behaviour).
