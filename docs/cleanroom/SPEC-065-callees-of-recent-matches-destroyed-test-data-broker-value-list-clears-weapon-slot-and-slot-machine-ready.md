# SPEC-065: callees of recent matches (1): the "is destroyed" test, the data broker's value post, two list clears, a character slot lookup and the slot machine's ready test, 6 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-12.
**Outside material read:** for 0x005143A0 only, the game-object layer C++ source that SPEC-062 to SPEC-064 used (the AI
"sundry tasks" source), in the copy kept on the contributor's own computer. The other five functions are engine, front-end or
character-inventory code whose source the copy does not hold, or could not be found in it; they are described from the game's
bytes only.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** build from this page, the repository and your own copy of the game. Do not open the material. Names
follow SPEC-033's rules. The wording is the examiner's own.

**Why these.** The functions matched most recently (the 181 entries the registry gained from the SPEC-023 round to the 42-match
import of 11 December 2026) call 14 functions that are still open and that no spec covered. This page takes six of them; the
other eight (0x004957F0, 0x004FF480, 0x0048DB60, 0x0053FAB0, 0x00564DA0, 0x005AAB50, 0x005ED200, 0x0062E510) follow.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Function | Called by (recently matched) | Section |
| :--- | :--- | :--- |
| 0x005143A0 (filed under no class; a static of `AITask_DestroyObject`) | 0x0053C020 (`AICommands::Cmd_Engage`) | 1 |
| 0x00431160 (the data broker) | 0x0056FB60, 0x0058ADB0 (`SniperState`), 0x005A1860 (`GameOverHUD`), 0x005AF920 (`MissionFailHUD`) | 2 |
| 0x00700A90, 0x007006E0 (front-end lists) | 0x00700AD0 | 3 |
| 0x0053F9C0 (a character's slot lookup) | 0x00541680 | 4 |
| 0x005C1EE0 (the slot machine screen) | 0x005C0C80 | 5 |

**6 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Is a game object destroyed

**0x005143A0 (115 bytes, cdecl, one argument O).** Returns a byte (from `al`, though some paths set all of `eax`).

1. V = the run-time cast (0x007027CC) of O from `GameObject` (0x007B8C8C) to `VehicleObject` (0x007C9160); clean 0x14.
2. V found: A = 0x00636650 on V (its active object). When A is not null and 0x00636FC0 on A gives 0 (no health left), return 1
   (`mov eax, 1`); otherwise return 0 (`xor eax, eax`). Each return has its own `pop esi`.
3. V not found: P = the cast of O to `StatePropObject` (0x007BA6C8). P found: return the opposite of P's slot 36 (+0x90, "has
   health"), made with `neg al`, `sbb eax, eax`, `add eax, 1`. P not found: return 0 (`xor al, al`).

**How the source is written.** A `static` member function of the destroy-object AI task taking a game object pointer and
returning `bool`. Two `dynamic_cast`s in turn, each in an `if` with its own `return`, then `return false`. The vehicle branch
gets the active object through a member template that returns it already typed (no second cast is made), and returns "the
active object exists and has no health" as one `&&` expression; the "has health" test there is non-virtual. The prop branch
returns the negation of the prop's virtual "has health".

## 2. Posting a value to the data broker

**0x00431160 (123 bytes, `ret 0xC`), on the data broker (thiscall).** Arguments: K (a key), B (a byte flag), V (a word).

1. N = `AllocateInHeap` (12 bytes, heap 1); one clean of 8.
2. B set: when N is not null, N = (0, V, 1) (stored as +0x04, then +0x00, then +0x08); 0x00430CA0 on this with (K, N); return.
3. B clear: when N is not null, N = (0, V, 0) in the same order; 0x00430CA0 on this with (K, N); return.
4. N null (either way): 0x00430CA0 on this with (K, 0); return. Each of the three paths has its own copy of the call and the
   epilogue.

## 3. Two front-end list clears (filed under `FETextObject` by their caller)

Both work on intrusive lists whose links sit inside the listed objects; 0x006F1600 (thiscall on the list head) unlinks an entry
given the address of its link.

**0x00700A90 (53 bytes, no arguments).** The list head is at +0x18. While the head's first word is not null: E = that word − 8 (the
object; a null E also ends the loop); 0x006F1600 on the head with E + 8; E's slot 0 with 1 (delete). Then +0x20 = 0.

**0x007006E0 (90 bytes, no arguments).** The list head is at +0x24; the link sits 4 bytes into each object. E = (the head's first
word − 4), or null when that word is 0. While E is not null: the next E is read first (from E's link, again − 4 or null), then
0x006F1600 on the head with E + 4 (or 0 for a null E), then E's slot 1 with 1. The null tests around each "− 4" and "+ 4" are all
written out (the compiler did not drop them).

## 4. A character's current slot record

**0x0053F9C0 (75 bytes, no arguments), on a character-like object.** Returns a pointer or null.

1. When neither byte +0x5C6 nor byte +0x5C8 is set, return null.
2. When byte +0x5CD is set, return this + 0x414.
3. When the signed byte +0x5C3 (the index) is negative, or not below the byte +0x5C0 (the count), return null.
4. Return this + 0x64 + 16 × the index (the index sign-extended, shifted by 4). The byte +0x5CD is tested a second time on this path
   (it is clear here), as the compiler laid the tests out.

## 5. The slot machine screen's ready test

**0x005C1EE0 (41 bytes, no arguments).** Returns a byte.

1. When +0x70 is not 4, or byte +0xA0 is set, return 1.
2. When +0xA4 is null, return 0.
3. Return whether the matched 0x0043AED0 on +0xA4 (the picture streamer's "ready") gives 0 (`sete`).
