# SPEC-076: the targeting object's constructor (0x00611420), 1 function

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-12.
**Outside material read:** the targeting source from the game-object layer C++ source used by SPEC-062 to SPEC-075, in the copy
kept on the contributor's own computer (`src`).
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** build from this page, SPEC-056 (0x00614520), the repository and your own copy of the game. Do not open the
material. Names follow SPEC-033's rules. The wording is the examiner's own.

`Targeting` constructor 0x00611420 (338 bytes, `ret 8`), (name, allocator). Base `GameSetObject`; table 0x0075EA7C. Record
0x007B3F30, handler 0x00718088, one state: the base part (`GameSetObject::~GameSetObject`, 0x00442C20).

---------------------------------------------------------------------------------------------------

## 1. Layout and values, in declaration order

| Offset | Type | Value | Set by |
| :--- | :--- | :--- | :--- |
| +0x30, +0x34, +0x38 | `float` ×3: the best-target weights for angle and distance, and the mission-target factor | 1.0, 0.15, 2.0 | member list |
| +0x3C | a member object (0xA4 bytes) | its default constructor, 0x00614520 (SPEC-056) | declaration |
| +0xE0 | script-object pointer wrapper (the target) | made with null (0x004BF590 with 0) | member list |
| +0xE4 | a 32-bit member | 0 | member list |
| +0xE8, +0xF4, +0x100 | three three-float vectors: the target direction, the point under the reticle, the direction to the reticle | (1.0, 0.0, 0.0) each | member list |
| +0x10C, +0x114, +0x118 | 32-bit members (timers, a ray-cast token, two tuning `float`s, in some order) | 0 | member list |
| +0x120, +0x124, +0x128, +0x12C | `float` ×4: the lock time's least and greatest distance, its distance factor, its vehicle factor | 5.0, 20.0, 2.0, 0.1 | member list |
| +0x130 | `int`, the flick time in milliseconds | 450 | body |
| +0x134, +0x138, +0x13C | 32-bit members | 0 | member list |
| +0x140 to +0x144 | `bool` ×5 (the reticle over an enemy, near an enemy, over a critical joint; the locked target visible; the weapon raised) | false | member list |
| +0x145, +0x146 | `bool` ×2 (the point under the reticle is stale, the direction to it is stale) | true | member list |

The class also has a **static** controller-input record: bytes at 0x0082CD81 and 0x0082CD80 (flick right, flick left), the flick
state at 0x0082CD78 and the flick timer at 0x0082CD7C.

## 2. The code

1. `GameSetObject::GameSetObject` (0x00442A90). `ebx` = 0, `edi` = 1.0 (0x3F800000). Frame state 0 (from `ebx`). The table.
2. +0x30 = `edi`; +0x34 = 0.15 (0x3E19999A); +0x38 = 2.0. The member at +0x3C: 0x00614520.
3. The target wrapper: 0 pushed, 0x004BF590 on +0xE0.
4. The stores of the table above, all zeros from `ebx` and all 1.0s from `edi`, in offset order except: the saved frame link is
   loaded after the +0xFC store; the four lock-time floats are stored after +0x134 and +0x138; +0x13C and the bytes follow; the two
   true bytes use `al` = 1.
5. The static record: byte 0x0082CD81 = 0, byte 0x0082CD80 = 0, 0x0082CD78 = 0, 0x0082CD7C = 0 (in that order).
6. `edi` is restored, then +0x130 = 450 (0x1C2). Return this.

**How the source is written.** The member list names every member except the member object at +0x3C (default-constructed) and the flick
time. The three vectors are made from (1.0, 0.0, 0.0) with the math library's three-float constructor, which is inline, so the
compiler keeps 1.0 in `edi` for them and for the first weight. The body sets the static input record's four fields (flick right
false, flick left false, the flick state to its "zeroed" enumerator (0), the flick timer 0) and then the flick time to 450. A
debug-build-only registration of a global switch is compiled out. The compiler moved the last body statement after the
register restore.
