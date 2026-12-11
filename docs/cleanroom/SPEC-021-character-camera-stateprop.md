# SPEC-021: `GenericCharacterCamera`, `StatePropObject` and `CharacterObject` functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-10.
**Outside material read:** game-object layer C++ source of this game (characters, cameras, props and
related systems), in a later repackaged form.
**Checked against:** the PC 1.00.2 game's own code at the addresses given. Where the material and the
game disagree, this page says what the game does and marks it "the game differs here".
**For the implementer:** build from this page, the repository and your own copy of the game. Do not
open the material. Class names are the game's own run-time type names; functions are named by address
(or by a name `reports/names.json` already gives); members are given by offset; purposes are the
examiner's own wording. Float constants are given as value and bit pattern; where the game reads a
constant from memory its address is given too.

Conventions used below:

* "float" is 32-bit; all arithmetic shown is single precision unless it says double.
* "the three-float vector type" is the repository's `math::Vector` (x, y, z; 12 bytes, no virtuals).
* "a script handle" is a 32-bit member that the game turns into a pointer by calling `LookUpHandle`
  (0x00443A00), the repository's script-object-pointer type. Each read of such a pointer in the source
  is one `LookUpHandle` call in the game; where the game calls it twice in a row, the source read it twice.
* "static guarded local" means a function-scope static whose initialiser is not a compile-time constant
  (typically degrees converted to radians by an inline helper), so the compiler emits a guard bit; the
  guard word and bit are given. "static constant local" means one initialised from a literal (no guard;
  the value sits in initialised data).
* Degrees-to-radians is an inline multiply by the float at 0x0072F3C8 (π/180); radians-to-degrees by the
  float at 0x00732E18 (180/π).

---------------------------------------------------------------------------------------------------

# Part A: `GenericCharacterCamera` (vtable 0x00747194) and the camera utility functions

## A.1 Layout

`GenericCharacterCamera` derives from `CameraObject` (single inheritance). The parts of `CameraObject`
used here: a 4×4 float matrix (the camera's transform) at +0x34, so its second row is at +0x44, its
third row (the camera's forward direction) at +0x54 and its fourth row (the camera's position) at +0x64.
The game reads these rows straight from the members (inline accessors returning the row by value or by
reference).

| Offset | Size | Type | Purpose |
| :--- | :--- | :--- | :--- |
| +0x0AC | 0x24 | embedded input object (see A.1.1) | the camera's controller input |
| +0x0D0 | 4 | float | (vehicle heading remembered from last frame; not used here) |
| +0x0D4 | 4 | float | default pitch tunable, degrees |
| +0x0D8 | 4 | float | combat pitch tunable, degrees |
| +0x0DC | 4 | float | rage pitch tunable, degrees |
| +0x0E0 | 8 | min/max float pair (object with a clamp method 0x004BF200) | allowed pitch range on foot, degrees |
| +0x0E8 | 8 | min/max float pair | allowed pitch range in a vehicle, degrees |
| +0x0F0 | 4 | int (enum) | camera mode: 0 follow, 1 lock, 2 melee target, 3 fixed direction, 4 free look, 5 gun, 6 dead |
| +0x0F4 | 1 | bool | first-person tunable |
| +0x0F8 | 12 | vector | head point (character-local) the camera rotates about |
| +0x104 | 12 | vector | gun point (character-local), used in rage |
| +0x110 | 12 | vector | offset: outside, default |
| +0x11C | 12 | vector | offset: outside, aiming by hand |
| +0x128 | 12 | vector | offset: outside, target locked |
| +0x134 | 12 | vector | offset: inside, default |
| +0x140 | 12 | vector | offset: inside, aiming by hand |
| +0x14C | 12 | vector | offset: inside, target locked |
| +0x158 | 12 | vector | offset: rocket weapon ready |
| +0x164 … +0x17C | 7 × 4 | float | field of view, degrees: outside default, outside aiming, outside locked, inside default, inside aiming, inside locked, rage |
| +0x180 | 4 | float | follow turn speed, degrees/s |
| +0x184, +0x188 | 4 each | float | free-look speed X, Y, degrees/s |
| +0x18C … +0x1AC | | floats | gun and rage speeds, reticle pulls, offset time constant (not used here) |
| +0x1B0, +0x1B4 | 4 each | float | sniper entry angle adjustments, degrees |
| +0x1B8 | 4 | float | sniper offset forward |
| +0x1BC | 4 | float | sniper offset up |
| +0x1C0 | 4 | float | rage shake size, horizontal |
| +0x1C4 | 4 | float | rage shake size, vertical |
| +0x1C8 | 4 | float | locked-reticle horizontal angle correction, degrees |
| +0x1CC | 4 | float | locked-reticle vertical angle correction, degrees |
| +0x1D0, +0x1D4, +0x1D8 | 4 each | float | stick acceleration threshold, accelerate time, decelerate time |
| +0x1DC | 4 | float | maximum stick acceleration factor |
| +0x1E0, +0x1E4 | 4 each | float | minimum and maximum camera height |
| +0x1E8 | 4 | float | last frame's horizontal angle (radians) |
| +0x1EC | 4 | float | last frame's vertical angle (radians) |
| +0x1F0 | 4 | float | current horizontal angular speed |
| +0x1F4 | 4 | float | current vertical angular speed |
| +0x1F8 | 1 | bool | entering sniper mode this frame |
| +0x1F9 | 1 | bool | leaving sniper mode this frame |
| +0x1FC, +0x200 | 4 each | float | sniper entry angle change, horizontal and vertical |
| +0x204, +0x208 | 4 each | float | position blend timer and time constant |
| +0x20C | 4 | float | recoil kick, horizontal |
| +0x210 | 4 | float | recoil kick, vertical |
| +0x214 | 4 | float | recoil time remaining, seconds |
| +0x218 | 12 | vector | accumulated recoil (x horizontal, y vertical) |
| +0x224, +0x228 | 4 each | float | sniper sway displacement, horizontal and vertical |
| +0x22C, +0x230 | 4 each | float | sniper sway speed, horizontal and vertical |
| +0x234 | 1 | bool | camera is indoors |
| +0x235 | 1 | bool | recentering |
| +0x236 | 1 | bool | recentering after firing |
| +0x237 | 1 | bool | forced recenter |
| +0x238 | 12 | vector | recenter direction |
| +0x244 | 4 | float | current field of view, degrees |
| +0x248 | 4 | float | base pitch, radians |
| +0x24C, +0x258 | 12 each | vector | unrotated offset; last position |
| +0x264 | 12 | vector | melee-target framing offset |
| +0x270, +0x27C | 12 each | vector | blend target; previous character target |
| +0x288 | 4 | int | object to snap to |
| +0x28C | 4 | script handle | the character |
| +0x290 | 12 | vector | last target position (lag filter state) |
| +0x29C | 4 | float | lock-on lag time constant |
| +0x2A0 | 1 | bool | a new target was just acquired |
| +0x2A1 | 1 | bool | reset field of view at once |
| +0x2A2 | 1 | bool | snap to character (no blending) |
| +0x2A3, +0x2A4 | 1 each | bool | snap requested; main character should be visible |
| +0x2A5 | 1 | bool | tutorial aim limits on |
| +0x2A8, +0x2AC | 4 each | float | tutorial pitch minimum, maximum (radians) |
| +0x2B0, +0x2B4 | 4 each | float | tutorial heading minimum, maximum (radians) |

Three class statics are script-object pointers that the game reads through 0x004BF5D0 (a `this`-call on
the static's address with the static's second word pushed): the targeting object at 0x0082526C (second
word 0x00825270), the sniper state at 0x00825264 (second word 0x00825268), and the camera itself.

### A.1.1 The input object (at camera +0xAC; 0x24 bytes)

A nested class with no virtuals. Offsets are within the object (add 0xAC for the camera offset).

| Offset | Type | Purpose |
| :--- | :--- | :--- |
| +0x00 | script handle | the action map |
| +0x04, +0x08 | float | left stick X, Y |
| +0x0C, +0x10 | float | right stick X, Y |
| +0x14 | float | right stick X acceleration factor (−1 … 1) |
| +0x18, +0x1C | float | right stick X, Y from the previous update |
| +0x20 | bool | lock button held |
| +0x21 | bool | recenter button held |

Small inline members of this class that the camera functions below expand:

* "right stick idle": true when right X equals 0.0 and right Y equals 0.0 (compared in that order, each
  with an unordered compare against the 0.0 at 0x0072F994).
* "all idle": the same for right X, right Y, left X, left Y. In the functions below the game calls it as
  0x00563440 (not expanded).
* "reset": stores 0 to right X, right Y, previous right X, previous right Y, acceleration, left X,
  left Y, then false to the recenter flag and the lock flag (source order; see A.3.18 for the order the
  game stores them in).
* plain getters for each field.

### A.1.2 The per-frame camera request (a 0x1C-byte value passed by reference)

A nested class with no virtuals, used as a reference parameter by most functions below.

| Offset | Type | Purpose |
| :--- | :--- | :--- |
| +0x00 | vector | direction (Cartesian form) |
| +0x0C | float | horizontal angle (polar form) |
| +0x10 | float | vertical angle (polar form) |
| +0x14 | float | turn speed, degrees/s; negative means "no blending" |
| +0x18 | bool | Cartesian form valid |
| +0x19 | bool | polar form valid |
| +0x1A | bool | pitch the camera |

Its inline members:

* **set direction** (vector by value): copy the vector to +0x00, then Cartesian valid becomes true, then polar
  valid becomes false.
* **set angles** (two floats): +0x0C becomes horizontal, +0x10 becomes vertical, then polar valid becomes true, then
  Cartesian valid becomes false.
* **get angles** (two float references, const member; the angle fields and both flags are `mutable`): if
  polar valid is false, call 0x00561F30 with the address of the request's direction and the address of a
  local three-float polar record (radius, horizontal angle, vertical angle), copy the record's second and
  third floats into +0x0C and +0x10, and set polar valid becomes true. Then copy +0x0C and +0x10 to the two
  outputs. The game also has this member out of line at 0x00563500 (already matched); some functions
  below call that copy and others expand it, as noted for each.
* **set pitch** (bool), **set speed** (float), and getters: single stores and loads.

## A.2 Camera utility functions (free functions, not members)

These two are `__cdecl` free functions of the camera utility source file, listed with the camera
because their only callers are camera members.

### A.2.1 0x00561990: rotate a vector about the X axis (80 bytes)

`void (float angle, vector& v)`. Steps:

1. An inline sine-and-cosine helper is called with the angle and the addresses of two local floats
   (sine first, cosine second). The helper takes two float pointers and is expanded: the game keeps
   the two pointer values in locals (`[esp+0xC]` becomes address of the cosine local, `[esp+8]` becomes address of
   the sine local) and uses one `fsincos`, storing the cosine through the first and the sine through the
   second pointer.
2. Read y (+4) and z (+8) of the vector into two locals first.
3. New y becomes cosine × old y + sine × old z.
4. New z becomes −sine × old y + cosine × old z (written as cosine × old z minus sine × old y in the bytes).

### A.2.2 0x00562180: exponential filter step on a vector (132 bytes)

`vector (vector& previous, vector& next, float time constant, float step)`, returned through the
hidden result pointer. Steps:

1. weight becomes 0.0.
2. If the time constant is not 0.0: weight becomes 0x00562090 (a `__cdecl` float function, one float argument,
   returning float) of −(the frame step / time constant). The game computes the frame step / time constant and then
   negates it.
3. A local result vector becomes next + weight × (previous − next), component by component (x, y, z), through
   an inline "interpolate" member of the vector type taking (vector& a, vector& b, float t) and giving
   a + (b − a) × t, called with (next, previous, weight).
4. Return the local by value.

## A.3 Members

All are `__thiscall`. Calling-convention evidence is the `ret` count; "returns a vector" means through a
hidden result pointer pushed first.

### A.3.1 0x00564990: fixed-direction mode (71 bytes)

`void (request&, float step)`; `the frame step` unused. Calls the request's **set direction** with the
camera's forward row (+0x54, read through the inline "get direction" accessor that returns a vector by
value), then **set speed** 515.0 (0x4400C000), then **set pitch** false. The game stores +0x18 becomes 1,
+0x19 becomes 0, +0x14 becomes 515.0, +0x1A becomes 0.

### A.3.2 0x005649E0: dead mode (113 bytes)

`void (request&, CharacterObject* character, float step)`.

1. A local direction becomes minus the character's forward row (character +0x54; x and z negated in the bytes,
   y is overwritten next).
2. A static constant local float, −1.0 (at 0x007CE7B0), is stored into the direction's y.
3. `math::Vector::NormalizeSafe` (0x006605D0) on the local; its float result is discarded.
4. **Set direction** with the local, **set speed** 275.0 (0x43898000), **set pitch** true.

### A.3.3 0x00565E90: follow mode (130 bytes)

`void (request&, float step)`.

1. Local max speed becomes degrees-to-radians of the follow speed (+0x180).
2. Local input becomes the left stick X (input +0x04, camera +0xB0), then replaced by its signed square: an
   inline helper returning value × |value| (the absolute value is done by clearing the sign bit of a
   stored copy).
3. Desired horizontal angle becomes last horizontal angle (+0x1E8) + input × max speed × the frame step.
4. Two local constants: pitch speed becomes degrees-to-radians of 60.0, deceleration distance becomes degrees-to-
   radians of 10.0 (both folded: 1.0471976 pushed as 0x3F860A92, 0.17453292 pushed as 0x3E32B8C3).
5. Desired vertical angle becomes base pitch (+0x248), then replaced by 0x00562210 with (last vertical angle
   +0x1EC, desired vertical angle, pitch speed, the frame step, deceleration distance): a `__cdecl` float
   function ("approach a value at a limited speed").
6. **Set angles** (horizontal, vertical), **set speed** −1.0, **set pitch** true.

### A.3.4 0x00565F20: melee-target mode (166 bytes)

`void (request&, float step)`.

1. Local targeting pointer from the static at 0x0082526C.
2. (The source also takes the camera direction into an unused local; nothing of it survives in the
   game.)
3. target becomes 0x005724F0 on the targeting object (`this`-call, no arguments, returns a pointer).
4. Desired horizontal angle becomes last horizontal angle (+0x1E8); desired vertical angle becomes base pitch
   (+0x248) (the base pitch, not the last vertical angle).
5. If target is not null:
   * X control becomes signed square of right X (camera +0xB8) + acceleration factor (camera +0xC0) ×
     (maximum stick acceleration +0x1DC − 1.0);
   * if X control is not 0.0: add to the desired horizontal angle: X control × degrees-to-radians of (free-look
     speed X +0x184) × the frame step, and **set speed** −1.0.
6. **Set pitch** true, **set speed** 600.0 (0x44160000), **set angles** (horizontal, vertical).

### A.3.5 0x005647E0: lock mode (420 bytes, `ret 0xC`)

`void (request&, CharacterObject* character, float step)`.

1. Local targeting pointer (static 0x0082526C).
2. Local "to target" becomes the camera's forward row (+0x54), by value.
3. target becomes 0x005724F0 on targeting.
4. Desired horizontal becomes last horizontal (+0x1E8); desired vertical becomes last vertical (+0x1EC).
5. If target is not null and 0x00611360 on targeting (a `this`-call returning bool, "locked target
   visible") is true:
   1. Local target position; 0x00611190 with (target, the address of position, 0) — a `__cdecl` static of the targeting
      class taking an object pointer, a vector pointer and a third argument that defaults to 0.
   2. If the new-target flag (+0x2A0) is set: clear it and copy the position to +0x290. Otherwise:
      position becomes 0x00562180 with (+0x290, position, lag time constant +0x29C, the frame step) (A.2.2), and copy
      the result to +0x290.
   3. to target becomes position − camera position (+0x64).
   4. Local character position; 0x00611190 with (character, the address of character position, 0).
   5. to target's y becomes position y − character position y (a local float first in the source).
   6. `NormalizeSafe` on to target (result discarded).
   7. 0x00561F30 with (the address of to target, the address of polar record) where the record is three local floats (radius, horizontal,
      vertical); desired horizontal and vertical are the record's second and third floats.
   8. subtract degrees-to-radians of +0x1CC from desired vertical, then degrees-to-radians of +0x1C8 from desired horizontal
      (vertical first).
6. **Set speed** 600.0, **set pitch** true, **set angles**.

### A.3.6 0x00563B30: clamp the pitch (178 bytes, `ret 0xC`)

`void (request&, CharacterObject* character, float step)`.

1. **Get angles** (expanded) into locals horizontal, vertical.
2. If the request's pitch flag (+0x1A) is set:
   * vertical becomes radians-to-degrees of (vertical);
   * if 0x00572880 on the character (bool: "in a vehicle") is true, clamp it with the vehicle range
     (+0xE8) else with the foot range (+0xE0); the clamp is 0x004BF200, a `this`-call on the min/max
     pair taking a float reference and changing it in place;
   * vertical becomes degrees-to-radians of (vertical).
   Else vertical becomes base pitch (+0x248).
3. **Set angles** (horizontal, vertical).

### A.3.7 0x005636F0: blend the rotation (366 bytes, `ret 8`)

`void (request&, float step)`.

If the snap flag (+0x2A2) is set, store 0.0 to both angular speeds (+0x1F0, +0x1F4) and return (this is
the `else` arm in the source; the test is "snap flag clear" first).

Otherwise:

1. **Get angles** (expanded) into horizontal, vertical.
2. Local speed becomes the request's speed (+0x14).
3. If speed < 0.0: blended horizontal becomes horizontal, blended vertical becomes vertical.
   Else: speed becomes degrees-to-radians of (speed); a local constant deceleration distance becomes
   degrees-to-radians of (20.0) (0.34906585, pushed as 0x3EB2B8C3); blended horizontal becomes
   0x005623D0 with (last horizontal +0x1E8, horizontal, speed, the frame step, deceleration) (the circular form of
   "approach"); blended vertical becomes 0x00562210 with (last vertical +0x1EC, vertical, speed, the frame step,
   deceleration).
4. In its own block: a static guarded local, guard word 0x00825224 bit 1, at 0x00825220, initialised to
   degrees-to-radians of (2000.0) (34.906586, 0x420BA058). Blended horizontal becomes 0x00561B60 with (last horizontal,
   blended horizontal, the address of (+0x1F0), that static, the frame step) (`__cdecl`, float result; third argument is a
   float reference that it updates).
5. In a second block: a static guarded local, guard bit 2, at 0x0082521C, the same value. Blended
   vertical becomes 0x00561A30 with (last vertical, blended vertical, the address of (+0x1F4), that static, the frame step).
6. **Set angles** (blended horizontal, blended vertical).

### A.3.8 0x0056C700: `WallCover`, "ready to shoot" (68 bytes)

This one is a member of `WallCover` (its callers pass a `WallCover`), `bool (void) const`. `WallCover`'s
state is an int at +0x30 (0 becomes not in wall cover; 2, 7, 8, 9 becomes the four "facing one way" states; 3, 4,
5, 6 becomes the four "facing the other way" states). It has an array of four 0x1C-byte records from +0x38
(two vectors and a bool at +0x18 each): record 0's bool is at +0x50, record 1's at +0x6C.

1. If the state is 0 (an inline "active" test: state ≠ 0), return false.
2. If an inline "faces west" test is true — the state equals 2, or 8, or 9, or 7, tested in that order
   with logical or — return (record 1's bool, +0x6C, is false).
3. Else if an inline "faces east" test is true — the state equals 3, or 5, or 6, or 4, in that order —
   return (record 0's bool, +0x50, is false).
4. Return false.

The three tests are small const members of `WallCover` that the compiler expands here.

### A.3.9 0x00563860: clamp the rotation in wall cover or on a mounted gun (707 bytes, `ret 0xC`)

`void (request&, CharacterObject* character, float step)`.

1. wall cover becomes 0x0056C6E0 (a static returning the `WallCover` pointer).
2. If wall cover is not null and 0x0056B9F0 on it (bool, "active") is true:
   1. **Get angles** by calling 0x00563500 (not expanded here) into horizontal, vertical.
   2. Local "negative normal" becomes minus the vector returned by 0x0056BA00 on the wall cover (a `this`-call
      returning a vector through a hidden pointer).
   3. 0x00561F30 with (the address of negative normal, the address of polar record); wall horizontal angle becomes the record's second float.
   4. horizontal becomes 0x00561850 with (horizontal, wall horizontal − π) (`__cdecl`, two floats, returns float;
      π is the float at 0x0074717C).
   5. Locals min and max angle, both 0.0.
   6. If 0x0056C700 (A.3.8) is true, or 0x0056B9D0 on the wall cover (bool, "in cover") is false:
      * static guarded locals (guard word 0x0082523C): bit 1, at 0x00825234, becomes degrees-to-radians of (4.0)
        (0.069813170, 0x3D8EFA35); bit 2, at 0x00825230, becomes degrees-to-radians of (80.0) (1.3962634,
        0x3FB2B8C3);
      * if 0x0056BB00 on the wall cover (bool) is true: min becomes −(the 80° static), max becomes the 4° static;
        else min becomes −(the 4° static), max becomes the 80° static.
      Otherwise: static guarded local bit 4, at 0x00825238, becomes degrees-to-radians of (80.0); min becomes −it,
      max becomes it.
   7. Add the wall horizontal angle to min and to max.
   8. last becomes 0x00561850 with (last horizontal +0x1E8, wall horizontal − π). (The game computes wall horizontal
      − π once and reuses it for both calls.)
   9. If horizontal < min: horizontal becomes 0x00562110 with (last, min, 0.05, the frame step); else if horizontal >
      max: horizontal becomes 0x00562110 with (last, max, 0.05, the frame step). (0x00562110: `__cdecl` float
      exponential filter step on floats; 0.05 is pushed as 0x3D4CCCCD.)
   10. Static guarded locals bit 8, at 0x0082522C, becomes degrees-to-radians of (−45.0) (0xBF490FDB), and bit
       0x10, at 0x00825228, becomes degrees-to-radians of (45.0). If vertical < the −45° static: vertical becomes
       0x00562110 with (vertical, that static, 0.05, the frame step); else if vertical > the +45° static: the same
       with that static.
   11. **Set angles** (expanded).
3. Else if 0x005729B0 on the character (bool, "on a mounted gun") is true:
   1. **Get angles** (expanded) into horizontal, vertical.
   2. weapon becomes 0x00575CE0 on the character (returns the held weapon); 0x006100E0 on the weapon with
      (the address of horizontal, the address of vertical) — it may change both.
   3. **Set angles**.

The five statics are declared in source order: swing-out minimum, swing-out maximum, on-wall maximum,
pitch minimum, pitch maximum; their guard bits are 1, 2, 4, 8, 0x10 in that order.

### A.3.10 0x00563D30: recoil kick (695 bytes, `ret 0xC`)

`void (request&, CharacterObject* character, float step)`.

1. weapon becomes 0x00575CE0 on the character. If null, return (early return, before anything else).
2. **Get angles** (expanded).
3. Local time-up becomes 0x0060D770 on the weapon (float, milliseconds) × 0.001 (float at 0x0073CB48).
4. If recoil time (+0x214) > 0.0 and |time-up| > 0.000001 (float at 0x0073CBA8; the absolute value is
   taken by clearing the sign bit of a stored copy), in that order with logical and:
   1. ratio becomes the cosine of (π/2 × (1.0 − recoil time / time-up)); π/2 is the float at 0x00747184; the cosine is
      an inline `fcos`.
   2. Locals: horizontal kick becomes ratio × +0x20C; vertical kick becomes ratio × +0x210.
   3. add the horizontal kick to horizontal and the vertical kick to vertical.
   4. add the horizontal kick to the accumulated recoil's x (+0x218) and the vertical kick to its y (+0x21C).
   5. Subtract the frame step from the recoil time; if it is now < 0.0, set it to 0.0.
5. Local displacement becomes the accumulated recoil's length, through an inline "magnitude" member
   (square root of x² + y² + z², summed in that order).
6. If displacement > 0.00001 (float at 0x0073C33C):
   1. Local return vector becomes the accumulated recoil (copy).
   2. Local return speed becomes 0x0060D780 on the weapon (float).
   3. If displacement > return speed: `NormalizeSafe` on the return vector, then scale it by the return
      speed (an inline "scale" member multiplying x, y, z in place).
   4. subtract return x from horizontal and return y from vertical.
   5. Subtract the return vector from the accumulated recoil (inline compound subtraction, x, y, z).
   Else: accumulated recoil becomes (0, 0, 0), written as assignment from a constructed zero vector.
7. **Set angles** (expanded).
8. A static guarded local, guard word 0x00825244 bit 1, at 0x00825240, becomes degrees-to-radians of (10.0)
   (0x3E32B8C3). If displacement > it: `NormalizeSafe` on the accumulated recoil, then scale it by the
   static.
9. If the right stick is not idle (inline, A.1.1) and 0x0060D720 on the weapon (bool, "automatic") is
   true: accumulated recoil becomes (0, 0, 0).

### A.3.11 0x00563FF0: rage shake (350 bytes, `ret 8`)

`void (request&, float step)`.

1. A static local object of the engine's random-number class, at 0x00825248, guard word 0x00825250 bit
   1, constructed by 0x006604D0 with one argument 0 (a default argument). It has no destructor
   registration. The function therefore has an exception frame (handler 0x00713EED) for the
   construction.
2. If 0x005865E0 (a static returning bool, "rage on") is true:
   1. horizontal delta becomes 0x0042B070 on the static (a `this`-call, two floats (minimum, maximum),
      returns float) with (−(+0x1C0), +0x1C0).
   2. vertical delta becomes the same with (−(+0x1C4), +0x1C4).
   3. If horizontal delta > 0: horizontal delta becomes +0x1C0. If horizontal delta < 0: horizontal delta becomes
      −(+0x1C0). (Two separate `if`s, integer literal 0 compared as float.)
   4. The same two `if`s for the vertical delta with +0x1C4.
   5. **Get angles** (expanded), add the deltas, **set angles** (expanded).

### A.3.12 0x00564150: sniper mode adjustments (822 bytes, `ret 0xC`)

`void (request&, CharacterObject* character, float step)`.

1. If the entering flag (+0x1F8) is set: clear it; **get angles** (expanded) into old horizontal and old
   vertical; new horizontal becomes old + +0x1FC, new vertical becomes old + +0x200; **set angles**.
   Else if the leaving flag (+0x1F9) is set: clear it; **get angles** by calling 0x00563500; subtract
   +0x1FC and +0x200; **set angles**.
2. If `CharacterObject::IsSniping` (0x005729C0) on the character is false: store 0.0 to +0x224, +0x228,
   +0x22C, +0x230 and return.
3. Else if the right stick is not idle (inline): store 0.0 to +0x224 and +0x228; multiply +0x22C and +0x230 each by
   0.2 (0.2 is the float at 0x007495EC).
4. Else:
   * three static constant locals: maximum speed 0.0005 (at 0x007CE7A4), maximum acceleration 0.0001
     (at 0x007CE7AC), centring pull 0.2 (at 0x007CE7A8);
   * horizontal acceleration becomes 0x0042B070 on the global random object (its pointer is the global at
     0x00831660) with (−max acceleration, max acceleration); minus +0x224 × centring pull; clamped to
     (−max acceleration, max acceleration) with the engine's inline clamp (see the note below);
   * add horizontal acceleration × the frame step to +0x22C; then +0x22C is clamped to (−max speed, max speed);
   * the same three steps for the vertical acceleration with +0x228 and +0x230;
   * add +0x22C × the frame step to +0x224, and +0x230 × the frame step to +0x228;
   * **get angles** by calling 0x00563500; add +0x224 and +0x228; **set angles** (expanded).

Clamp note: the engine's inline clamp of a value between a low and a high bound takes its arguments by
const reference (the negated bound is stored to a stack temporary first) and compiles to "if value < low
then (if value > high then high else low) else (if value > high then high else value)". The same helper
is used in A.3.15 and A.3.16.

### A.3.13 0x00564490: field of view (326 bytes, `ret 8`)

`void (CharacterObject* character, float step)`.

1. Local sniper-state pointer from the static at 0x00825264.
2. Local bool "sniper blend" becomes false.
3. Local desired: a conditional expression choosing inside default (+0x170) when indoors (+0x234) is set, otherwise outside default (+0x164).
4. If `IsSniping` (0x005729C0) on the character: desired becomes the sniper state's float at +0x38 (inline
   getter); sniper blend becomes true.
   Else if 0x00572A70 on the character (bool, "holding a melee weapon") is false:
   * if 0x0057A870 (bool, "target locked") is true: desired becomes +0x178 when indoors, otherwise +0x16C (conditional expression);
   * else if 0x0057A8B0 (bool, "aiming by hand") is true: desired becomes +0x174 when indoors, otherwise +0x168.
5. If 0x005865E0 (rage on) is true, and 0x00586600 (bool static) is false, and 0x00586620 (bool static)
   is false: desired becomes rage field of view (+0x17C); reset flag (+0x2A1) becomes true.
6. If the reset flag is set: +0x244 becomes desired. Else: local time constant becomes 0.05 when sniper blend is set, otherwise 0.315
   (0x3D4CCCCD / 0x3EA147AE, a conditional expression); +0x244 becomes 0x00562110 with (+0x244, desired, time
   constant, the frame step).
7. `CameraObject::SetFOV` (0x005616E0) with +0x244.
8. Reset flag becomes false.

### A.3.14 0x005635A0: the point the camera looks at (248 bytes, const, `ret 8`)

`vector (CharacterObject* character) const`.

If the character is null, return a vector built from three 0.0 literals (single exit at the end in the
source; the game stores zeros through the result pointer on its own path).

Otherwise:

1. Local target point becomes the head point (+0xF8).
2. If 0x005865E0 (rage on):
   * a static local float with no initialiser at 0x00825218 (zero-initialised, no guard) is assigned
     0x00586900 on the object returned by 0x005868E0 (a static returning the rage state; 0x00586900 is a
     `this`-call returning a float, "zoom ratio");
   * target point is multiplied by the static (inline compound multiply by a float; each component reloads the static);
   * target point gets (1.0 − the static) × gun point (+0x104) added to it (a scaled temporary vector, then inline
     compound add).
3. 0x006610F0 on the character's transform (character +0x34) with (the address of target point, the address of target point): a
   `this`-call transforming the first vector into the second.
4. Return the target point.

### A.3.15 0x005645E0: the camera offset before rotation (500 bytes, `ret 8`)

`vector (CharacterObject* character)`.

1. Local bool use-inside becomes indoors flag (+0x234).
2. If 0x0063EFF0 (a static returning an int, the escape state) returns 3: use-inside becomes true.
3. Local result becomes inside default (+0x134) when use-inside, otherwise outside default (+0x110) (conditional
   expression on vector members, then one copy).
4. If the mode (+0xF0) is 6 (dead): result is set to (0.0, −1.0, −1.5) by an inline "set" member.
   Else if the mode is 2 (melee target):
   * local distance becomes 2.5 (float at 0x00764004) × length of the melee-target offset (+0x264), through an
     inline "length" member (square root of x² + y² + z²);
   * distance is clamped to (3.0, 7.5) (floats at 0x0072F990 and 0x0073882C) with the clamp of A.3.12;
   * result is set to (0.0, 0.0, −distance).
   Else if the lock button (input +0x20, camera +0xCC) is held and (0x00575670 on the character with
   0x15 is true, or 0x00575670 with 0x14 is true) — 0x00575670 is a `this`-call taking an int weapon
   type and returning bool — result becomes the rocket offset (+0x158).
   Else if 0x00572A70 on the character is false:
   * if 0x0057A870 is true: result becomes +0x14C when use-inside, otherwise +0x128;
   * else if 0x0057A8B0 is true: result becomes +0x140 when use-inside, otherwise +0x11C;
   * otherwise nothing.
5. If rage is on (0x005865E0): a static local float without initialiser at 0x00825254 becomes the zoom ratio
   (as in A.3.14); result is multiplied by it.
6. Return the result.

### A.3.16 0x00564FA0: tutorial aim limits (189 bytes, `ret 4`)

`void (request&)`.

1. **Get angles** (expanded) into horizontal, vertical.
2. vertical becomes clamp(vertical, +0x2A8, +0x2AC) (the inline clamp of A.3.12, operands are members so no
   temporaries).
3. horizontal becomes 0x00561E10 with (horizontal, +0x2B0, +0x2B4) (`__cdecl`, three floats, returns float).
4. **Set angles**.

### A.3.17 0x00565D60: recenter request (301 bytes, `ret 8`)

`void (request&, float step)`.

1. If the forced-recenter flag (+0x237) is clear and the mode is 1 (lock): stop recentering (inline:
   +0x235 becomes false, +0x236 becomes false, +0x237 becomes false) and return.
2. If the mode is 5 (gun), return (the rest of the function is one block entered only when the mode is not 5).
3. If the recenter button (+0xCD) is held and the input is all idle (0x00563440 on +0xAC): call
   0x005636A0 (the no-argument recenter member).
4. If recentering (+0x235) or recentering after firing (+0x236):
   1. **Set pitch** false.
   2. **Set direction** with the recenter direction (+0x238).
   3. A static constant local 1720.0 at 0x007CE7CC. If forced (+0x237): **set speed** with it.
   4. If recentering: **set speed** 900.0 (0x44610000); else if recentering after firing: **set speed**
      250.0 (0x437A0000).
   5. If forced: a static constant local 0.98 at 0x007CE7C8; if the dot product of the recenter
      direction with the camera's forward row (+0x54), through an inline dot-product member of the
      vector type called on the recenter direction, is greater than it: forced becomes false.
   6. If forced is clear and the input is not all idle (0x00563440): stop recentering (inline).

### A.3.18 0x00565060: the input object's update (503 bytes, `ret 0x10`)

A member of the nested input class (A.1.1), `void (float threshold, float speed-up time,
float slow-down time, float step)`; `this` is the input object.

1. Previous right X (+0x18) becomes right X (+0x0C); previous right Y (+0x1C) becomes right Y (+0x10).
2. Local map pointer becomes null. If the action map handle (+0x00) gives a pointer (`LookUpHandle`), local map
   becomes the handle's pointer (a second `LookUpHandle`). If the local map is null: **reset** (inline) and
   return. (The game has two copies of the reset, one for each null test.)
3. 0x0055EAA0 with (map, the address of right x, the address of right y); 0x0055E7A0 with (map, the address of left x, the address of left y) (both `__cdecl`).
4. Lock button (+0x20) becomes 0x0055E700 with (map); recenter button (+0x21) becomes 0x0055E3E0 with (map) (both `__cdecl`,
   return bool).
5. If 0x00448360 (static bool) is true: right X becomes −right X. If 0x00448390 is true: right Y becomes −right Y.
6. If |right X| ≥ the threshold and right X × previous right X > 0 (written in the game as previous ×
   current compared with 0.0; logical and):
   * if the acceleration time ≤ 0.0: acceleration (+0x14) becomes 0x00416B50 with (the address of right x) (a `__cdecl` sign
     function taking a float pointer or reference: −1, 0 or +1);
   * else local change becomes the frame step / acceleration time; if right X > 0.0: add change to acceleration, then
     acceleration becomes 0x004029D0 with (the address of acceleration, the address of one) where one is a temporary holding 1.0 (the engine's
     "smaller of two floats" template, by reference, called out of line); else acceleration minus-assign change,
     then acceleration becomes 0x004029F0 with (the address of acceleration, the address of minus one) (the "larger of" template) with −1.0.
   Else:
   * if the deceleration time ≤ 0.0: acceleration becomes 0.0;
   * else local change becomes the frame step / deceleration time; if acceleration ≥ 0.0: acceleration minus-assign change,
     then acceleration becomes the larger of acceleration and 0.0; else add change to acceleration, then the
     smaller of acceleration and 0.0. **The game differs here** from the acceleration branch: in this
     branch the larger/smaller is expanded inline (compare with 0.0, store 0.0 or keep), not called.

The **reset** stores, in the order the game writes them on the null-map path: +0x0C, +0x18, +0x1C,
+0x14, +0x04, +0x08, +0x21, +0x20, +0x10.

### A.3.19 0x00564CC0: sniper camera position (129 bytes, `ret 8`)

`vector (CharacterObject* character)`.

1. Local result becomes the character's position row (character +0x64).
2. (The source also copies the character's forward row into an unused local; nothing of it survives.)
3. add sniper forward (+0x1B8) × the camera's forward row (+0x54) to result (a scaled temporary vector, then
   compound add).
4. add sniper up (+0x1BC) to result's y.
5. Return result.

### A.3.20 0x00564A60: mounted-gun camera position (220 bytes, `ret 8`)

`vector (CharacterObject* character)`.

1. Local result becomes the camera's position row (+0x64).
2. Local weapon becomes 0x00575CE0 on the character (returns the weapon, used as the mounted gun class).
3. If the weapon is not null:
   * a local 4×4 matrix; `math::Matrix::Identity` (0x006608C0) on it;
   * 0x0060F630 on the weapon with the matrix's address (fills in the gun's matrix);
   * result becomes the matrix's fourth row;
   * two static constant locals: forward 0.85 (at 0x007CE7B8) and up 0.35 (at 0x007CE7B4);
   * add third row × forward to result; then add second row × up.
4. Return result.

### A.3.21 0x00564B40: wall-cover camera position (380 bytes, `ret 8`)

`vector (CharacterObject* character)`.

1. Local result becomes the character's position row (character +0x64).
2. wall cover becomes 0x0056C6E0. If null, return result.
3. Local direction becomes the camera's forward row (+0x54).
4. Local left: x becomes −direction z; y becomes 0.0; z becomes direction x (three separate stores).
5. result becomes the vector returned by 0x0056BB90 on the wall cover (hidden result pointer).
6. add 1.6 (float at 0x0073102C) to result's y.
7. Three static locals: up distance with no initialiser (zero, at 0x00825258, in uninitialised data),
   left distance 1.1 (at 0x007CE7BC), back distance −2.8 (at 0x007CE7C0).
8. add up distance × the camera's second row (+0x44) to result.
9. add back distance × direction to result.
10. If 0x0056BB00 on the wall cover is true: add left distance × left to result; else subtract left
    distance × left from it. (The game multiplies left's y, which is 0.0, by the left distance explicitly.)
11. Return result.

## A.4 Not covered in this round

The constructor 0x00565260, 0x00565760 (vtable slot 9), 0x00565FD0 and 0x005663C0 (vtable slot 8):
time ran out before they were tied to the material; see the end of this page.

---------------------------------------------------------------------------------------------------

# Part B: `StatePropObject`

## B.1 Bases and vtables

`StatePropObject` derives first from `GameSimObject` and second from `StatePropEngineListener` (an
interface with seven pure virtual functions; its own vtable 0x0075E054 holds `_purecall` seven times).
The second base sits at +0xA8 and is only a vtable pointer.

* Primary vtable 0x0075E0BC; the listener's vtable in `StatePropObject` is 0x0075E098.
* The listener's slots, in declaration order: 0 becomes 0x0060A120 (B.3.1), 1 becomes 0x0060A180 (B.3.2),
  2 becomes 0x00609A30 (returns the sound-player pointer), 3 becomes 0x006098A0 (damaged), 4 becomes 0x0060B6E0 (B.3.3),
  5 becomes 0x0060A250 (B.3.4), 6 becomes 0x006098D0 (terminate). Functions in these slots receive `this` pointing
  at +0xA8; offsets below are given for the whole object, with the listener-relative offset in brackets
  where the code uses it.
* Primary slots used here: 8 (+0x20) becomes 0x0060A5B0 (B.3.6, pre-simulation update), 9 (+0x24) becomes
  0x0060C4F0 (B.3.7, post-simulation update), 49 (+0xC4) becomes fade out (float time, int 0, bool true),
  52 (+0xD0) becomes set fade level (float), 64 (+0x100) becomes 0x00609860 (B.3.5), 65 (+0x104) becomes 0x0060AC80
  (B.3.8), 66 (+0x108) becomes "destroy" (no arguments).

## B.2 Layout (members the functions touch)

| Offset | Size | Type | Purpose |
| :--- | :--- | :--- | :--- |
| +0x010 | 4 | unsigned int | the object's id (inherited; read inline) |
| +0x034 | 64 | matrix | transform (inherited); +0x64 is its position row |
| +0x090 | 4 | pointer | the spawner (inherited; virtual slots +0xA0 "culled" and +0xA4 "killed", each (object, int)) |
| +0x0A8 | 4 | vtable pointer | the `StatePropEngineListener` base |
| +0x0AC | 4 | int | key for posting health changes; 0xE4 means none |
| +0x0B0 | 4 | char* | starting state name |
| +0x0B4 | 4 | unsigned int | starting state key |
| +0x0B8 | 4 | const char* | model name |
| +0x0BC | 4 | const char* | template name |
| +0x0C0 | 4 | script handle (listener +0x18) | the template; assigned through 0x004BF5B0 (the handle type's assignment from a pointer) |
| +0x0C4 | 4 | int | room index |
| +0x0C8 | 4 | pointer (listener +0x20) | the engine object (null when not created) |
| +0x0CC | 12 | embedded "persistent state" object (constructor 0x004ACBD0, destructor the empty 0x005E1BB0) | +0xCC current health (float), +0xD4 state index (short, read sign-extended), +0xD6 bit 0 "at rest" |
| +0x0D8 | 4 | char* | sound marker template name |
| +0x0DC | 4 | int | collision behaviour mask |
| +0x0E0 | 4 | float | priority scale |
| +0x0E4 | 4 | int | pickup value |
| +0x0E8 | 4 | pointer (listener +0x40) | damage listener (slot 0: damaged(float)) |
| +0x0EC | 4 | pointer (listener +0x44) | damage-state listener (slot 0: no arguments) |
| +0x0F0 | 4 | pointer (listener +0x48) | `StatePropDynamicBehaviourProvider` (slot 0 is its deleting destructor; slot 1 (+4) adds behaviours (engine, collection)) |
| +0x0F4 | 0x14 | embedded sound marker object (constructor 0x005F1170, destructor 0x005F11A0); its +0x0C (object +0x100) holds a pointer to a position vector | |
| +0x108 | 4 | pointer (listener +0x60) | sound player |
| +0x10C | 4 | float (listener +0x64) | time left until destruction, ms |
| +0x110 | 12 | vector | scale |
| +0x11C | 4 | pointer | wake-up data |
| +0x120 | 4 | unsigned int | light handle |
| +0x124 | 4 | unsigned int bit-fields | bits 0–1 camera fade state (0 off, 1 fading in), bits 2–9 camera fade level (8 bits), bits 10–13 tint (4 bits) |
| +0x128 | 1 | bool bit-fields | bit 0 to be culled, 1 engine created, 2 sleeping (pre), 3 sleeping (post), 4 to be deleted, 5 engine visibility suppressed, 6 engine physics on, 7 engine collision suppressed |
| +0x129 | 1 | bool bit-fields | bit 0 instanced, 1 post update kept awake, 2 resource missing, 3 woken by radius, 4 deleted by parent, 5 registered for state callbacks, 6 high culling priority, 7 carried by the player |
| +0x12A | 1 | bool bit-fields | bit 0 carried object colliding, 1 in target set, 2 marked as target, 3 never cull, 4 is a weapon, 5 has a dynamic light, 6 has a script context, 7 removed during cut-scenes |

All the flags are one-bit bit-fields of type bool, which makes the compiler use byte-sized units, so
they fall into three bytes in the order listed. The +0x124 word is declared as three `unsigned int`
bit-fields (2, 8, 4 bits).

The template (`StatePropTemplate`) offsets used: +0x110 life time in seconds (float); +0x13C and +0x140
two script handles to `StatePropBehaviourTemplate` objects (an array of two; behaviour template slot
+0x74 builds behaviours (object, collection)); +0x144 script handle to the destruction explosion template;
+0x168 script handle to a script context (slot +0x78: remove an object).

## B.3 Functions

### B.3.1 0x0060A120: has plug-in behaviours (listener slot 0, 92 bytes, const)

`bool (void) const`.

1. Local result becomes (dynamic behaviours, listener +0x48, is not null).
2. If result is false and the template handle gives a pointer: for index from 0 while index < 2,
   pre-increment (a `for` loop): local behaviour template becomes the template's handle array entry [index]
   (the template handle is looked up again each time, then the entry's handle is looked up); if it is
   not null, result becomes true and `break`.
3. Return result. (With the `break`, the compiler returns true straight from the loop.)

### B.3.2 0x0060A180: add plug-in behaviours (listener slot 1, 203 bytes, `ret 8`)

`void (engine*, collection&)`.

1. If the engine member (listener +0x20) differs from the argument, or the argument is null (in that
   order, logical or), return.
2. A block-scoped object of the class `ScopedHeap` (0x0043C710 constructor, 0x0043C730 destructor),
   constructed with the allocator returned by 0x004ACCA0 (a static). This gives the function its
   exception frame (handler 0x00717DB8).
3. If the template handle gives a pointer: `for` index 0 to 1 as in B.3.1; for each non-null behaviour
   template, call its slot +0x74 with (the whole object, i.e. listener − 0xA8; the collection).
4. If dynamic behaviours (listener +0x48) is not null, call its slot +4 with (engine argument,
   collection).

### B.3.3 0x0060B6E0: damage state changed (listener slot 4, 124 bytes, `ret 4`)

`void (engine*)`.

1. Local state index becomes an inline "get state": if the engine (listener +0x20) is not null, 0x004AD0E0 on
   it; else the short at +0xD4 sign-extended.
2. If state index ≥ 0, and the template handle gives a pointer, and the time left (listener +0x64) ≤
   0.0 (logical and in that order): call 0x0060A370 on the whole object with the template's life time (+0x110;
   a fresh `LookUpHandle`).
3. If the engine member differs from the argument, or the argument is null: return.
4. If the damage-state listener (listener +0x44) is not null: call its slot 0.

### B.3.4 0x0060A250: zero health (listener slot 5, 284 bytes, `ret 4`)

`void (engine*)`.

1. Engine/argument test as in B.3.2; return if it fails.
2. If "marked as target" (+0x12A bit 2) is set: clear it; if "in target set" (+0x12A bit 1) is set, call
   0x004B2E80 with 1 on the manager returned by 0x0042A180 (the argument is pushed before the manager
   call). Then 0x00491A70 with ("OnTargetDestroyed( %i );", value) where value is 0x004AEFB0 on the manager
   (0x00491A70 is a `__cdecl` printf-style script evaluator).
3. 0x00492520 with (whole object, 1, "OnZeroHealth") (`__cdecl`).
4. If the spawner (+0x90) is not null: its slot +0xA4 with (whole object, 5).
5. Local template becomes the template handle's pointer. If not null:
   * if "has script context" (+0x12A bit 6) is set and the template's script-context handle (+0x168)
     gives a pointer: call that pointer's slot +0x78 with the whole object (the handle is looked up a
     second time for the call), then clear the bit;
   * local explosion template becomes the template's +0x144 handle (looked up through a fresh lookup of the
     template handle, not through the local); if not null: `ExplosionTemplate::Explode` (0x00616100) on
     it with (the address of transform (+0x34), the engine's +0xD0 field, 1.0, the object's id (+0x10), 0, 0).

### B.3.5 0x00609860: create a sound player (primary slot 64, 64 bytes, `ret 0xC`)

`pointer (const char* name, const vector* position, const vector* velocity)`; does not use `this`.

1. A local 16-byte description record is zeroed with `memset` (the game expands it as four zero
   stores): +0x00 position pointer, +0x04 velocity pointer, +0x08 name, +0x0C bool "can always play".
2. Name becomes name; position becomes position; velocity becomes velocity; can-always-play becomes false.
3. Return 0x004A66A0 with (the address of record) (`__cdecl`).

**The game differs here:** the material declares this as a member of the listener interface; in the game
it is in the primary vtable (slot 64), and the listener's slot 2 is a getter returning +0x108.

### B.3.6 0x0060A5B0: pre-simulation update (primary slot 8, 259 bytes, `ret 4`)

`void (reference to the frame-time record (its float at +8 is milliseconds))`.

1. Local bool needs-update becomes false.
2. If the engine (+0xC8) is not null:
   1. 0x004ADC40 on the engine with the frame-time reference.
   2. Local collision object becomes 0x004ACDD0 on the engine. If it is not null, and its rigid body (its
      +0x2C) is not null, and the rigid body is not at rest (bit 0 of the rigid body's first byte is
      clear; an inline test): needs-update becomes true and clear "at rest" (+0xD6 bit 0). Otherwise set
      "at rest".
   3. `GameObject::sub_00442090` (the base class's set-transform, called non-virtually) with the
      engine's transform (the engine's +0x54; an inline getter returning a reference).
3. If the camera fade state (+0x124 bits 0–1) is not 0:
   1. Local int level becomes the fade level bits.
   2. add to level a conditional expression: −delta when the state is 1, otherwise delta, where delta is the file-scope `static int` at 0x007DDA14
      (25).
   3. level becomes: maximum when level is above maximum, otherwise 0 when level is below 0, otherwise level (a nested conditional expression), maximum being the file-scope
      `static int` at 0x007DDA18 (145) (nested conditional expression; the game makes the inner one
      branch-free).
   4. Store level back into the bit-field.
   5. Local float fade becomes level converted to float (an inline int-to-float helper: `fild`) / the
      file-scope `static float` at 0x007DDA1C (255.0).
   6. Virtual slot +0xD0 with fade.
   7. needs-update becomes true.
   8. If level is 0: fade state becomes 0; else fade state becomes 1.
4. If needs-update is false: 0x0060A450 on `this`.

### B.3.7 0x0060C4F0: post-simulation update (primary slot 9, 229 bytes, `ret 4`)

`void (reference to the frame-time record (its float at +8 is milliseconds) frame time)`.

1. If the engine is not null: 0x004ADD30 on it with the frame time.
2. If time left (+0x10C) > 0.0:
   1. Local engine becomes +0xC8 (an inline getter); if not null, 0x004ACE30 on it.
   2. time left minus-assign the frame time's float at +8 (milliseconds).
   3. If (time left + that float > 1500.0 and time left ≤ 1500.0) (1500.0 at 0x0073EDF4): virtual slot
      +0xC4 with (time left, 0, true) — the last two are default arguments.
   4. If time left ≤ 0.0: time left becomes 0.0; virtual slot +0x108.
3. If "to be deleted" (+0x128 bit 4) is set: `ScriptObject::Delete` (0x00444DE0) on `this`, and return.
4. If "carried by the player" (+0x129 bit 7) is set: 0x0060BA30 on `this`.
5. 0x0060A450 on `this`.

### B.3.8 0x0060AC80: hit by a vehicle (primary slot 65, 320 bytes, `ret 0xC`)

`void (GameObject* vehicle, collision& collision, bool use-physics)`.

1. If the vehicle is null, return.
2. Local velocity vector constructed from (0.0, 0.0, 0.0).
3. An inline "collision velocity" member: clear the velocity (an inline "clear" member storing three
   zeros; the game stores the zeros again); collidable becomes 0x004979A0 on the collision (argument
   evaluated before the engine test); if the engine is not null, 0x004AD280 on the engine with
   (collidable, the address of velocity).
4. An inline "on collision" member called with (the address of velocity, the normal, false, the vehicle's id (vehicle
   +0x10)), where the normal is a temporary vector returned by 0x00426C40 on the collision: inside, if
   the engine is not null, 0x004AE130 on the engine with (the address of velocity, the address of normal, 0, id), then 0x0060A450 on
   `this`.
5. If time left (+0x10C) < 0 (an int literal compared as float):
   1. time left becomes −time left.
   2. An inline "keep the post update awake" member: an inline "wake up post" member — if "sleeping
      (post)" (+0x128 bit 3) is set: the manager (0x0042A180)'s post-simulation set (the manager's
      pointer member at +0x2D80, read by an inline getter) gets slot +0x74 with `this`, then the bit is
      cleared — and then "post update kept awake" (+0x129 bit 1) becomes true.
   3. If time left > 0 and time left ≤ 1500 (int literals): virtual slot +0xC4 (time left, 0, true).
6. If use-physics, and the engine is not null, and 0x004ACDF0 on the engine (bool) is true:
   0x0060A4F0 on `this`.

### B.3.9 0x0060C350: constructor (145 bytes, `ret 8`)

`StatePropObject(const char* name, allocator)`.

1. `GameSimObject::GameSimObject` (0x00442F50) with (name, allocator).
2. The listener base's vtable 0x0075E054 is stored at +0xA8 (its constructor is empty and expanded),
   then the two final vtables (+0x00 becomes 0x0075E0BC, +0xA8 becomes 0x0075E098).
3. Member constructors in declaration order: the template handle at +0xC0 is zeroed (an inline
   constructor of the handle type defaulting to null); the persistent-state object at +0xCC
   (0x004ACBD0); the sound marker at +0xF4 (0x005F1170). The exception frame (handler 0x00717E94) counts
   states 0, 1, 2 across these.
4. Body: 0x0060B330 with true (B.3.10). Nothing in the initialiser list besides the base.

### B.3.10 0x0060B330: shared constructor body (241 bytes, `ret 4`)

`void (bool add-to-set)`. The source assigns, in this order (the compiler reorders the stores and
merges the bit-field writes; the game's end values are given):

model name (+0xB8) becomes null; template (+0xC0) becomes null via 0x004BF5B0 with 0; template name (+0xBC) becomes null;
sleeping (pre) becomes true; sleeping (post) becomes true; starting state name (+0xB0) becomes null; starting state key
(+0xB4) becomes 0; engine (+0xC8) becomes null; engine created becomes false; room index (+0xC4) becomes 0; to be deleted becomes
false; sound marker template (+0xD8) becomes null; damage listener (+0xE8) becomes null; damage-state listener
(+0xEC) becomes null; dynamic behaviours (+0xF0) becomes null; engine visibility suppressed becomes false; engine physics
on becomes true; engine collision suppressed becomes false; sound player (+0x108) becomes null; the sound marker's
position pointer (+0x100) becomes the address of the transform's position row (+0x64) (an inline "set
position" member of the marker taking a vector reference and keeping its address, called with the
inline row accessor's reference); collision mask (+0xDC) becomes −1; priority scale (+0xE0) becomes 1.0; to be
culled becomes false; instanced becomes false; time left (+0x10C) becomes 0.0; wake-up data (+0x11C) becomes null; in target
set becomes false; scale (+0x110) set to (1.0, 1.0, 1.0) by an inline "set" member; post kept awake becomes false;
resource missing becomes false; woken by radius becomes false; deleted by parent becomes false; registered for callbacks becomes
false; high culling priority becomes false; health posting key (+0xAC) becomes 0xE4; carried by the player becomes false;
carried object colliding becomes false; marked as target becomes false; is a weapon becomes false; camera fade state becomes 0;
camera fade level becomes 0; has a dynamic light becomes false; light handle (+0x120) becomes 0; has a script context becomes
false; tint becomes 0; removed during cut-scenes becomes false.

Result in the game: byte +0x128 becomes 0x4C; byte +0x129 keeps none of its bits; byte +0x12A keeps only bit 3
(and bit 1 which was just cleared); the +0x124 word keeps bits 14 and up.

Then, if add-to-set: an inline "add to global set" member — the global set from the static script
pointer at 0x0082FED8 (second word 0x0082FEDC, read through 0x004BF5D0) gets slot +0x74 with `this`.

### B.3.11 0x0060B430: destructor (438 bytes)

1. Vtables reset to 0x0075E0BC and 0x0075E098. Exception frame handler 0x00717E94, starting at state 2.
2. If the wake-up data (+0x11C) is not null: 0x004B0670 on the manager (0x0042A180) with the address of
   +0x11C.
3. If 0x00442E30 on `this` (the inherited spawner getter, non-virtual, called twice: once for the test,
   once for the call) is not null: the spawner's slot +0xA0 with (this, 5).
4. If "has a dynamic light" (+0x12A bit 5): clear it; 0x0045FC30 on the global light manager (pointer at
   0x008111CC) with the light handle (+0x120).
5. If the sound player (+0x108) is not null: 0x0049AEC0 with it (`__cdecl`), then null.
6. 0x0060A0B0 on `this`.
7. An inline "remove from global set" member: the global set's slot +0x78 with `this`.
8. 0x0060AAB0 on `this` with false.
9. If dynamic behaviours (+0xF0) is not null: `delete` it (virtual deleting destructor, slot 0 with 1),
   then null.
10. 0x004B07B0 on the manager with `this`.
11. 0x005E9960 with (key, template) (`__cdecl`), where template is the template handle's pointer (evaluated
    first, as the second argument) and key is 0x006DC190 with (model name, 0) (`__cdecl`; the 0 is a default
    argument of the key-making helper).
12. Template becomes null (0x004BF5B0 with 0).
13. 0x005FD720 with (this) (`__cdecl` static of another class).
14. If "carried by the player": "to be deleted" becomes true; 0x0060AF10 on `this` with false.
15. An inline "set high culling priority" member with false: if the flag differs from the argument, set
    it and add 1 (argument true) or −1 (argument false), as a conditional expression, to the class static int at 0x0082CBA4.
16. Member destructors: sound marker (0x005F11A0), persistent state (0x005E1BB0), then
    `GameSimObject::~GameSimObject` (0x00443040).

### B.3.12 0x0060A9B0: has health (primary slot 36, 79 bytes, const)

`bool (void) const`. Returns the negation of an inline "near zero" test of an inline "current health":
current health is 0x004ACD80 on the engine if the engine is not null, else the float at +0xCC; the
near-zero test (an inline engine helper taking two floats, here the health and 0.0) is |health| ≤
0.0000100000 (float at 0x0075DF4C, 0x3727C5AC), the absolute value by clearing the sign bit of a stored
copy. The game materialises the test's bool and then tests it (`sete`).

## B.4 Not covered in this round

0x0060B760 (primary slot 4), 0x0060BA30 (the carried-object update called from B.3.7): time ran out.
0x004ADC40, 0x004ADD30, 0x004AEFB0, 0x004B07B0: these belong to the prop engine and prop manager,
whose source is not in the material read.

---------------------------------------------------------------------------------------------------

# Part C: `CharacterObject` (vtable 0x00747D5C)

## C.1 Layout (members the functions below touch)

`CharacterObject` derives from `GameSimObject` (single inheritance for the parts used here).

| Offset | Size | Type | Purpose |
| :--- | :--- | :--- | :--- |
| +0x034 | 64 | matrix | transform (inherited): +0x54 forward row, +0x64 position row |
| +0x0A5 | 1 | bit-field byte (inherited) | bit 2 "mission critical"; the inherited non-virtual setter that clears it is expanded inline |
| +0x0AC | 4 | int | alert status; 0 means dead |
| +0x0F8 | 4 | pointer | the character's context object (polymorphic: slot 0 is its deleting destructor; 0x0056FE80 "execute") |
| +0x130, +0x134, +0x138 | 4 each | embedded members with (empty) destructors | (destroyed through 0x005E1BB0) |
| +0x15C | 4 | int | health |
| +0x1AC | 4 | pointer | the character's engine object (null when not created). Its +0x54 is its direction vector, +0x90 its position vector (both read through inline getters returning references) |
| +0x1B0 | 0xBC | embedded intention object (C.1.1) | what the character wants to do this frame |
| +0x29D | 1 | bool | controlled by a cut-scene |
| +0x2A0 | | embedded crouch state | 0x0057F8A0 "process (frame time)" |
| +0x2AC | | embedded weapon state | 0x0058BA40 "held weapon" (returns a pointer); 0x0058E740 "process"; 0x0058BE10 "on a mounted gun" (bool) |
| +0x2DC | | embedded swimming state | 0x0056EB20 "update (frame time)" |
| +0x2E8 | | embedded vehicle-riding state | 0x00585FD0 "update (frame time)"; its +0x90 (object +0x378) is a script handle to the vehicle |
| +0x380 | | embedded gun-up state | 0x0057FE30 "process" |
| +0x388 | | embedded speed controller | 0x0058B1E0 "update"; 0x0058B480 "filter a locomotion ring (int) → int" |
| +0x390 | | embedded idle-animation controller | 0x0056E350 "update (frame time)" |
| +0x3A8 | | embedded member with a destructor 0x0052C290 | |

Members with destructors, in declaration order (their destructor calls run in reverse in C.3.9): +0x130,
+0x134, +0x138, +0x1B0, +0x2AC, +0x2DC, +0x2E8, +0x380, +0x390, +0x3A8. All but the last have the
empty destructor at 0x005E1BB0.

The global at 0x00825A78 is the main character pointer (a class static). The engine object's functions
used: 0x004079E0 pre-simulation update (frame time, int, int; the last two are default arguments 1 and
0), 0x00408940 post-simulation update (frame time), 0x004021A0 get pose, 0x00402060 set locomotion
(int), 0x004021D0 set weapon type (int), 0x004020B0 request locomotion (const vector&, int ring, float
scale), 0x00402230 request upper-body facing (const vector&), 0x00402250 cancel that request,
0x00402260 set gun up (bool), 0x004022A0 request look direction (bool, const vector&, float blend time),
0x00402760 current ground collision object, 0x004053F0 "on this mesh".

### C.1.1 The intention object (at character +0x1B0; no virtual functions)

Offsets within the object (add 0x1B0 for the character):

| Offset | Type | Purpose |
| :--- | :--- | :--- |
| +0x00 | short[32] | button states (0 up, 1 pressed, 2 held, 3 released); index 0 is the "use / activate" button |
| +0x40 | float[4] | locomotion ring speeds |
| +0x50 | vector | motion direction |
| +0x5C | vector | facing direction |
| +0x68 | vector | look direction wanted |
| +0x74, +0x80 | vector | bullet direction; bullet start |
| +0x8C | embedded look request (C.1.2) | |
| +0xB0 | int | locomotion ring |
| +0xB4 | float | speed scale |
| +0xB8 | signed char | pedestrian navigation override; 0x63 means none |
| +0xB9 | bool bit-fields | bit 0 pedestrian has fled, bit 1 use bullet start, bit 2 gun up, bit 3 facing |

Members of the intention object the character calls: 0x00570A90 "looking" (bool, not expanded),
0x00571380 "update look direction (CharacterObject&)", 0x00571000 "reset" (no arguments). The blend time
of its look request is +0xAC.

### C.1.2 The look request (at intention +0x8C; 0x24 bytes)

| Offset | Type | Purpose |
| :--- | :--- | :--- |
| +0x00 | bool | try to satisfy as well as possible (declared first) |
| +0x04 | int | kind of look (0 none) |
| +0x08 | 0x14-byte position object | +0x08 an int, +0x0C a vector, +0x18 an int |
| +0x1C | script handle | the object to look at; constructed by 0x004BF590 from a null pointer |
| +0x20 | float | blend time |

Its default constructor is inline: an initialiser list of (kind becomes 0, position from a vector built of
three 0.0, target becomes null, try becomes false), then in the body blend time becomes an inline static "fast blend
time" that gives 100.0 (0x42C80000). The position object's constructor from a vector is expanded: int
+0x08 becomes 0, the vector copied, int +0x18 becomes 0.

## C.2 Small inline members used by several functions

* **is main character**: (main character pointer is not null) and (this equals it), logical and in that order.
* **is dead**: (alert status +0xAC equals 0) or (health +0x15C ≤ 0), logical or in that order.
* **get intention**: returns the address of +0x1B0 (the callers still test it against null).
* **get vehicle** (a const member, defined out of line earlier in the same source file and expanded by
  the compiler): local vehicle becomes the vehicle-riding state's vehicle handle (+0x378) pointer; if not
  null, return it. Else local weapon becomes 0x0058BA40 on the weapon state (+0x2AC); if the weapon is not
  null and its virtual slot +0x138 (bool, "mounted") is true: local mounted gun becomes the weapon (a
  `static_cast`); if not null, return 0x0060E630 on it (its vehicle). Return null.
* **set position, base class**: the inherited non-virtual position setter is expanded: three dword
  copies into +0x64, +0x68, +0x6C. The inherited direction setter is called: `GameObject::sub_00442160`
  with a vector reference.

## C.3 Functions

### C.3.1 0x00573D30: over the ground (vtable slot 55, 72 bytes, `ret 8`)

`bool (collision object* ground, bool* fully = NULL)`.

1. Local bool over becomes false.
2. If virtual slot +0x48 on `this` (bool, "asleep") is true: local volume becomes the ground object's first
   volume (the ground object's +0x24 is a pointer to an array of volume pointers; element 0), cast to a
   mesh (an inline cast that changes nothing); over becomes 0x004053F0 on the engine object (+0x1AC) with it.
   Else over becomes (ground equals 0x00402760 on the engine object).
3. If over and `fully` is not null: store true through `fully`.
4. Return over.

### C.3.2 0x00575B60: time not visible (vtable slot 47, 86 bytes)

`float (void)`. Local vehicle becomes **get vehicle** (expanded). If it is not null, return its virtual slot
+0xBC (the same function); else return `GameSimObject::sub_00442DC0` (the base class's version, called
non-virtually). Both are tail jumps in the game.

### C.3.3 0x005762A0: fade out (vtable slot 49, 138 bytes, `ret 0xC`)

`void (float ms, bool for-removal = false, bool only-this-one = true)`.

1. `GameSimObject::sub_00442E70` (the base's fade out, non-virtual) with (ms, false, true) — only `ms` is
   written in the source; the other two are the base's default arguments.
2. Virtual slot +0xCC on `this` with for-removal (set "fading for delete").
3. If only-this-one is false: local vehicle becomes **get vehicle**; if it is not null and its slot +0xC8
   (bool, "fading for delete") is false, call its slot +0xC4 with (ms, for-removal, true) (the last is a
   default argument).

### C.3.4 0x00573ED0: post-simulation update (vtable slot 9, 241 bytes, `ret 4`)

`void (reference to the frame-time record (its float at +8 is milliseconds))`.

1. A block-scoped `ScopedHeap` (0x0043C710 / 0x0043C730) built with 10 (the character memory
   allocator); exception frame handler 0x00714958.
2. If the engine object (+0x1AC) is not null:
   1. 0x00408940 on it with the frame time.
   2. 0x0058E740 on the weapon state (+0x2AC).
   3. Local pose becomes 0x004021A0 on the engine object (not used afterwards; the call remains).
   4. Local reference becomes the engine's position (+0x90); **set position, base class** with it (expanded).
   5. Local reference becomes the engine's direction (+0x54); `GameObject::sub_00442160` with it.
3. A debug-variable registration block, as the engine's debug-variable macro expands it: a variable
   `bool` with initial value true at 0x007CF611 (file or function static), and a function-local static
   bool "registered" at 0x00825B74 (zero-initialised, no guard). If "registered" is false: set it true;
   local previous becomes 0x00491F50 with ("gAIStopFallOnSeaLevel") (a `__cdecl` returning `const char*`);
   0x00491A10 with ("gAIStopFallOnSeaLevel", 4, the address of variable) (`__cdecl`; 4 is the bool type code); if previous
   is not null and its first char is not 0: 0x00491910 with ("gAIStopFallOnSeaLevel", previous). The variable
   is not used afterwards (the code that used it is commented out in the material).
4. The scoped heap is destroyed.

### C.3.5 0x00576400: non-player update (126 bytes, `ret 4`)

`void (reference to the frame-time record (its float at +8 is milliseconds))`.

1. If controlled by a cut-scene (+0x29D): local intention becomes **get intention**; if not null: 0x00574AB0
   (C.3.6) with the frame time, then 0x00574BA0 (C.3.7).
2. If the engine object is not null:
   1. 0x004079E0 on it with (frame time, 1, 0) (defaults).
   2. **set position, base class** with the engine's position (passed straight from the inline getter).
   3. `GameObject::sub_00442160` with the engine's direction.
   4. 0x00585FD0 on the vehicle-riding state (+0x2E8) with the frame time.

(In the material a debug-only block comes first; it is compiled out in the game.)

### C.3.6 0x00574AB0: process the intention (233 bytes, `ret 4`)

`void (reference to the frame-time record (its float at +8 is milliseconds))`.

1. Local intention becomes **get intention** (the pointer is not used before step 5).
2. If the engine object is null, return.
3. 0x0058BE10 on the weapon state (bool, "on a mounted gun"); the `if` it feeds has an empty body (its
   contents are compiled out), but the call remains.
4. Local bool alive becomes not **is dead** (expanded). If alive is false:
   * local unused vector constructed from (0.0, 0.0, −1.0);
   * 0x00402060 on the engine object with 0;
   * 0x004022A0 on the engine object with (false, the address of unused, 0x005709D0 with ()) — 0x005709D0 is a static
     returning the slow blend time as a float;
   * return.
5. If not controlled by a cut-scene (+0x29D):
   * 0x0057FE30 on +0x380; 0x0057F8A0 on +0x2A0 with the frame time; 0x0056EB20 on +0x2DC with the flow
     time; 0x0058B1E0 on +0x388; 0x0056E350 on +0x390 with the frame time;
   * if **is main character** and the intention's button 0 (short at +0x1B0) equals 1 (pressed):
     0x0056FE80 on the context object (+0xF8).

### C.3.7 0x00574BA0: pass the intention to the engine object (259 bytes)

`void (void)`.

1. Local intention becomes **get intention** (+0x1B0).
2. If the engine object is not null and the character is not controlled by a cut-scene:
   1. Local int weapon type becomes 0; local weapon becomes 0x0058BA40 on the weapon state; if not null, weapon
      type becomes 0x0060D710 on the weapon. 0x004021D0 on the engine with the weapon type.
   2. Local ring becomes 0x0058B480 on the speed controller (+0x388) with the intention's ring (+0xB0; an inline
      getter).
   3. 0x004020B0 on the engine with (the address of motion direction (intention +0x50), ring, speed scale (intention
      +0xB4)), all through inline getters.
   4. If the intention's "facing" bit (intention +0xB9 bit 3) is set: 0x00402230 on the engine with
      the address of facing direction (intention +0x5C); else 0x00402250 on the engine.
   5. 0x00402260 on the engine with the "gun up" bit (intention +0xB9 bit 2).
   6. If 0x00570A90 on the intention is true: 0x00571380 on the intention with *this.
   7. If 0x00570A90 on the intention is true (called again): 0x004022A0 on the engine with (true,
      the address of look direction (intention +0x68), blend time (intention +0xAC)). Else 0x004022A0 with (false, the
      file-scope constant vector at 0x007C7274 (0.0, 0.0, −1.0), 0x005709D0 with ()).

(A debug-only drawing call in the material between steps 6 and 7 is compiled out in the game.)

### C.3.8 0x005710A0: the intention object's constructor (177 bytes)

A member of the intention class (C.1.1); `this` is the intention object; no arguments; returns `this`.

1. Member construction in declaration order. The only members with constructors are the look request
   (C.1.2, expanded inline: the bool at +0x8C becomes false, +0x90 becomes 0, +0x94 becomes 0, +0x98…+0xA0 becomes 0.0, +0xA4 becomes
   0, 0x004BF590 on +0xA8 with null, +0xAC becomes 100.0) — the vectors at +0x50…+0x8B have no constructors.
2. Initialiser list: the navigation override (+0xB8) becomes 0x63; "has fled" (+0xB9 bit 0) becomes false.
3. Body: a `for` loop over the 32 buttons storing 0 to each short (the game writes it as sixteen 32-bit
   zero stores from +0x00); a second `for` loop over the four ring speeds storing 0.0 (four stores, +0x40
   to +0x4C).
4. 0x00571000 on `this` (the out-of-line reset).

### C.3.9 0x00576160: destructor (319 bytes)

1. Vtable becomes 0x00747D5C. Exception frame handler 0x007146E4, starting at state 10.
2. If the context object (+0xF8) is not null: `delete` it (its slot 0 with 1), then store null.
3. The class's own "set mission critical" with false, expanded inline: if virtual slot +0xD8 on `this`
   (bool, "mission critical") differs from false:
   * the base class's setter, expanded: clear bit 2 of +0xA5;
   * 0x004E8AF0 on the manager whose pointer is the global at 0x00822AF8 (an inline static
     "get instance"), with 0 and a conditional expression giving 1 when slot +0xD8 (called again) is true, otherwise −1 — the game makes the conditional
     branch-free.
4. Member destructors in reverse order: +0x3A8 (0x0052C290), then +0x390, +0x380, +0x2E8, +0x2DC,
   +0x2AC, +0x1B0, +0x138, +0x134, +0x130 (each 0x005E1BB0), then `GameSimObject::~GameSimObject`
   (0x00443040).

## C.4 Not covered in this round

0x00573870 (the constructor), 0x005766C0, 0x00577F20, 0x00578160, 0x00578650, 0x00579B50,
0x0057AB60, 0x00575D70, 0x00574020, 0x004454A0, 0x0051EBF0: not tied to the material in the time this
session had. 0x004053F0: it belongs to the character engine object, whose source is not in the material
read.

---------------------------------------------------------------------------------------------------

# Questions from the implementer

Notes from the writing session (Claude (AI assistant), for RRutherrfordd, 2026-12-10). It took only this page,
the repository and the game's code, and never opened the material.

**Matched from this page (MATCH, every address checked):** 0x00562180, 0x005635A0, 0x005636F0, 0x00563B30,
0x00564490, 0x005645E0, 0x005647E0, 0x00564990, 0x005649E0, 0x00564A60, 0x00564B40, 0x00564CC0,
0x00564FA0, 0x00565060, 0x00565E90, 0x00565F20, 0x0056C700; 0x00609860, 0x0060A120, 0x0060A180, 0x0060A250,
0x0060A9B0, 0x0060AC80, 0x0060B330, 0x0060B430, 0x0060B6E0, 0x0060C350, 0x0060C4F0; 0x00573D30, 0x00573ED0,
0x00574AB0, 0x00574BA0, 0x00575B60, 0x005762A0, 0x00576160, 0x00576400.

**Corrections and details the bytes needed:**

1. 0x0060AC80: the velocity's **clear** comes after the call to 0x004979A0, not before; written the other
   way, the stores are dropped.
2. The clamp (0x00564FA0, 0x005645E0) is `if (!(value >= low && value <= high)) value = value > high ? high :
   low;`, by value, returning the value.
3. Degrees-to-radians must be written `degrees * 3.14159265f / 180.0f`; the folded constant then equals the
   game's (a literal π/180 is one bit off).
4. 0x00563500's vector type has a member-by-member `operator=` and **no** declared copy constructor.
5. C.3.9 0x00576160: `CharacterObject` derives from `InventoryOwner`, which derives from `GameSimObject`.
   `InventoryOwner` declares no destructor: the destructor body calls `GameSimObject`'s directly, while the
   exception frame's last unwind step goes to `InventoryOwner`'s compiler-made one (0x00571570, a jump).
6. C.3.4 0x00573ED0: position and direction are each taken into a local reference first; the debug flag and
   its "registered" byte are plain globals.
7. A.3.5 0x005647E0: the polar record is in its own block (its stack slot is shared).
8. A.3.18 0x00565060: the inline "larger of" is `a < b ? b : a` and "smaller of" `a < b ? a : b`, both taking
   `const float&` and returning by value.
9. A.3.7 0x005636F0: the two 2000° statics are real function statics, each in its own block.

**Round 2 (same day):** 0x00565D60 matched once the dot product is taken into a local before the test
(the game then evaluates it after checking the forced flag). 0x00561990 and its twin 0x005619E0 matched with
the `fsincos` exception added to AGENTS.md rule 3: an inline helper holding only `fld`, `fsincos` and the two
stores, as described in A.2.1.

**Round 3:** 0x00563860 matched: the wall heading comes from a small inline helper that holds the polar
record (so its slot is shared with the one in the expanded **get angles**), and the mounted gun is taken into a
local before its limits call.

**Still open (best attempt, bytes matching):** 0x00564150 (328/822), 0x0060A5B0 (220/259: when the fade value is
converted against when the bit-field is stored), 0x00563D30 (369/695: the magnitude's register use), 0x005710A0
(the look request's zero vector: the game keeps a 12-byte stack copy that no form tried here produces).
0x00563FF0 not tried.
