# SPEC-026: game objects, round 5 (weapon state prop, load package, trace fire, boat physics template)

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source as SPEC-021 to SPEC-025, in the form the
contributor keeps on his own computer: this round the weapon state prop's header and source, the load
package's header and source, the trace fire object's header and source, and the boat physics template's
header and source. It does **not** contain the engine libraries (math, containers, collision, the stream
packages, the sound manager, the renderer, the resource manager); where a function calls into one of those,
this page says only what the game's bytes show.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy (both checked by SHA-256 against
[GAME_VERSIONS.md](../GAME_VERSIONS.md)), put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** build from this page, the earlier specs, the repository and your own copy of the
game. Do not open the material. Class names are the game's own run-time type names or names the repository
already has; script field names in quotation marks are text stored in the game; functions are named by
address (or by a name `reports/names.json` already has); members by offset; the wording is the examiner's own.

Conventions of SPEC-024 and SPEC-025 hold: "a script handle" is a 32-bit member turned into the object with
`LookUpHandle` (0x00443A00) at **every** use; "the main character" is the global pointer at 0x00825A78, and
"is the main character" expands to "that global is not null **and** equals the character" (SPEC-024).

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | In the material | Open targets (class map) | Described here |
| :--- | :--- | ---: | ---: |
| `WeaponStateProp` | yes | 8 | 8 (Part A; one of them, 0x004A5110, is the sound manager's and gets only its shape) plus two helpers the class map gives to other classes (0x0060DAF0, 0x0060DDA0) |
| `LoadPackage` | yes | 8 | 5 (Part B). 0x0047ED70 (a resource-manager call), 0x004B6C90 (a stream-package factory) and 0x005DCD70 are not in this round |
| `TraceFireObject` | yes | 10 | 6 (Part C). 0x00421BA0, 0x00462960 and 0x00465D50 are the collision manager's and the renderer's (not in the material); 0x005EDC60 (the notice to nearby characters, 626 bytes) is not in this round |
| `BoatPhysicsTemplate` | yes | 8 | 1 (Part D, the constructor). The other seven (0x004C5110 … 0x004C5AC0) are members of the engine's boat attribute records, which the material only uses; Part D says which record each one belongs to |

**21 functions** are described.

---------------------------------------------------------------------------------------------------

# Part A: `WeaponStateProp`

## A.0 Class facts

* Base: `StatePropObject` (SPEC-021 Part B; constructor 0x0060C350 `(const char* name, allocator)`, `ret 8`).
  Single inheritance from it, so the object keeps `StatePropObject`'s second base (the listener) at +0xA8.
* Vtables: primary 0x0075E6FC, the listener's 0x0075E6D8.
* `MeleeWeaponStateProp` and `MountedWeaponStateProp` derive from it; the work queue names several of these
  functions after `MeleeWeaponStateProp` because that class's vtable shares them. They are `WeaponStateProp`'s.
* The weapon template (`WeaponTemplate`) offsets used, with the template's script field names from the game:
  +0x24 the weapon type (an `int` enumeration; 26 is the M240), +0x28 "FiringRate", +0x2C "FiringCadence",
  +0x30 "AlternateFiringRate", +0x34 "AlternateFiringCadence" (all four `unsigned int` milliseconds), +0x38
  "AutomaticFire" (`bool`), +0x39 "AutomaticAlternateFire" (`bool`), +0x44 "ClipSize" (`int`), +0x48
  "BurstSize" (`int`), +0xC1 "InfiniteAmmo" (`bool`).
* Character (`CharacterObject`) members used: +0x64 position (three floats); +0x1A8 a word of visual
  level-of-detail flags, bit 6 meaning "only the motion root is animated" (tested inline: shift right 6, test
  bit 0); +0x2AC the embedded weapon state record (its non-inline "last bullet fired" call is 0x0058B6A0, no
  arguments); +0x2D8 a `bool` "infinite ammunition" read by an inline getter; 0x005722B0 is the character's
  non-inline "is controlled by a cut-scene" (`bool`, no arguments).
* `RageState` statics (SPEC-021, SPEC-024): 0x005865E0 "rage on", 0x00586600 "rage intro", 0x00586620 "rage
  outro" (each `bool`, no arguments), 0x005868E0 "the rage state" (returns the instance); the instance's
  fire-rate multiplier is the float at +0x58, read by an inline getter.

### Layout (declaration order; offsets checked against the constructor)

| Offset | Type | Purpose / value set by the constructor |
| :--- | :--- | :--- |
| +0x12C | `unsigned int` | time of the last primary shot, game milliseconds: 0 |
| +0x130 | `unsigned int` | time of the last secondary shot: 0 |
| +0x134 | `unsigned int` | number of tracers: 0 |
| +0x138 | `int` | rounds in the clip: 0 |
| +0x13C | `int` | rounds in reserve: 50 |
| +0x140 | `int` | rounds fired in the current burst: **not set** |
| +0x144 | `int` | rounds in the alternate clip: 0 |
| +0x148 | `int` | rounds in the alternate reserve: 3 |
| +0x14C | `const char*` | weapon template name: `NULL` |
| +0x150 | `WeaponTemplate*` | the template: `NULL` |
| +0x154 | script handle to a `CharacterObject` | the owner; default-constructed (stores 0), then assigned `NULL` through the handle type's non-inline assignment 0x004BF5B0 |
| +0x158 | enumeration | prop state (0 none, 1 idle, 2 firing, 3 secondary firing): 0 |
| +0x15C | `bool` | disabled: `false` |

## A.1 0x0060E810: constructor (178 bytes, `ret 8`)

`WeaponStateProp(const char* name, allocator)`, both with defaults (`NULL` and the default allocator).

1. Base `StatePropObject` with (name, allocator); then the two vtables.
2. The owner handle's default constructor (the inline store of 0) runs as a member; nothing else is in the
   initialiser list.
3. The body assigns, in this order: last primary shot 0, last secondary shot 0, tracers 0, reserve 50, clip
   0, template `NULL`, owner `NULL` (0x004BF5B0 with 0), disabled `false`, template name `NULL`, prop state
   0, alternate clip 0, alternate reserve 3. The game's stores come out in that order apart from the
   scheduler moving the constant stores around the call.

Exception frame (handler 0x00717F68): state 0 after the base.

## A.2 0x0060DC60: refill the clip (vtable slot 70, +0x118; 53 bytes, `ret 4`)

`void (bool keep the clip as it is)`.

1. If the argument is `false`: the clip `=` the clip size, where "the clip size" is an inline getter of the
   class: the template's "ClipSize" if the template pointer is not null, otherwise 0.
2. The reserve `=` 0 (in both cases).

The game has the getter expanded: it tests the template pointer and stores either the template's +0x44 or 0.

## A.3 0x0060DAF0: has infinite ammunition (113 bytes, `const`, returns `bool`)

Non-virtual; the class map gives it to no class, it is this class's.

1. A local `CharacterObject*` `=` the owner (one `LookUpHandle`).
2. If it is null, return `false`.
3. If 0x005722B0 on it is true, **or** its +0x2D8 flag is set, return `true`.
4. If the template pointer is not null and its "InfiniteAmmo" flag is set, return `true`.
5. If the character is the main character **and** rage is on **and** not rage intro **and** not rage outro,
   return `true`.
6. Return `false`.

## A.4 0x0060DB70: use one round (vtable slot 81, +0x144; 88 bytes)

`void ()`, virtual.

1. If A.3 is true, return.
2. Decrement the clip.
3. If the clip is now 0 **and** the reserve is 0: if the owner is the main character, call the owner's
   "last bullet fired" (0x0058B6A0) on the owner's embedded weapon state record (+0x2AC). Each mention of the
   owner is its own `LookUpHandle`; the game makes the call as a tail jump.

## A.5 0x0060D9C0: ready to fire (vtable slot 74, +0x128; 304 bytes, `ret 8`)

`bool (bool automatic, bool secondary)`.

1. If disabled, return `false`.
2. If automatic:
   * if not secondary and the template's "AutomaticFire" is false, return `false`;
   * if secondary: if the template's "BurstSize" is greater than 0, return `false` when the burst count
     (+0x140) is at least the burst size; otherwise (burst size 0 or less) return `false` when the
     template's "AutomaticAlternateFire" is false.
3. A local `unsigned int` **now** `=` the game time in milliseconds (the flow manager is the global pointer
   0x0080AC04; the time is its +0x2C, read by inline getters).
4. A local `unsigned int` **elapsed**: if the virtual "has an alternate clip" (slot 75, +0x12C) is true
   **and** secondary, now − last secondary shot; otherwise now − last primary shot. The game calls the
   virtual first and tests the argument second.
5. A local `unsigned int` **interval**, starting at 0: automatic and secondary gives "AlternateFiringRate",
   automatic and primary "FiringRate", single shots and secondary "AlternateFiringCadence", single shots and
   primary "FiringCadence".
6. A local float multiplier `= 1.0f`. If the owner is the main character: a local pointer `=` the rage state
   (0x005868E0); if rage is on (0x005865E0), the multiplier `=` its +0x58.
7. The interval as a float, divided by the multiplier, converted back: the game loads the interval with a
   **signed** integer load (`fild`) and stores it back with a truncating conversion, so both helpers are
   plain casts through `int` in this build.
8. Return elapsed `>=` interval, compared **unsigned**.

## A.6 0x0060DDA0: the muzzle joint's position (151 bytes, `ret 4`, returns a vector by value)

Non-virtual helper of A.7; the class map gives it to no class.

1. If the virtual "is a melee weapon" (slot 79, +0x13C) is true, return (0, 0, 0).
2. The pose, through an inline getter of the class: the engine object (+0xC8; `NULL` gives no pose); its state
   prop through the non-inline 0x004ACD60; the state prop's composite drawable (+0x98); the drawable's virtual
   "pose" (+0x34). Any null gives no pose, and then (0, 0, 0) is returned.
3. A local `const char*` `=` the class's static joint name (the pointer at 0x007DDC00, which points at the
   game's text "muzzle_position").
4. The joint index `=` the pose's non-inline "find joint" 0x00669520 with the key of that name (0x006DC230
   with (name, 0)); an `int`.
5. The joint count is the pose's byte at +0x1C. If the index, compared **unsigned**, is below it, return the
   pose's virtual slot 4 (+0x10, "object-space translation of a joint", returns a `const` vector reference)
   with the index; otherwise return (0, 0, 0).

## A.7 0x0060FA90: the muzzle position (vtable slot 71, +0x11C; 177 bytes, `ret 4`, `const`)

Returns a vector by value.

1. A local vector `=` this object's position (+0x64; the base's inline getter).
2. The level-of-detail check, an inline `const` member taking the vector by reference: a local
   `CharacterObject*` `=` the owner (one `LookUpHandle`); if it is not null and its motion-root-only flag
   (+0x1A8 bit 6) is set, the vector `=` the owner's position with its y increased by a function-scope
   `static const float` 1.5 (read from 0x0073EB58), and the check is true; otherwise false.
3. If the check is false: the vector `=` A.6; then `Transform` (0x006606D0, a vector member taking a `const`
   matrix reference) with this object's transform (+0x34).
4. Return the vector.

## A.8 0x0060F1F0: set the transform (vtable slot 32, +0x80; 454 bytes, `ret 4`)

`void (const matrix& transform)`.

1. A local matrix **m** `=` a copy of the argument; a second local matrix **r** (no initialisation).
2. If the owner is not null **and** is the main character **and** rage is on **and** not rage intro **and**
   not rage outro (the owner through one `LookUpHandle`, then the three statics in that order):
   1. a local vector **axis** `=` the argument's first row; a local vector **position** `=` **m**'s fourth row;
   2. `math::Matrix::Identity` (0x006608C0) on **r**; `math::Matrix::FillRotation` (0x006616D0) on **r** with
      (axis, a function-scope `static float` of 90.0 at 0x007DDC1C converted to radians: multiplied by
      0.017453292 at 0x0072F3C8 — the static is in writable data, so the multiply happens at run time);
   3. **m** `=` **m** × **r** (0x006614D0, called on **m** with (**m**, **r**));
   4. a second local vector `=` the argument's **third** row; identity on **r** again; fill rotation with (that vector, a second
      `static float`, −110.0 at 0x007DDC18, converted the same way); **m** `=` **m** × **r** again;
   5. **m**'s fourth row `=` **position**.
3. Identity on **r**; `math::Matrix::FillRotateZ` (0x00660A30) with −90 degrees in radians (folded to the
   constant 0xBFC90FDB); **m** `=` **r** × **m** (0x006614D0 on **m** with (**r**, **m**)).
4. If the template pointer is not null and its weapon type (+0x24) is 26: the pose (the inline getter of
   A.6 step 2); if not null, its virtual "reset to rest pose" (+0x2C).
5. The base's virtual of the same slot, `StatePropObject`'s 0x0060BEC0, with **m**.

## A.9 0x0060D610: create the sound player (vtable slot 64, +0x100; 55 bytes, `ret 0xC`)

`(const char* sound name, const vector* position, const vector* velocity)`, returns the sound manager's
player-handle pointer. Overrides `StatePropObject`'s slot 64 (SPEC-021 B.1, 0x00609860).

1. A local 12-byte description record, zeroed with `memset` (the game stores three zero words), then filled:
   +0x08 the sound name, +0x00 the position, +0x04 the velocity (the game writes the name first).
2. Return 0x004A5110 with the record (by `const` reference).

0x004A5110 (107 bytes) is the sound manager's `__cdecl` "create a firearm sound player" from such a record: it
allocates with 0x006EE870 (one argument, 0x007C5DF4), runs `SoundManager::FirearmSoundPlayer::FirearmSoundPlayer`
(0x004A4E90) on it when the allocation succeeded, then calls 0x004A4FB0 on the result with the record's three
words in the order +0x00, +0x04, +0x08 and returns the object. It is not in the material.

---------------------------------------------------------------------------------------------------

# Part B: `LoadPackage`

## B.0 Class facts

* Bases: `GameGroup` first (constructor 0x00441A40, destructor `GameGroup::~GameGroup` 0x00441B90), then a
  stream-client interface at +0x40 that is only a vtable pointer (its own vtable 0x0073BE78, stored by its
  inline constructor).
* Vtables: primary 0x00756F8C, the stream-client base's 0x00756F7C.
* The package type is a 6-bit enumeration bit-field: 1 sub-zone, 2 conditional sub-zone, 4 A-zone, 8 D-zone; 12
  (A-zone and D-zone together) means "a pocket, not decided yet"; 3 is the sub-zone mask.
* Globals: the loading context pointer 0x0082A2C0, the load-completion context pointer 0x0082A2C4, the
  "applying changes on a global prerequisite" `bool` 0x0082A2C8 (read through an inline static getter).
* The stream package (an engine object, not in the material): +0x04 its client pointer and +0x08 its client
  data (set together by an inline setter), +0x1C its 16-bit inventory id, +0x24 a flag byte whose bit 4 is
  "conditional" (an inline setter). Its non-inline members called here: 0x004B68D0 clear the shared name,
  0x004B66B0 clear the resources, 0x004B6980 deactivate (`bool` destroy after unloading).
* The inventory id is a 16-bit type; the class's inline "load inventory" getter returns the stream package's
  id, or −1 when there is no stream package.

### Layout

| Offset | Type | Purpose / value set by the constructor |
| :--- | :--- | :--- |
| +0x40 | vtable pointer | the stream-client base |
| +0x44 | `char*` | the slot name (protected): `NULL` |
| +0x48 | pointer to an engine dynamic array of template pointers (begin +0, end +4) | `NULL` |
| +0x4C | stream-package pointer | `NULL` |
| +0x50 | 6-bit enumeration bit-field in an `int`-sized unit | the type: 0 |
| +0x54 | two one-bit `bool` bit-fields: bit 0 data set up, bit 1 sleeping | both `false` (the game: `and byte, 0xFC`) |
| +0x55 | `bool` (protected) | active: `true` |

## B.1 0x005DCCA0: constructor (84 bytes, `ret 8`)

`LoadPackage(const char* name, allocator)`, both with defaults.

1. `GameGroup`'s constructor takes two more parameters with defaults; the game passes, after (name,
   allocator), the 16-bit value at 0x007BE7EC sign-extended and then the 16-bit value at 0x007BE7F0.
   Write the call with two arguments and let the defaults supply the rest.
2. The stream-client base's inline constructor (its vtable).
3. The initialiser list sets slot name, active, template array, stream package, type, data set up and sleeping
   to the values in the table (written in that order in the material; the stores follow the declaration
   order, with the bit-field masks first). The body is empty.

## B.2 0x005DCBD0: the pocket was unloaded (70 bytes, no arguments)

1. If the type has bit 4 (A-zone): 0x0047ED70 (`__cdecl`, the resource manager's "pocket unloaded", two
   arguments) with (1, this). Otherwise, if it has bit 8 (D-zone): the same with (0, this).
2. Data set up `= false`.
3. 0x005E9880 (`__cdecl`, `InstanceObject`'s "a package was unloaded", one 16-bit argument) with the load
   inventory (B.0).

## B.3 0x005DD400: destructor (221 bytes)

Virtual. The body, in this order:

1. 0x004B68D0 on the stream package (no null test).
2. The inline "set client" on it with (`NULL`, `NULL`): +0x04 and +0x08 `= 0`.
3. 0x004B66B0, then 0x004B6980 with `true`, on the stream package.
4. The stream package pointer `= 0`.
5. The "unload complete" member 0x005DCF70 with `false` (its parameter has the default `false`).
6. B.2, **expanded in place** here (the game repeats its code; B.2 stays a separate function too). Because
   the stream package was just cleared, the load-inventory getter's test still runs on the re-read member.
7. If the template array pointer is not null: `delete` it — the array's inline destructor first (end `=`
   begin; if begin is not null, `OperatorDelete` 0x0043CE70 of it), then `OperatorDelete` of the array — and
   the pointer `= 0`.

Then the compiler's `GameGroup::~GameGroup`. Exception frame handler 0x00716CD8, state 0 during the body.

## B.4 0x005DC900: apply changes (vtable slot 4, +0x10; 262 bytes, `ret 4`)

`void (bool on init)`.

1. The base's apply changes (0x004422E0) with the argument.
2. If the type equals 12:
   * if the slot name is null or empty, the type `=` 8;
   * otherwise if `_stricmp` (the import through 0x0072F244) of the slot name and "dzone" is 0, the type `=` 8;
   * otherwise if `_stricmp` with "region_s" is 0, the type `=` 4;
   * otherwise nothing.
3. The stream package `=` 0x004B6EE0 (`__cdecl`, "find a stream package") with (the object's name, 5). The
   name comes from the non-inline name getter 0x00673C00 (the linker folded it with an identical
   four-byte function); 5 is "world or pocket".
4. If the type has a sub-zone bit (mask 3):
   * if it has bit 2 (conditional) and the stream package is not null, set the package's conditional flag;
   * set the package's client to (the stream-client base, `NULL`) with the inline setter (no null test).
5. Otherwise, only if the stream package is null:
   * if the global-prerequisite flag is set, the stream package `=` 0x004B6C90 (`__cdecl`) with (name, the
     stream-client base);
   * otherwise the stream package `=` 0x004B72C0 (`__cdecl`) with (name, 4, the stream-client base, `NULL`, 0,
     type `==` 12, `true`).

## B.5 0x005DCED0: load complete (150 bytes, no arguments)

1. The loading context's 0x005DDC80 with `this`.
2. If the load-completion context's 0x005DDA70 with `this` ("lock", `bool`) is false, return.
3. If the type has a sub-zone bit: the completion context's "set time slice" with 5, then its "set script
   directory" 0x005DDA40 with "script/missions/z04/". Otherwise if it has bit 8: "set script directory" with
   "script/dzones/". Otherwise if it has bit 4: with "script/azones/". The time-slice setter is a non-inline
   member whose body only stores its argument at +0x0C; the linker folded it with an identical function, so
   the call lands on 0x00703300.
4. The templates' "loading complete" member 0x005DCE90.
5. If the type has a sub-zone bit: 0x005FD1B0 (`__cdecl`, `PropSpawnObject`'s "package loading begins") with
   the object's hash key (+0x0C, an inline getter).
6. 0x005EA9B0 (`__cdecl`, `InstanceObject`'s "a package finished loading", 16-bit argument) with the load
   inventory.

The material's timing and statistics code is compiled out of this build.

---------------------------------------------------------------------------------------------------

# Part C: `TraceFireObject`

## C.0 Class facts

* Base: `RCObject` (`RCObject::RCObject` 0x00443500 `(const char* name, allocator)`), which derives from
  `GameSimObject`. Members used from the bases: +0x64 the position, +0xA8 the renderable pointer, +0xA5 bit 0
  "reload assets", +0xAC the collidable pointer.
* Vtable 0x0075A874. Virtual slots used: 4 (+0x10) apply changes, 8 (+0x20) pre-simulation update, 9 (+0x24)
  post-simulation update, 15 (+0x3C) activate, 16 (+0x40) deactivate (0x005EDEE0), 17 (+0x44) set visible
  (`bool`), 46 (+0xB8) is visible (`bool`).
* The ocean is a static script-object pointer object at 0x0082FF08 whose handle is its +4 (0x0082FF0C); every
  use calls its non-inline lookup 0x004BF5D0 (`thiscall` on 0x0082FF08 with the handle as the argument).
  `OceanObject` members: 0x005E0130 sea level (returns float), 0x005E0570 ray cast (start, end, hit-position
  out; `bool`).
* Statics in writable data: the template name pointer at 0x007DA910 (points at "GunTraceFireTemplate"), the
  life time in milliseconds at 0x007DA918 (250.0f).
* `TraceFireTemplate` offsets: +0x24 the model's inventory id, +0x2C the drawable's name (`const char*`).
* The collidable: its +0 points at an object whose non-inline 0x0041FE60 returns a pointer to a line segment
  (two vectors, start then end).
* Collision-manager `__cdecl` calls: 0x00420760 enable a collidable (collidable, `bool`); 0x004208D0 set its
  AI reference pointer (collidable, object); 0x00421BA0 create a ray collidable (name, name, `const vector&`
  start, `const vector&` end, `bool`; the last argument has the default `true`); 0x00424950 world ray test
  (start, end, result record&, `false`, `true`, and two more `bool`s with default `true`); 0x00421DA0 the
  surface type of an index (one byte, returns a pointer whose +0x24 is a sound material name).

### Layout (declaration order; offsets checked against the constructor)

| Offset | Type | Purpose / value set by the constructor |
| :--- | :--- | :--- |
| +0xB0 | `unsigned int` | the renderer's tracer id: 0 |
| +0xB4 | pointer to a surface type | `NULL` |
| +0xB8 | vector | start: (0, 0, 0) |
| +0xC4 | vector | finish: (1.0f, 0, 0) |
| +0xD0 | vector | where the water effect goes: not in the list (default constructor, no code) |
| +0xDC | float | elapsed milliseconds: 0 |
| +0xE0 | `int` | source object id: 0 |
| +0xE4 | float | damage: 0 |
| +0xE8 | float | range: 150.0f |
| +0xEC | float | full-damage range: 100.0f |
| +0xF0 | float | how far along the line the drawn tracer starts: 0 |
| +0xF4 | vector | surface normal of the world hit: (0, 0, 0) |
| +0x100 | pointer | the collision object hit: `NULL` |
| +0x104 | `unsigned short` | the triangle hit: 0 |
| +0x108 | `int` | the firing weapon's id: 0 |
| +0x10C | enumeration | what the line hit: 0 none, 1 the world, 2 water: 0 |
| +0x110 … +0x114 | five `bool`s | active, collision has run, effects have run, use the adjusted start, the shotgun spread variant: all `false` |

## C.1 0x005ECC20: constructor (203 bytes, `ret 8`)

`TraceFireObject(const char* name, allocator)`, both with defaults. Base `RCObject` with (name, allocator);
everything else is the initialiser list with the values above. The material writes the list in another order
than the members are declared; the stores follow the declarations (the scheduler moves a few constants). The
body is empty.

## C.2 0x005ECE10: pre-simulation update (vtable slot 8; 177 bytes, `ret 4`)

`void (const frame-time record&)`; the record's +0x08 is the frame's milliseconds as a float.

1. If not active, return.
2. If the collision has not run: collision has run `= true`; enable the collidable (0x00420760 with
   (collidable, `true`)); a local pointer to the line segment (0x0041FE60 on the collidable's +0); its start
   `=` the start, its end `=` the finish.
   Otherwise: 0x00420760 with (collidable, `false`).
3. Elapsed `+=` the record's milliseconds.
4. If elapsed `>=` the static life time, the virtual deactivate (slot 16).

## C.3 0x005EDB70: activate (vtable slot 15; 239 bytes, no arguments)

1. If the ocean is not null **and** the start's y is below the ocean's sea level, return (the ocean is looked
   up twice: once for the test, once for the call).
2. 0x00442060 (the base's "set raw position", `const vector&`) with the start.
3. A local vector **direction** `=` finish − start (expanded in place here); `math::Vector::NormalizeSafe`
   (0x006605D0) on it, the returned length unused; 0x00442140 ("set raw direction", `const vector&`) with it.
4. The water-effect position's inline "clear" (stores z, y, x).
5. 0x005ED8B0 (C.6).
6. Elapsed `= 0`.
7. The game-object manager (the pointer at 0x00822BC4); its projectile set (+0x20); that set's virtual "add"
   (+0x74) with `this`.
8. Collision has run, effects have run, use the adjusted start `= false`; active `= true`.
9. A function-scope `static` 32-bit key with the initial value −1 (it lives at 0x007DA93C): if it equals −1,
   it `=` the overlay manager's "create an overlay by name", which in this build is an inline function
   returning −1; the "is the overlay active" test that follows is inline `false`, so nothing more remains.
   The game keeps exactly the compare and the store.

## C.4 0x005ECFC0: apply changes (vtable slot 4; 424 bytes, `ret 4`)

`void (bool on init)`.

1. The base's apply changes (0x004430D0) with the argument.
2. A local `TraceFireTemplate*` `= NULL`; if the static template name is not null: `FindObject` (0x00444540)
   with (name, 0), then `dynamic_cast` to `TraceFireTemplate*` (the run-time cast with source type descriptor
   0x007B8C70, target 0x007DA91C).
3. Two locals, a mesh name `= NULL` and an inventory id `= 0`; if the template is not null they `=` its +0x2C
   and +0x24.
4. If the renderable is not null **and** reload assets is set: 0x00462340 (`__cdecl`, destroy a renderable,
   by pointer to the member) and the renderable `= NULL`.
5. If the inventory id is not 0 **and** the mesh name is not null **and** not empty **and** the renderable
   is null **and** the virtual "is visible" is true: the renderable `=` 0x00465D50 (`__cdecl`, the
   renderer's "create a trace fire renderable") with (mesh name, inventory id, 0). The material's warning
   when that fails is compiled out.
6. The collidable `=` 0x00421BA0 with ("Bullet", "Bullet" — one pooled string at 0x00732FA4, a vector
   (0, 0, 0), a vector (the math library's largest valid float 0x5368D4A5, 0, 0)). Both vectors are
   temporaries; the second one is built first.
7. If the collidable is not null:
   1. 0x004208D0 with (collidable, `this`);
   2. a local pointer to its line segment (0x0041FE60);
   3. a local vector `=` finish − start (expanded), then the vector's non-inline "normalize" 0x00660640 on it
      (no result is used);
   4. the segment's start `=` the start; its end `=` **the start as well**;
   5. 0x00420760 with (collidable, `false`).
8. The virtual "set visible" with `false`.

## C.5 0x005ED6C0: post-simulation update (vtable slot 9; 494 bytes, `ret 4`)

`void (const frame-time record&)`.

1. Proceed only if active **and** collision has run **and** effects have **not** run.
2. If "is visible" **and** the renderable is not null:
   1. "set visible" with `true`;
   2. if use the adjusted start: a local vector **direction** `=` finish − start through the vector's
      **non-inline** subtraction 0x004012A0 (here it is a call); a local length `=` `NormalizeSafe` of it; if
      the length is greater than the start adjustment (+0xF0): a local vector `=` the start; `+=`
      (0x00401910) the product of **direction** and the adjustment (0x004015A0, the non-inline `__cdecl`
      vector-times-float operator, returning by value); the tracer id `=` 0x00462960 (`__cdecl`, the
      renderer's "add a tracer") with (renderable, that vector, finish). If the length is not greater,
      nothing is added.
   3. otherwise the tracer id `=` 0x00462960 with (renderable, start, finish).
   Otherwise the tracer id `= 0`.
3. Effects have run `= true`.
4. If the hit kind is not 0 **and** the surface normal's squared length (expanded: x·x + y·y + z·z) is
   greater than 0:
   * hit kind 1: 0x004A4560 (`__cdecl`, the sound manager's "bullet impact sound", (name, `const vector*`,
     `bool`)) with (the surface type's +0x24 if the surface type pointer is not null, otherwise "concrete";
     the finish; `false`); then 0x005ED530 (the impact effect member) with `false`;
   * hit kind 2: 0x005ED410 (`void (surface kind, vector normal)`; the normal by value) with (5, a vector
     (0, 1.0f, 0)); then 0x004A4560 with ("water", the water-effect position, `false`).

## C.6 0x005ED8B0: find where the line meets the world (370 bytes, no arguments)

1. Hit kind `=` 0.
2. A local ray-test result record (no constructor; offsets as the game reads them: +0x04 the collision object,
   +0x08 the point, +0x14 the normal, +0x24 the 16-bit triangle index, +0x28 a mesh pointer, +0x2C the
   one-byte surface type index).
3. If the world ray test (0x00424950) with (start, finish, the record, `false`, `true`) is true: hit kind `=`
   1; finish `=` the record's point; surface normal `=` its normal; the surface type `=` 0x00421DA0 with its
   surface index; if its mesh pointer is not null, the collision object `=` its collision object and the
   triangle `=` its triangle index, otherwise the collision object `= NULL`.
4. If hit kind is 0, **or** the finish's y is below the ocean's sea level (the ocean is looked up with no null
   test in this condition): if the ocean is not null, a local vector **hit** `=` (0, 0, 0); if the ocean's ray
   cast with (start, finish, **hit**) is true, the water-effect position `=` **hit**, hit kind `=` 2, and the
   surface normal is set to (0, 1.0f, 0) by its inline three-float setter.

---------------------------------------------------------------------------------------------------

# Part D: `BoatPhysicsTemplate`

## D.0 Class facts

* Base: `VehiclePhysicsTemplate` (constructor 0x0062ACD0 `(const char* name, allocator)`). Its members used:
  +0x28 the top speed in km/h and +0x2C the top speed in m/s (written by the matched 0x0061C2F0).
* Vtable 0x0075FFC4.
* The template holds thirteen embedded attribute records of the engine (not in the material); the first one,
  at +0x70, holds pointers to the others. The table gives each record's offset, its non-inline default
  constructor, and its non-inline "update the values that depend on the others" member where 0x0061C2F0 calls
  one; the seven open targets of this class are the ones marked **open**.

| Offset | Record | Constructor | Update member |
| :--- | :--- | :--- | :--- |
| +0x070 | the boat's general physics record (pointers at +0x70 … +0xA4, see D.1) | 0x004CCB90 | 0x005E1BB0 (empty) |
| +0x0A8 | speed | 0x004C5B50 | **0x004C5110 open** |
| +0x0F0 | buoyancy | 0x004C4D30 | — |
| +0x0FC | drag | 0x004C5B90 | **0x004C5290 open** |
| +0x144 | propulsion | 0x004C5C00 | **0x004C5370 open** |
| +0x188 | skimming | 0x004C5C60 | **0x004C5480 open** (two floats: the speed record's +0x00 and +0x20) |
| +0x1B8 | steering | 0x004C4C20 | 0x005E1BB0 (empty) |
| +0x268 | pitch and roll | 0x004C5CA0 | **0x004C5590 open** |
| +0x354 | wipe-out | 0x004C5D20 | **0x004C5790 open** |
| +0x3DC | on the ground | **0x004C5AC0 open** | 0x004C4F30 |
| +0x400 | in the air | 0x004C5B00 | 0x004C4F40 |
| +0x440 | in the water | 0x004C4B60 | — |
| +0x45C | player control | 0x004C4B80 | — |

* After the records: five pairs of a name (`char*`) and a script-object pointer, at +0x460/+0x464 (the
  buoyancy suspension properties, a `VehicleSuspensionProperties`), +0x468/+0x46C (the buoyancy feedback, a
  `VehicleInterpolatedFeedbackProperties`), +0x470/+0x474 (the ground suspension), +0x478/+0x47C (the
  ground feedback), +0x480/+0x484 (the pitch clamp, a `BoatPitchClampProperties`). The script-object
  pointers' default constructors are inline and store 0.

## D.1 0x0061C420: constructor (420 bytes, `ret 8`)

`BoatPhysicsTemplate(const char* name, allocator)`.

1. Base with (name, allocator); the vtable.
2. The thirteen records' constructors, in the order of the table.
3. The five pairs, in order: each name `NULL` in the initialiser list, each pointer default-constructed. The
   game stores the ten words +0x460 … +0x484 as zeros in address order.
4. The body sets the general record's pointers to the other records: +0x74 the speed record, +0x78 drag, +0x7C
   propulsion, +0x80 skimming, +0x84 steering, +0x88 pitch and roll, +0x8C wipe-out, +0x70 buoyancy, +0x98 on
   the ground, +0x9C in the air, +0xA0 in the water, +0xA4 player control. That is the order the material
   assigns them in; the game's stores come out in the same order except that the scheduler moves the store
   of +0x74 to just before the last one.
5. The update member 0x0061C2F0 (matched).

Exception frame handler 0x007185E8: state 0 after the base. None of the records has a destructor call in the
unwind list, so none of them has a non-trivial destructor.

## D.2 0x004C5AC0: the on-the-ground record's constructor (56 bytes)

Not in the material; from the game only. It stores, from +0x00: 0, 0, 2.0f, 0.2f, 10.0f, 60.0f; +0x18 the
cosine of the `double` at 0x0073C4D8 (the game uses `fcos` on it and stores the float result); +0x1C a `bool`
`false`; +0x20 0.2f.

---------------------------------------------------------------------------------------------------

# Notes from the writing session

Claude (AI assistant, Opus 5.5), writing session, for RRutherrfordd, 2026-12-11. A separate session from the
reader: it was given this page, the earlier specs and the repository, and nothing else.

**The writing session's check (CLEAN_ROOM.md, "One contributor's AI on both sides").** Passed. The page holds
no code and nothing that reads as code with the words changed. Every class name it uses (`WeaponStateProp`,
`StatePropObject`, `WeaponTemplate`, `CharacterObject`, `RageState`, `LoadPackage`, `GameGroup`,
`TraceFireObject`, `TraceFireTemplate`, `RCObject`, `OceanObject`, `BoatPhysicsTemplate`,
`VehiclePhysicsTemplate`, the three properties classes, `InstanceObject`, `PropSpawnObject`,
`SoundManager::FirearmSoundPlayer`) and every function name (`LookUpHandle`, `OperatorDelete`, `FindObject`,
`math::Matrix::Identity` / `FillRotation` / `FillRotateZ`, `math::Vector::NormalizeSafe`) is already in the
repository (`reports/names.json`, `reports/classes.json`, matched code). The quoted texts ("FiringRate",
"muzzle_position", "dzone", "region_s", "script/missions/z04/", "Bullet", "concrete", "water",
"GunTraceFireTemplate" and the rest) are the game's own text.

**Matched (23 of 23, every one `MATCH` from `portal/agent.py check`, kept in `reports/to_submit/`):**
0x0060E810, 0x0060DC60, 0x0060DAF0, 0x0060DB70, 0x0060D9C0, 0x0060DDA0, 0x0060FA90, 0x0060F1F0, 0x0060D610,
0x004A5110 (Part A); 0x005DCCA0, 0x005DCBD0, 0x005DD400, 0x005DC900, 0x005DCED0 (Part B); 0x005ECC20,
0x005ECE10, 0x005EDB70, 0x005ECFC0, 0x005ED6C0, 0x005ED8B0 (Part C); 0x0061C420, 0x004C5AC0 (Part D).
No near misses.

**What the compiles showed beyond the page** (facts for IDIOMS.md; none of them contradicts a step):

* A.4 (0x0060DB70): the call on the owner's weapon state record needs the record's address through a pointer
  (an inline getter returning `&record`, or the owner in a local); `owner->record.Call()` written directly
  gives `mov ecx, eax; add ecx, 0x2AC` where the game has `lea`.
* A.5 (0x0060D9C0): the conversion is three statements: a float local from the interval, `/=` the
  multiplier, back to the interval. One expression puts `fdiv` after the control-word set-up.
* A.6 (0x0060DDA0): the source has nested tests with one `return (0, 0, 0)` at the bottom. Early returns give
  a zero register (edi) for the whole function.
* A.7, A.8, all of Part C: the vector type has a user-written `operator=`. A.7's static `1.5f` can stay
  function-scope in the inline check.
* A.8 (0x0060F1F0): the third-row axis is **a second local**, with its own stack slot. Re-assigning the first
  axis (as step 2.4 reads) gives the wrong frame (0x90 against 0xA4). The FillRotation of this function must
  be called by its address (`sub_006616D0`), since `names.json` has a second `math::Matrix::FillRotation` at
  0x00660960.
* 0x004A5110: the pool's `operator new` is inline (it calls 0x006EE870 with 0x007C5DF4). `operator delete`
  is the out-of-line 0x004A4CB0, written on a base class named `Class_004A4CB0` so the exception frame's
  clean-up can be checked.
* B.2, B.3, B.5: the load-inventory getter is `if (package) return id; return -1;` returning `short`. A
  conditional expression gives a `movsx` the game does not have.
* B.4 (0x005DC900): the import at 0x0072F244 is `_strcmpi`, not `_stricmp` (same function, other import name).
* C.3: the "clear" is `x = y = z = 0` (a chained assignment stores z first).
* C.4 (0x005ECFC0): the template's inventory id (+0x24) is read **before** its drawable name (+0x2C).
* C.5 (0x005ED6C0): the "concrete" fallback is an `if`/`else` with two calls, not a conditional argument.
* C.6 (0x005ED8B0): 0x00421DA0 takes an `int` (the byte is widened with `movzx`).
* D.1: the base is written as a class named for its destructor (`Class_00619F60`, Template::~Template), with
  an inline constructor forwarding to 0x0062ACD0. The records are classes named for their constructors.
* D.2 (0x004C5AC0): the double at 0x0073C4D8 is 1.0471975803375244, which is `(double)(60.0f * 0.017453292f)`.
  The source is `cos` of 60 degrees in radians as a constant expression, and the double is the compiler's
  constant. Reading a named global double schedules the `fcos` last; the constant expression matches.

**Questions for the reader:** none needed for these functions. One thing to confirm when convenient: A.8 step
2.4, whether the material declares a second vector for the third row there (the game's frame says it does).

## Answers from the reader (2026-12-11)

* **A.8 (0x0060F1F0), the second axis:** the writing session is right. In the material the first-row axis and
  the third-row axis are two separate local vectors, each declared where it is first used; nothing is
  reassigned. Step 2.4 should read "a second local vector `=` the argument's third row".
* **B.4 (0x005DC900), the string compare:** the import is `_strcmpi`; the material's call is the
  case-insensitive compare under its other spelling, which the runtime library maps to the same import. Write
  the call that the repository's headers turn into `_strcmpi`.
* **C.4 (0x005ECFC0), the two template reads:** confirmed: the material assigns the inventory id first and the
  drawable name second, as the game reads them.
* **D.2 (0x004C5AC0):** not in the material (engine code); the game is the only reference, as the page said.
