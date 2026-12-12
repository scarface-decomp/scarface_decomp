# SPEC-061: gaze cone tests, the stimulus table, shark spacing, following a path, attract and cover members, intimidation, vocal records, facing and the helicopter task, 15 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-060, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** SPEC-033 (position records, vocal records, the action factory), SPEC-034 and SPEC-042 (cone tests),
SPEC-044 (path groups), SPEC-046 (the shark tree) and SPEC-057 (attract points) are used here. Table slots are counted from 0.
`LookUpHandle` is 0x00443A00 (cdecl). The handle-member setter is 0x004BF590 (thiscall, one argument).

**Cones.** The cdecl 0x0050F090 (out, angle) stores cos(angle) (`fcos`) at out; a function-local static made this way is a cone.
The cone test is the cdecl 0x0050EE50 (a character record's address, the other party, the cone's first word, 0), giving a byte; the
character record of a task's character is built in a local by 0x004014A0 on the task's +0x04.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `GlanceAtOvertakingPed` | slot 9 0x004F8B20 | 1 |
| `CheckOutToeToHead` | slots 7 and 9, 0x004F8BE0, 0x004F8CA0 | 1 |
| `AIStimulusTable` | constructor 0x0050CDA0 | 2 |
| `AITask_SharkInteractWithSwimmer` (shared) | slot 41 0x005134E0 | 2 |
| `AICommands::Cmd_FollowPath` | 0x00514420 | 2 |
| `AttractPoint` | slot 13 0x00519590 | 3 |
| `CoverManager` | constructor 0x0051B9B0 | 3 |
| `CoverObject` | slot 30 0x0051C260 | 3 |
| `AITask_ForcedIntimidation` | slot 48 0x00532CD0 | 4 |
| `AITask_CarjackingResponse` | 0x0049B310 | 4 |
| `AICommandMods::Mod_RequestVocal`, `AICommandMods::Mod_Face` | 0x00543C00, 0x005438D0 | 4 |
| `HelicopterAITask` | constructor 0x00557D10, slot 33 0x00558110 | 5 |

**15 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Gaze cone tests

All three have an exception frame for one guarded static only; the prologue reads `fs:[0]` before pushing -1, then reserves 0x18
bytes (the character record). The guard is bit 1 of a word, tested as a byte and set with an `or` of the whole word. Each has two
returns, each restoring the frame itself.

**`GlanceAtOvertakingPed` slot 9, 0x004F8B20 (178 bytes, `ret 8`).** Table 0x0073E97C. Record 0x007AB9C0, handler 0x007105FD.
Arguments: A (a character) and B (the other party).

1. On first use (guard 0x00823684): frame state 0; the static 0x00823680 = 0x004F8860 (no arguments); frame state -1.
2. The character record. When the cone test with (the record, B, the first word of the object the static points to, 0) is false,
   return 0.
3. Return 1 when the unmatched 0x00572FE0 on A with (this task's +0x04) + 0x64 gives non-zero; otherwise 0.

**`CheckOutToeToHead` slot 9, 0x004F8CA0 (185 bytes, `ret 8`).** Table 0x0073E9B0. Record 0x007ABA08, handler 0x0071063D.

1. On first use (guard 0x00823694): the cone 0x00823690 from 0.87266463 (0x3F5F66F3); the angle and the static's address are pushed
   before frame state 0 is stored; one clean of 8; frame state -1.
2. The record; the cone test with (the record, B, the cone, 0). False: return 0.
3. Return 1 when 0x00572FE0 on A with (+0x04) + 0x64 does **not** give 1; otherwise 0.

**`CheckOutToeToHead` slot 7, 0x004F8BE0 (186 bytes, no arguments).** Record 0x007AB9E4, handler 0x0071061D.

1. On first use (guard 0x0082368C): the cone 0x00823688 from 1.2217305 (0x3F9C61AA), as above.
2. When +0x18 is 13 and the expiry timer +0x14 has run out (0x00401220), return 0.
3. The record. The cone test with (the record, `LookUpHandle` (+0x10) + 0x64, the cone, 0); `LookUpHandle`'s argument is cleaned
   together with the cone test's four (0x14). Return 1 when it is true, otherwise 0.

## 2. The stimulus table, shark spacing and following a path

**`AIStimulusTable` constructor 0x0050CDA0 (175 bytes, `ret 8`).** Arguments A and B. Record 0x007AC164, handler 0x00710D8E, three
states: 0 the base part (`ScriptObject::~ScriptObject`), 1 the text at +0x20 (0x0050C750), 2 the part at +0x30 (0x0050C7C0).
`ebp` = 0.

1. `ScriptObject::ScriptObject` (0x00444D00) with (A, B).
2. -1 is pushed; frame state 0; the table 0x0073F07C; 0x004C0260 on +0x20 with -1.
3. +0x30 = 0; +0x34 = -1; 16-bit +0x38, +0x3A = 0, +0x3C = 8, +0x3E = 0. B is pushed; frame state 2 (a byte; state 1 is never
   stored); +0x40 = 0; 0x004C0380 on +0x20 with B. 0x0051EBA0 on +0x20.
4. 0x0C is pushed and +0x34 = B; N = `OperatorNew` (0x0C bytes), used without a null test and outside any frame state: N's +0x00 =
   0x29, +0x04 and +0x08 = 0. +0x44 = N. Return this.

**Slot 41 of `AITask_SharkInteractWithSwimmer` and `AITask_SharkInteractWithBoat`, 0x005134E0 (185 bytes, no arguments).** Twelve
bytes of locals: K (lowest), S and O.

1. When +0x4C (the target's handle) is not 0, only step 4.
2. 0x005132C0 (the target taker, SPEC-046) on this with `LookUpHandle` (+0x58). Slot 47 (+0xBC) on this with (O's address, S's
   address). K = the id (+0x10) of `LookUpHandle` (+0x4C); the tree 0x00823868 is searched (0x006E8E00 with 0x006CD7C0 and K's
   address). K = (the found node's +0x14, or 0) − 1; +0x50 = K as a float × S + O.
3. When the random float (0x004C10F0) is above 0.5 (0x007644EC): +0x54 = 0, then slot 48 (+0xC0) on this and return. Otherwise
   +0x54 = 1.
4. Slot 48 on this.

**0x00514420 (174 bytes, `ret 0x1C`), filed under `AICommands::Cmd_FollowPath`.** Seven arguments A (a path handle), B (a node, -1
for "from the start"), C, and bytes D, E, F, G. `ebx` = 0.

1. When A differs from +0x4C: +0x4C = A; P = 0x00443A30 (A, 0) cast at run time (0x007027CC) from `ScriptObject` (0x007B8C70) to
   `PathGroup` (0x007BF710); one clean of 0x1C.
   * P not null, B is -1: +0x50 = 0x0051EC70 on P; 0x0051EC80 on P; +0x54 = 0x0051ECA0 on P with +0x50.
   * P not null, otherwise: +0x50 = B; +0x54 = 0x0051ECA0 on P with B.
   * P null: +0x4C, +0x50, +0x54 = 0.
2. Always: +0x58 = C; byte +0x7B = E; 16-bit +0x80 = 0; bytes +0x7C and +0x7E = 0; byte +0x7A = F; byte +0x79 = G; byte +0x78 = D
   (stored in that order, the loads interleaved).

## 3. Attract and cover members

**`AttractPoint` slot 13, 0x00519590 (170 bytes, no arguments).** Table 0x00740F1C. 0x00518E30 is `GetInstance` (the manager); each
use below pushes the argument first, calls `GetInstance`, then the method on its result.

1. Bit 2 of byte +0x1E is set.
2. +0x84 = the manager's 0x00518D20 with (0x00673C00 on this). When that is null, +0x84 = the manager's 0x00518D20 with "Bench".
3. The manager's 0x005188D0 (SPEC-057) with this.
4. S = (+0x84)'s +0x38, kept in a local. Q = the unmatched 0x00518430 on this with (a local out's address, 1), a pointer to three
   floats.
5. +0x74 = +0x64 − S × Q.x; +0x78 = +0x68 − S × Q.y; +0x7C = +0x6C − S × Q.z. The products for y and z go through locals; +0x7C is
   stored first, through `eax`; then an `fxch` and +0x74, +0x78.

**`CoverManager` constructor 0x0051B9B0 (186 bytes, no arguments).** Record 0x007ACE80, handler 0x0071199E, three states: 0 the
base part (`FlowClient::~FlowClient`), 1 the list at +0x04, 2 the list at +0x14 (both freed by 0x0051B990). No base constructor is
called. `ebx` = 0.

1. The table 0x00741028; frame state 0. +0x04, +0x08, +0x0C, +0x14, +0x18, +0x1C = 0.
2. 0xC80 and 10 are pushed; frame state 2 (a byte); byte +0x24 = 0; P = `radMemoryAlloc` (10, 0xC80). +0x04 = P; when P is not null
   +0x08 = P and +0x0C = P + 0xC80, otherwise both 0.
3. Q = `radMemoryAlloc` (10, 0x4B0). +0x14 = Q; when Q is not null +0x18 = Q and +0x1C = Q + 0x4B0, otherwise both 0. Each case
   has its own return of this.

**`CoverObject` slot 30, 0x0051C260 (174 bytes, `ret 4`).** Table 0x00741054. The argument T (a direction). Locals: N (three
floats, lowest), P (three floats), M (twelve bytes, highest). The cover manager is the object at the global 0x008239E8.

1. P = +0x54 to +0x5C. When the bits 0x7F0 of +0x74 are not all set: the manager's 0x0051AFC0 with (N's address, this). Otherwise
   N = (0, 0, 1.0).
2. `GameObject`'s slot 30 (0x00442160) with T. The unmatched 0x006627E0 on M with (P's address, T). The unmatched 0x00662610 on M
   with (N's address, N's address).
3. When the bits are not all set: the manager's 0x0051B830 with (this, N's address).

## 4. Intimidation, vocal records and facing

**`AITask_ForcedIntimidation` slot 48, 0x00532CD0 (177 bytes, `ret 4`).** Table 0x00743884. The argument S is the action factory;
its stack slot later keeps a result. 0x18 bytes of locals hold a position record L.

1. A condition on +0x58 is made by the cdecl 0x0052E6A0 (an `AIConditionSemaphoreIsSet`) straight into a reserved argument slot.
   W = 0x0052A840 ("wait until") on S with it.
2. T = 0x00529E40 on S with "StartFastTalk".
3. L's +0x00 = the id (+0x10) of the player's character (0x00825A78), L's +0x10 = 0; 0x004015D0 on L. X = 0x005298C0 (aim at) on S
   with (L's address, the float from 0x005709E0); X is stored into S's argument slot.
4. Y = 0x00529DD0 on S with (this + 0x54, or null for a null this; 0). Z = 0x00529590 on S with (T, Y).
5. 0x005296A0 on S with (0x005296A0 on S with (W, Z, 2), X, 2) is returned.

**0x0049B310 (173 bytes, `ret 0x10`), filed under `AITask_CarjackingResponse`: a vocal record from a text.** Arguments: A (the
text), B (the priority), C (the handling), D (a flag). Record 0x007A93B8, handler 0x0070DFA3, four states: 0 the first name, 1 the
second name (+0x10), 2 and 3 the temporary (cleanup 0x00427200). Sixteen bytes of locals hold the temporary.

1. 0x006EB6A0 on this (the first name). Frame state 0. +0x0C = B. 0x006EB6A0 on +0x10. Frame state 1 (byte). +0x28 = C.
2. D is 0: the temporary = 0x006EB7A0 (A, 0), frame state 2. D not 0: 0x006EB7A0 (A, 1), frame state 3. (Each branch pushes the
   temporary's address itself.)
3. 0x006EB9D0 on this with the temporary. Frame state 1. 0x006EBBD0 on the temporary. Return this.

**0x00543C00 (180 bytes, `ret 4`), filed under `AICommandMods::Mod_RequestVocal`.** The argument C is a character. Layout: +0x08 a
text, byte +0x11. Record 0x007AEE98, handler 0x007135A8, three states: 0 the vocal record V (cleanup 0x0041A6E0), 1 the temporary
(0x00427200), 2 V's first name (0x006EBBD0).

1. V with defaults (0x0041A5A0). Frame state 0. Name it +0x08 with flag 1 (temporary made, frame state 1, copied in, frame state 0,
   temporary destroyed).
2. V's priority (+0x0C) = 1. When byte +0x11 is set, V's handling (+0x28) = 3.
3. 0x00571F50 on C with V.
4. Frame state 2; 0x006EBBD0 on V's second name (+0x10). Frame state -1; 0x006EBBD0 on V's first name.

**0x005438D0 (182 bytes, `ret 4`), filed under `AICommandMods::Mod_Face`.** The argument C is a character; E = 0x00574010 on C (the
AI behaviour). Layout: +0x08 a handle, +0x0C to +0x14 a point. A position record R in the locals.

1. R's words 1 to 4 are set to 0. With a handle: R's +0x00 = it, and 0x004015D0 on R. Without: R = (0, the point, 0), every word
   written again.
2. 0x004FB550 on E with (R's address, 1).
3. With a handle: F = 0x005709E0; Q = the cdecl 0x00571310 (an out's address, R's address, F); 0x0051EB30 on C's +0x26C with (4, Q).

## 5. The helicopter task

**`HelicopterAITask` constructor 0x00557D10 (170 bytes, `ret 8`).** Record 0x007AF294, handler 0x00713928, one state (the base
part, `VehicleAITask::~VehicleAITask`). `ebx` = 0.

1. `VehicleAITask::VehicleAITask` (0x00559310) with the two arguments.
2. 0 is pushed; frame state 0; the table 0x0074664C; the handle setter on +0x28 with 0, then on +0x2C with 0.
3. +0x30, +0x34, +0x38 = 0. 0 is pushed; +0x3C = 200.0; +0x40 = 0.5; the handle setter on +0x44, then on +0x48.
4. +0x4C, +0x54, +0x58 = 0; bytes +0x5C to +0x60 = 0; +0x50 = 1. Return this.

**`HelicopterAITask` slot 33, 0x00558110 (175 bytes, `ret 4`).** The argument A. One local S. Layout: +0x28 the helicopter's handle,
+0x2C the target's handle, +0x54 the mode, +0x58 the wanted mode, bytes +0x5C and +0x5D.

1. Return unless `LookUpHandle` (+0x2C) is not null and its +0x40 is not 0.
2. S = the float +0x284 of 0x00636650 on `LookUpHandle` (+0x28).
3. Byte +0x5D set: 0x00557EC0 on this with 1; then, when S is below 1.0, byte +0x5D = 0. Byte +0x5D clear: when the wanted mode
   differs from the mode, 0x00557EC0 on this with the wanted mode.
4. By the mode (counted down with `sub`): 2 → 0x005580C0 on this with A; 3 → nothing; 4 → when byte +0x5C is set, `LookUpHandle`
   (+0x2C) is called (its result unused) and the function returns through its own copy of the epilogue; anything else → nothing.
