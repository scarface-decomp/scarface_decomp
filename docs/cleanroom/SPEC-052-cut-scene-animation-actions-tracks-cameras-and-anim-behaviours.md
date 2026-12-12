# SPEC-052: cut-scene animation actions and tracks, cameras, and three HUD animation behaviours, 19 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-051, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** read SPEC-038's shared facts (the cut-scene player at 0x0080ECF4, "now" = 0x00440FA0 on its
+0xA8, the target key built with "_NIS") and LAYOUT-NISVehicleAnimationAction (`FightAction`'s destructor 0x00434970;
animation records counted by their +0x24). Table slots are counted from 0. "Release" below is slot 1 of the object's
table when the pointer is not null, then the member becomes 0. "Count down" is: when the pointer is not null, its +0x24
goes down by 1 and the member becomes 0.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `NISRenderableAnimationAction`, `NISCharacterAnimationAction`, `NISExpAnimationAction` | destructors 0x0058F8B0, 0x0058FBF0, 0x005914C0 | 1 |
| `NISCharacterAnimationAction` | slot 7 0x00592FF0, slot 12 0x00593060; slots 0 and 1 of the second table, 0x00591CF0 and 0x005912D0 | 2 |
| `NISRenderableAnimationAction` | 0x00463440 (cdecl) | 3 |
| `NISSequenceCueAction`, `NISActivateVehicleAction` | 0x0043E0B0, 0x0043F170 | 3 |
| `NISCharacterPositionTrack` | slot 20 0x00599030 | 4 |
| `CheckCameraCondition` | constructor 0x00593490 | 4 |
| `NISCamera` | constructor 0x005697B0 | 5 |
| `DramaticCamera` | slot 44 0x00562A60 | 5 |
| `CameraManager` | 0x0055F5A0, 0x00560150 | 5 |
| `BehaviourAnimTranslate`, `BehaviourAnimScale`, `BehaviourAnimFade` | constructors 0x005DAE40, 0x005DAEA0, 0x005DAF00 | 6 |

**19 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Three action destructors

All three share one exception record (0x007B0F20, handler 0x007154F8) with one state for the base part
(`FightAction`, 0x00434970). Each holds 0 in `edi` (the first frame-state store and the stores of 0 use it), and each
makes -1 in `ecx` (`or ecx, -1`) for the count-down and then stores that same register as frame state -1 before
calling 0x00434970 on this.

* **`NISRenderableAnimationAction` 0x0058F8B0 (119 bytes).** Table 0x00749FBC. Frame state 0; +0x10 = 0; release +0x14;
  release +0x08; count down +0x0C.
* **`NISCharacterAnimationAction` 0x0058FBF0 (126 bytes).** Tables 0x0074A0A4 and 0x0074A098 at +0x08 (a
  `CharacterControllerAdvanceBehaviour` part). Frame state 0; release +0x0C; +0x10 = 0; release +0x14; count down +0x18.
* **`NISExpAnimationAction` 0x005914C0 (128 bytes).** Table 0x0074A2C4. Frame state 0; release +0x08; when +0x10 is not
  null, slot 25 (+0x64) of it, then (read again and tested again) release it; count down +0x14.

## 2. `NISCharacterAnimationAction` (tables 0x0074A0A4; 0x0074A098 at +0x08)

Layout: +0x08 the second table, +0x0C the track, +0x10 the character, +0x14 a word, +0x18 a counted animation record, +0x21 a
byte "finished". The character's +0x1AC is its animation part.

**Slot 7, 0x00592FF0 (109 bytes, `ret 4`), finding the character.** The argument is not read.

1. Byte +0x21 = 0. The target key is the track's +0x14, combined with "_NIS" by 0x006DC230 when it differs from the global
   0x00827318 (as SPEC-038 says).
2. +0x10 = the matched 0x004EA5D0 on the object at the global 0x00822AF8 with the key. Return 0 when it is null, when its
   +0x1AC is null, or when that part's +0x178 is null.
3. That +0x178's word +0x140 = this + 0x08.
4. The unmatched 0x00592710 on this. Return whether +0x14 is not 0 (`setne`).

**Slot 12, 0x00593060 (121 bytes, `ret 4`), "still running".** One stack word is reserved.

1. When byte +0x21 is not 0, return 0.
2. Now is read (left on the x87 stack).
3. When +0x18 is not null: L = its +0x1C's +0x14, loaded with `fild` and, when negative, 4294967296.0 (0x007310A0) added
   (an unsigned int made a float). When now is below L, return 1. When +0x18 is null, now is popped.
4. When 0x00592710 on this gives non-zero, return 1.
5. When the cut-scene player's +0xAC record has its +0xCC below its +0xC8 (unsigned), return 1.
6. Byte +0x21 = 1. Return 0.

**Slot 0 of the second table, 0x00591CF0 (122 bytes, `ret 4`).** `this` is the object + 0x08; offsets below are from the
object. The argument D is a controller.

1. When D is null or +0x18 is null, return.
2. The character's animation part: its +0x178's +0x0C, or null; from that its +0x0C, or null (the null case is not
   tested again). Slot 12 (+0x30) on that; slot 15 (+0x3C) on the result, whose float result is popped and not used.
3. Now is stored into D's argument slot. F = the unmatched cdecl 0x00591A50 (now, +0x18, +0x14), a float.
4. The matched 0x0066C1B0 on D with F.

**Slot 1 of the second table, 0x005912D0 (144 bytes, `ret 4`).** `this` is the object + 0x08. The argument is not read. Two
stack words are reserved; the function holds 0 in `ebx`, the loop index.

1. C = the character's animation part. When C's +0xB4 is 0, return.
2. P = C's +0x18C. Q = the matched 0x004021A0 on C, kept in a local. Return when P or Q is null or P's byte +0x1C is 0.
3. A second local, the byte offset, starts at 0. After a 4-byte `lea esp, [esp]` pad, for each index below P's byte +0x1C
   (unsigned): N = the matched 0x00669520 on Q with the word at (P's +0x08)'s +0x20 list, at the index. When N is not
   0xFFFF: sixteen words (`rep movsd`) are copied from Q's +0x10 + N × 64 to P's +0x10 + the offset, and P's byte +0x1D gets
   bit 1 set. The offset goes up by 0x40 each time.

## 3. Three small cut-scene helpers

**0x00463440 (149 bytes, cdecl), filed under `NISRenderableAnimationAction`.** The argument O is an object. Exception
record 0x007A78A4, handler 0x0070C6E8 (shared by 62 functions): one state for a `ScopedHeap` local.

1. H = the matched 0x004675B0 on the object at the global 0x008111D0 with 0x0B. The `ScopedHeap` constructor on the local
   with H. Frame state 0.
2. When O is null, or O's +0x04's +0x54 is not 0x20000: frame state -1, the local's destructor, return 0.
3. Otherwise R = the matched 0x004705A0 on O's +0x04 (`ecx` still holds it; `esi` is saved just before the call). Frame
   state -1, the local's destructor, return R.

**0x0043E0B0 (38 bytes, `ret 4`), filed under `NISSequenceCueAction`.** The argument F is a float time. +0x20C = F (as a
word); then `pure3d::MultiController::vfunc_10` (0x00692840) on this + 0xA8 with F × 33.333332 (0x0076B4C0), passed in a
pushed slot.

**0x0043F170 (99 bytes, `ret 4`), filed under `NISActivateVehicleAction`.** Thiscall on an object with a list at +0x174
(begin), +0x178 (end), +0x17C (capacity). The argument V is a vehicle.

1. The list is searched for V. When V is found, return.
2. V is appended when the end is below the capacity (unsigned): the end moves on by 4, and the old end, when not null, gets V.
3. V's table is loaded, V's byte +0xE9 gets bit 4 set, and 1 is pushed. Slot 39 (+0x9C) of V (no arguments of its own).
4. The unmatched cdecl 0x00462E70 (that result, 1).

## 4. A track and a condition

**`NISCharacterPositionTrack` slot 20, 0x00599030 (111 bytes, `ret 4`).** Table 0x0074BA7C. Layout: +0x14 the thing
moved, +0x18 a position, +0x24 a heading in degrees, +0x28 a word. The argument is not read.

1. A = +0x24 × 0.017453292 (0x0072F3C8). A local P = the position +0x18 to +0x20. A local V = (0, 0, -1.0). The stores
   are interleaved with the pushes of the next call.
2. `choreo::RotateYVector` (0x004BEC90), cdecl, with (A, V's address).
3. The unmatched cdecl 0x00590270 (this + 0x14, P's address, V's address, +0x28). Both calls' arguments are cleaned up
   together. Return 0.

**`CheckCameraCondition` constructor 0x00593490 (95 bytes, no arguments).** Table 0x0074A564. Exception record
0x007B0FC0, handler 0x00715583, two states: 0 the base part (`Condition`'s destructor 0x004349D0), 1 the member at +0x10.

1. `Condition::Condition` (0x004349B0). Frame state 0. The table.
2. The member at +0x10 is built by 0x00409CE0. Frame state 1.
3. The matched 0x006683C0 on +0x10 with the empty text 0x0072FC64. Return this.

## 5. Cameras

**`NISCamera` constructor 0x005697B0 (137 bytes, `ret 8`).** Table 0x0074733C. Exception record 0x007AF8C0, handler
0x00713F48, one state for the base part (`CameraObject`'s destructor 0x00561200).

1. `CameraObject::CameraObject` (0x00561730) with the two arguments. The table.
2. +0xC0, +0xC4, +0xC8 = 0. Frame state 0. +0x1FC, +0x200, +0x204, +0x208 = 0. +0x80 = 4.
3. `NISCamera::Clear` (0x00569320). Return this.

**`DramaticCamera` slot 44, 0x00562A60 (59 bytes, `ret 4`).** Table 0x007470C4. The argument is the address of three
floats to fill. Two locals hold +0x54 doubled and +0x58 doubled (each `fadd st(0), st(0)`). The third value, +0x5C doubled
plus +0x6C, is left on the x87 stack; then the second local plus +0x68, then the first local plus +0x64. The result gets
x, y, z in that order.

**`CameraManager` 0x0055F5A0 (84 bytes, `ret 4`), switching to a camera.** The argument C is a camera; +0xB0 is the
current camera object.

1. The table of +0xB0 is loaded. V = slot 16 (+0x40) of C. Slot 25 (+0x64) of +0xB0 with V.
2. C's float +0x10 is stored into C's argument slot. When it differs from +0xB0's float +0x10 (`fucompp`, `test ah, 0x44`,
   `jnp` over the call when equal): slot 7 (+0x1C) of +0xB0 with (that value, 1.0).

**`CameraManager` 0x00560150 (114 bytes, no arguments).** Three stack words are reserved.

1. A = (slot 16 of +0xB0) + 0x30, the address of three floats.
2. When the player's character (the global 0x00825A78) is not null: its position is read; its y plus this's float +0xF4 is
   kept in a local.
3. The unmatched cdecl 0x00561DC0 is called with two three-float values passed by value: first argument the player's position with the raised y, second argument A's three floats. The second
   is copied into place first (`esi` is reused for its address), then the first. The 0x18 bytes are cleaned up after.

## 6. Three HUD animation behaviours

Each constructor stores its arguments and zeroes members in an order of its own, and has no exception frame. Shared
layout: +0x04 to +0x18 six words set to 0, +0x1C, +0x20 and +0x28 from the first three arguments, +0x24 = 0x10, +0x2C and
+0x30 = 1.0, the 16-bit words +0x34 and +0x36 and the byte +0x38 set to 0. 1.0 is held in `edx` and 0 in `ecx`.

* **`BehaviourAnimTranslate` 0x005DAE40 (81 bytes, `ret 0xC`).** +0x1C, +0x20, +0x28 from the arguments; +0x04 to +0x18;
  +0x24; +0x2C, +0x30; +0x34, +0x36, +0x38; the table 0x00756DA0 last.
* **`BehaviourAnimFade` 0x005DAF00 (81 bytes, `ret 0x10`).** The same order and the table 0x00756DB0; its fourth argument is
  not read.
* **`BehaviourAnimScale` 0x005DAEA0 (88 bytes, `ret 0x10`).** +0x1C, +0x20; +0x04 to +0x18; +0x28 from the third argument;
  +0x34, +0x36, +0x38; the fourth argument is loaded; +0x24; +0x2C, +0x30; the table 0x00756DA8; then +0x3C = the fourth
  argument.
