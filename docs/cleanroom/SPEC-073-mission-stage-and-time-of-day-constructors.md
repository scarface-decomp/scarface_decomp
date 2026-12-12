# SPEC-073: the mission stage's and the time-of-day object's constructors, 2 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-12.
**Outside material read:** the mission objects' and the time-of-day object's source and headers from the game-object layer C++
source used by SPEC-062 to SPEC-072, in the copy kept on the contributor's own computer (`src`).
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** build from this page, the repository and your own copy of the game. Do not open the material. Names
follow SPEC-033's rules. The wording is the examiner's own.

---------------------------------------------------------------------------------------------------

## 1. `MissionStage` constructor 0x005DF3B0 (206 bytes, `ret 8`)

**Layout.** `MissionStage` derives from `GameGroup` (table 0x007572B4). It adds four three-float vectors at +0x40, +0x4C, +0x58,
+0x64 (where the character and the vehicle respawn, and the direction each faces), three text pointers at +0x70, +0x74, +0x78
(start, finish and fail texts), the engine's small vector of `unsigned` ids at +0x7C (16 bytes: a data pointer, an allocator
number, then four 16-bit fields: size, capacity, grow step, a flag), and a title pointer at +0x8C.

Record 0x007B2A6C, handler 0x00716DC3, two states: 0 the base part (`GameGroup::~GameGroup`, 0x00441B90), 1 the id vector (its
destructor 0x0050C7C0).

1. `GameGroup`'s constructor (0x00441A40) with (name, allocator, the 16-bit global 0x007BE7EC sign-extended, the 16-bit global
   0x007BE7F0). Both globals are read before the arguments are pushed (one with `movsx`, one with a 16-bit `mov` into `ax`).
2. `edi` = 0. The table. +0x40 to +0x78 (fifteen words) = 0. `ebx` = this + 0x7C. Frame state 0.
3. The id vector's own constructor, inline: data = 0, allocator = -1, size = 0, capacity = 0, grow step = 8, flag = 0.
4. 0x14 is pushed; frame state 1 (byte); +0x8C = 0; the allocator (+0x80) = 9.
5. 0x0047C950 on the vector with 0x14 (reserve 20 entries). Then the grow step (+0x88) = 0. Return this.

**How the source is written.** The base takes two more parameters with default values; the defaults are named 16-bit constants
that live in memory (they have external linkage), so the compiler reads them as globals (the same two as `PathGroup`'s
constructor in SPEC-056). The member list makes the four vectors from (0.0, 0.0, 0.0) and the four pointers null. The id vector
is not in the list: its inline default constructor runs in declaration order, between the fail text and the title. That is why
the title's store comes after it. The body has two statements: an inline allocator setter (the game-object memory, 9), then an
inline "set fixed size" with a named constant, 20. That setter reserves that many entries (an out-of-line call) and then sets the
grow step to 0 so the vector never grows.

## 2. `TODObject` constructor 0x005EC9B0 (254 bytes, `ret 8`)

**Layout.** `TODObject` derives from `GameSetObject` (table 0x0075A7DC). Bytes and words used here: three flag bytes at +0x30, +0xB8 and +0xC8 (pausing
the time of day, applying only the environment data, raining; which byte is which is not settled here), +0x34 the speed (`float`), +0x38 and +0x3C the hours and minutes, +0x40 to +0x4C four `float` hours for the pre-lit
brightness, +0x88 to +0x9C six clear-weather pointers and +0xA0 to +0xB4 six rainy-weather pointers, +0xBC the rain amount (`float`), +0xC0 and +0xC4 the rain's start and end
transitions in frames. The singleton pointer is the global 0x0082B384.

Record 0x007B2FA4, handler 0x00717258, one state: the base part (`GameSetObject::~GameSetObject`, 0x00442C20).

1. `GameSetObject::GameSetObject` (0x00442A90) with (name, allocator).
2. `eax` = 0. Byte +0xC8 = 0, byte +0xB8 = 0, byte +0x30 = 0. The table. +0x34 = 300.0.
3. The six pairs: +0x88 and +0xA0, +0x8C and +0xA4, +0x90 and +0xA8, +0x94 and +0xAC, +0x98 and +0xB0, +0x9C and +0xB4, each pair
   in that order, = 0.
4. Frame state 0 (from `eax`). The addresses of a local, of +0x3C and of +0x38 are pushed; +0x40 = 6.0, +0x44 = 12.0, +0x48 =
   18.0, +0x4C = 21.0; the cdecl 0x00461AE0 (+0x38's address, +0x3C's address, the local's address).
5. +0xC0 = 100 and +0xC4 = 100 (from `eax`); +0xBC = 0.3; the call's three arguments are cleaned (`add esp, 0xC`) after these
   stores. The global 0x0082B384 = this. Return this.

**How the source is written.** The member list only names the base; everything else is assigned in the body, in this order:
an assertion that no other time-of-day object exists (compiled out), the three flags (environment data only, raining, paused, all false), the
speed, then a `for` loop with an `int` index up to a named constant
(6) that sets the clear and the rainy pointer of each pair to null (unrolled, pair by pair), then the four pre-lit hours as
separate statements, then a call of a member that copies the renderer's current time into the hours and minutes. That member is
defined further down the same source file, takes no arguments and is inlined. Its body declares an `unsigned` seconds local and
calls the renderer's "get the time of day" function with the hours, the minutes and that local, all by reference. Last come the
rain amount, the two transition counts and the singleton store. The compiler moved the three flag stores in front of the table
store and spread the stores around the call.
