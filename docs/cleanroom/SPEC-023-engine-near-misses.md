# SPEC-023: source shape of engine near misses (math, core memory, core debug, core string)

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-10.
**Outside material read:** the leaked 2003 development source of The Simpsons: Hit & Run (engine libraries)
(the math library, the core library's memory, debug and string files; the game layer was searched only for
the class and script-command names of section 5).
**Checked against:** the PC 1.00.2 game's own code at the addresses given (disassembled from the
repository's copy of `Scarface.exe`). Where the 2003 text and the game disagree, this page says what the game
does and marks it "the game differs here". Where a shape below is marked **compiled**, the examiner compiled
its own test text of that shape (written from this page's description, not from the material) in a scratch
folder outside the repository with the project's compiler and `portal/verify.py`, and the verifier printed
`VERIFIED` for the address. No compiled or test file was put in the repository.
**For the implementer:** build from this page, the repository and your own copy of the game. Do not open the
material. Names are the game's own strings, run-time type names, public API names, or names
`reports/names.json` already has; functions are named by address; members by offset; the wording is the
examiner's own. Float constants are given as value and bit pattern, with an address where the game reads
them from memory.

Conventions: "the vector type" and "the matrix type" are the repository's `math::Vector` and `math::Matrix`
(`float m[4][4]`, row-major, `m[r][c]` at `+(r*16 + c*4)`). "The sine-cosine helper" is the repository's
inline `SinCos(float angle, float* sine, float* cosine)` with the `fsincos` block (COMPILER_NOTES line 382).
"The absolute-value helper" is the repository's inline `Abs(float)` used by the matched 0x00563D30 (takes
the float **by value**, clears bit 31 of its own parameter in place through an `int` cast, returns the
parameter).

---------------------------------------------------------------------------------------------------

# 1. 0x006616D0 (296 bytes, `ret 8`): matrix fill from an axis and an angle

`void (const vector& axis, float angle)`, non-virtual member of the matrix type (`ecx` = this). Called from
0x00417AB0, 0x0060F1F0, 0x00675970, 0x006C6350, 0x006C8610.

## 1.1 The 2003 counterpart does not carry over

The 2003 matrix file has a member with this signature (the one `reports/names.json` lists as the axis-and-
angle fill, "still open"). Its body is a different algorithm: it normalises the axis into a local vector,
takes the sine and cosine of **half** the angle, builds the four components of a rotation quaternion, and
fills the 3x3 from twelve named products (the usual quaternion-to-matrix expansion, `1 - 2(yy+zz)` and so on).
**The game differs here completely:** Scarface's body has no normalisation call, no half angle and no
quaternion. It is the direct axis-angle (Rodrigues) form with the sine and cosine of the **negated full
angle**, plus a small-angle early exit that the 2003 text does not have. Nothing of the 2003 body helps
beyond the use of the sine-cosine helper. What follows is read from the bytes and was **compiled** (296/296,
default flags, which for this address are `/G7`).

## 1.2 Source shape, statement by statement

1. `if` (the absolute-value helper applied to `angle` `<=` 0.00001f): a block that assigns the nine elements
   of the upper-left 3x3, one plain assignment each, in row order (`[0][0]`=1.0f, `[0][1]`=0, `[0][2]`=0,
   `[1][0]`=0, `[1][1]`=1.0f, `[1][2]`=0, `[2][0]`=0, `[2][1]`=0, `[2][2]`=1.0f), then `return;`. Row 3
   and column 3 are not touched. 0.00001f is read from **0x00768A18** (0x3727C5AC). The `<=` is what gives
   `test ah, 0x41; jp` with the identity block falling through.
   * The `and byte ptr [esp+7], 0x7F` form of the absolute value (copy the parameter to a stack slot, clear
     bit 7 of its top byte, `fld` it) is what the repository's in-place helper compiles to under `/G7`; under
     `/G6` the same text gives `and eax, 0x7FFFFFFF` instead. A helper that copies the bits into a separate
     `unsigned` local and returns that reinterpreted (the 2003 library's own form) compiles worse here; use
     the repository's form.
2. **Three `float` locals** for the axis components, initialised from the axis's x, y, z (one declaration
   with three initialisers; three separate declarations compile the same). **Not a local of the vector type.**
   This is the fix for the stack slots: with three scalars the compiler puts them at `[esp]`, `[esp+4]`,
   `[esp+8]` and packs the absolute-value temporary into `[esp+4]` (y's slot, dead until later), exactly as
   the game does. With a vector-type local (implicit or user copy constructor, or the three-float
   constructor) the vector lands at `[esp+0xC..0x14]` above the helper's parameters, the temporary goes to
   `[esp]`, and every stack operand after that is off.
3. Two `float` locals, sine then cosine, in one declaration without initialisers.
4. The sine-cosine helper with (`-angle` — unary minus on the parameter, written directly as the argument —,
   address of sine, address of cosine). The compiler puts sine in the dead `axis` parameter slot
   (`[esp+0x1C]`) and cosine in the dead `angle` slot (`[esp+0x20]`); the helper's own three parameters are
   at `[esp+0xC]` (sine pointer), `[esp+0x10]` (cosine pointer), `[esp+0x14]` (the negated angle).
5. A `float` local **t** = `1.0f - cosine` (1.0f read from **0x00763FFC**, 0x3F800000).
6. Nine assignments, **in this order** (this order matters: written in row-major order, only 65 of the 94
   instructions line up):
   * `[0][0]` = t·x·x + cosine; `[1][1]` = t·y·y + cosine; `[2][2]` = t·z·z + cosine;
   * `[0][1]` = t·x·y + sine·z; `[1][0]` = t·x·y − sine·z;
   * `[0][2]` = t·x·z − sine·y; `[2][0]` = t·x·z + sine·y;
   * `[1][2]` = t·y·z + sine·x; `[2][1]` = t·y·z − sine·x.

   Each product written left to right without extra parentheses (`t*x*x`, `t*x*y`, `sine*z`). The compiler
   rearranges these products itself: written this way it produces the game's `x·t·x`, keeps `y·t` on the x87
   stack for `[0][1]`/`[1][0]`, and spills `t·z` to `[esp+0xC]` for the four `z` terms. The examiner tried
   other operand orders inside the products (`t*y*x`, `(x*t)*x`, `(t*z)*z`, `z*sine`) and parenthesised
   groupings: with scalar locals they all give the same bytes, so only the scalar locals and the statement
   order above are load-bearing. (With a vector local, by contrast, `t*a.x*a.x` is rearranged to `x·x·t`;
   that was the other half of what the writer was stuck on.)

No other locals; no `else`.

---------------------------------------------------------------------------------------------------

# 2. 0x00402F30 (67 bytes, `__cdecl`, one stack argument): 4x4 filled with diag(−1, 1, −1, 1)

**Not in the material.** No 2003 engine or game function fills a matrix with this pattern: the 2003 matrix
library's fills use other zero chains (its identity writes the sixteen elements row by row; its 3x3 identity
and its scale fill chain the off-diagonal zeros in a different order), and the only −1 matrix in the 2003
game code is a static mirror object built by the sixteen-float constructor, which compiles to row-order
stores. Its only caller is 0x0040C180 (pushes the address of a stack matrix, cleans 4 bytes, ignores
`eax`).

What the bytes show (store order, all through `eax` = the argument): `[0][0]` ← 0xBF800000 (immediate), then
`ecx` = 0 and `edx` = 1.0f are set up, `[1][1]` ← `edx`, `[2][2]` ← 0xBF800000, then twelve zero stores in the
order `[3][2]`, `[3][1]`, `[3][0]`, `[2][3]`, `[1][3]`, `[0][3]`, `[2][1]`, `[1][2]`, `[2][0]`, `[0][2]`,
`[1][0]`, `[0][1]`, then `[3][3]` ← `edx`. `eax` still holds the argument at `ret`.

The examiner's experiments (none reached a match; best 58/67 bytes):

* The twelve zeros are **one chained assignment** written in the order `[0][1] = [1][0] = [0][2] = [2][0] =
  [1][2] = [2][1] = [0][3] = [1][3] = [2][3] = [3][0] = [3][1] = [3][2] = 0.0f` (a chain stores right to
  left, IDIOMS I56). With the statements `[0][0] = -1; [1][1] = 1; [2][2] = -1;` that chain; `[3][3] = 1`,
  every store comes out in the game's order and only the position of the first store differs: the compiler
  sets up `ecx`/`edx` before the `[0][0]` store, the game after it.
* No other order of those five statements does better (all 120 tried), and the same 58 bytes come from: a
  free function taking the matrix by reference or by pointer, a by-value return through a constructor that
  takes the four diagonal values, an inline member that takes three or four diagonal values by value, `int`
  literals, and `/G5`, `/G6`, `/G7`. Writing `[0][0]` and `[2][2]` as one chain stores `[2][2]` first (46
  bytes).

So the zero chain and the statement order are settled; what places the first store ahead of the register
set-up is still open.

---------------------------------------------------------------------------------------------------

# 3. 0x006DEC30 `rErrorMessageBox` (84 bytes) and 0x006DEC10 `rAssertThreadProc`

Both names are already in `reports/names.json`. The 2003 counterpart is in the core library's debug file
(Win32-only part).

## 3.1 The thread procedure 0x006DEC10 (already matched)

A file-`static` `__stdcall` function taking the Win32 thread parameter (a `void*`) and returning a `DWORD`:
one `return` of `MessageBox` with a null owner window, the parameter cast to the text pointer, the caption
"Internal Error" (0x007718F8), and the style `MB_ABORTRETRYIGNORE | MB_ICONEXCLAMATION | MB_SETFOREGROUND |
MB_TASKMODAL` (0x12032).

## 3.2 The message box function 0x006DEC30, source shape

A file-`static` function (internal linkage, no calling-convention keyword), returning `DWORD`, one parameter:
the message text as a `const char*`.

1. A `DWORD` local for the thread id, declared first, no initialiser (its only use is its address).
2. A `HANDLE` local initialised from `CreateThread` with: a null security pointer, the stack size 1024
   (0x400), the thread procedure 0x006DEC10, the text with its `const` cast away (`const_cast` to `char*`),
   0 creation flags, and the address of the id local.
3. A `DWORD` local for the result, initialised to `STILL_ACTIVE` (0x103).
4. `while` (result `==` `STILL_ACTIVE`): `GetExitCodeThread` with (the handle, address of the result);
   then `Sleep(0)`. (A plain `while`; the compiler rotates it into the game's bottom-tested loop. `do/while`
   compiles the same; a `for` swaps which import goes in `edi`/`ebx`.)
5. `return` the result.

The handle is never closed (no `CloseHandle`), as in the game.

## 3.3 Why `ecx`, and the one remaining register

**The game passes the text in `ecx`** (its only caller, 0x006DED30, does `lea ecx, [esp]; call`) and returns
with a plain `ret`. That is the custom register convention whole-program optimisation gives a `static`
function: the 2003 text declares it `static` with no convention keyword. Compiled as an ordinary file
(without `/GL`), declaring it `__fastcall` reproduces the convention, and the whole body then matches
**except one register**: the compiler takes the address of the result for `GetExitCodeThread` with
`lea ecx, [esp+0xC]; push ecx`, the game with `lea edx, ...; push edx`. None of these changed it: `do/while`,
`for`, an unused `BOOL` local for the call's result, a `__thiscall` member with the text as `this`, `/G6`,
`/G7`, `/Ox`, `/Oi`. The examiner could not run the `/GL` path here (`portal/tools/ltcg_verify.py` stops
with "wibo: call reached missing import lstrcmpiA"); COMPILER_NOTES says it needs a newer wibo or Windows.
The likely answer is that function written as above (`static`, no keyword) together with its caller
0x006DED30 in one file, checked with `--flags "... /GL"`: the register choice inside a custom-convention
function is the whole-program code generator's.

---------------------------------------------------------------------------------------------------

# 4. Core memory functions

## 4.1 0x006DC5E0 (108 bytes, `__cdecl`, `void`): register an allocator in the tree

The 2003 counterpart is the core memory manager's "register allocator" free function. The node table and
its neighbours (all already matched or named):

* The tree node is 16 bytes, members in this order: +0x0 the allocator interface pointer, +0x4 first child,
  +0x8 next sibling, +0xC parent (all pointers; the matched 0x006DC570 calls them allocator, firstChild,
  nextSibling, parent).
* `g_AllocatorTreeNodes` at **0x0085A240** has **129** entries (the init 0x006DC2F0 loops to 0x810 bytes).
* **0x0085AA50 is the tree's root node** (16 bytes; 0x006DC2F0 fills its four fields; 0x006DC500 and
  0x006DC520 pass its address as the root to the recursive find). `reports/names.json` currently calls this
  address `g_pRadMemoryAllocator_Malloc`; that is wrong: the malloc allocator pointer is the root's first
  field, and the separate global written once in 0x006DC2F0 at 0x0085A238 is the likelier home of that name.
  The matched 0x006DC570 already declares 0x0085AA50 as a node ("the tree's root").

**Parameters:** (allocator index `int`, parent index `int`, allocator interface pointer). The interface is a
class whose first virtual is the add-reference call (`call [eax]`).

**Source shape** (**compiled**, 108/108, default flags):

1. `if` (the table entry for the allocator index: its allocator field `!=` the root node's allocator field):
   call 0x006DC570 with the allocator index. **The game differs here:** 2003 has only an assertion at this
   point that the slot still holds the malloc allocator; Scarface unregisters an occupied slot first
   (IDIOMS I38's pattern) and compares with the root's field, not with a separate global. Write the
   comparison with the table indexed directly (`table[index].field`), not through the pointer local of
   step 2: declaring that local first and testing through it gives 13/108.
2. A node-pointer local for the new node = address of the table entry for the allocator index.
3. A node-pointer local for the parent, declared **without initialiser**, then:
   `if` (parent index `==` 128) it becomes the root's address; `else` a block: it becomes the address of the
   table entry for the parent index, then a nested `if` (that entry's parent field `== NULL`) makes it the
   root's address. **The game differs here:** 2003 takes the parent entry's address unconditionally first and
   then has the single "parent field is null → root" test; the 128 test is Scarface's. Writing the 2003
   arrangement plus `||` (address first, then `index == 128 || field == NULL`) gives 35/108; a conditional
   expression or an "initialise to root, overwrite" form are worse.
4. The engine's inline add-reference helper: an inline free function taking (the interface pointer, a
   `void*` owner that it casts to `void` and ignores), whose body is one call of the interface's first
   virtual. Called with (the interface parameter, `NULL`). No null test on the interface.
5. Five assignments in this order: new node's allocator = the interface; new node's first child = `NULL`;
   new node's parent = the parent local; new node's next sibling = the parent's first child; the parent's
   first child = the new node. (The game stores +0xC before +0x4: the compiler's scheduling of this order.)

## 4.2 0x006E13B0 and 0x006E0C80: `core::MemoryDlAllocator`, aligned and plain "get memory"

0x006E13B0 (117 bytes, `ret 8`) is the aligned get-memory virtual (vtable 0x00771AD4 + 0x1C, i.e. table
entry at 0x00771AF0); 0x006E0C80 (133 bytes, `ret 4`) is its unaligned twin (entry at 0x00771AE4). The 2003
counterpart is the Doug Lea heap allocator struct of the core memory files (its two get-memory members and
an inline "make this heap's state current" member). **The game differs a lot here**: Scarface's class has
other members, two more globals, and keeps running byte totals. Shapes below are **compiled** (both
VERIFIED, default flags `/G6`).

### The members used (Scarface layout, by offset)

| Offset | Type | Use |
| :--- | :--- | :--- |
| +0x10 | `unsigned int` | start of the heap's memory |
| +0x14 | `unsigned int` | end of the heap's memory |
| +0x18 | `unsigned int` | size of the heap's memory |
| +0x1C | `unsigned int` | the heap's "break" pointer (its address is published, not its value) |
| +0x20 | `unsigned int` | Scarface-only, published to 0x0085CD54 |
| +0x24 | pointer | the heap's allocator-state block (2003 embedded the state in the object; **the game differs here**: Scarface keeps a pointer) |
| +0x28 | `unsigned int` | number of live allocations |
| +0x2C | `unsigned int` | bytes in use (Scarface-only) |
| +0x30 | `unsigned int` | high-water mark of bytes in use |
| +0x34 | `unsigned int` | Scarface-only, published to 0x0085CD50 |
| +0x45 | `bool` | Scarface-only; when false the plain get-memory calls 0x006E0D10 on each new block |

(+0x0 vtable; +0x4..+0xC belong to the bases, not used here. 2003's member order was start, high-water,
end, size, break, state, count; the game differs here.)

### The globals (data order = 2003 declaration order where 2003 has them)

0x0085CD3C current state pointer, 0x0085CD40 start, 0x0085CD44 size, 0x0085CD48 end, 0x0085CD4C pointer to
the break word, then Scarface's two: 0x0085CD50, 0x0085CD54. **Declare all seven as file-scope `static`
variables of this file** (internal linkage). That is what lets the compiler load the members ahead of the
global stores as the game does (`mov ecx,[esi+0x10]; mov edx,[esi+0x14]; mov eax,[esi+0x24]` before the
first store). Declared `extern`, each store follows its own load and the opening fourteen instructions come out in another order. (2003
had the four engine-heap globals as ordinary external variables initialised to 0; a whole-program build
would have the same effect as `static`; `static` is what matches here.)

### The inline "make current" member

A `void` member with no parameters, defined in the class body, seven assignments in this order: state
pointer global ← +0x24; start ← +0x10; end ← +0x14; break-pointer global ← the **address** of +0x1C;
size ← +0x18; 0x0085CD50 ← +0x34; 0x0085CD54 ← +0x20. (2003's order for its five is the same: state,
start, end, break address, size.) Other orders were not tried; this one verifies.

### 0x006E13B0, aligned get-memory: `void* (unsigned int size, unsigned int alignment)`

1. The "make current" member.
2. A `void*` local initialised from 0x006E1430 called with (**alignment, size**) — the callee takes them in
   that order (it is the heap's aligned allocate, a `__cdecl` free function).
3. `if` (the local `!= NULL`): three statements in this order:
   * bytes in use `+=` the size word stored just before the block with its two low bits cleared (read the
     `unsigned int` at the block pointer minus one word, `& ~3`); this is the public dlmalloc header
     convention (chunk size of the block's header);
   * high-water `=` (bytes in use `>` high-water) `?` bytes in use `:` high-water — a conditional
     expression on the members;
   * count `++`.
   (2003 had only the count increment and a memory-monitor call here, plus an `else` with a debug print
   when the size is non-zero; none of that is compiled in the game.)
4. `return` the local.

### 0x006E0C80, plain get-memory: `void* (unsigned int size)`

The same, with 0x006E0D40 (one argument, the size) as the allocate call, and one more statement at the end
of the `if` block: `if` (`!` the +0x45 flag) call 0x006E0D10 with the block (a `__cdecl` free function,
result unused).

The free-memory member 0x006E0BB0 (200 bytes) uses the same "make current" member (the same seven stores
appear in it) and subtracts the chunk size from +0x2C before freeing; when the count reaches zero it resets
the break word from +0x0C and clears the state block (`rep stosd` of 0x114 dwords at +0x24's target, keeping
its second word) — Scarface-only behaviour, not described further here.

---------------------------------------------------------------------------------------------------

# 5. Checked quickly: not in the material

* **0x0040A6A0** (26 bytes), **0x00401B40** (60 bytes): not in the material. Hit & Run's engine has no
  class with these members; SPEC-022 Part 2 already describes both from the bytes. (For 0x00401B40 the
  remaining difference in the examiner's own tries is only that the game pushes `edi` before the first
  test and the compiler pushes it after; a pointer local to +0x60 declared after the chosen-object local
  gives 48/60.)
* **0x00419570** `LocomotionAction` constructor: not in the material. Hit & Run's action classes
  (a task-based sequencer with a walker-locomotion slave action) have no class of this shape and no
  `LocomotionAction` or `LayeredAnimationAction`.
* **0x0040B270, 0x0040B2C0** (`SetMaxNPCTwoHandedWeaponUpperBodyTwistAngles`,
  `SetMaxNPCOneHandedWeaponUpperBodyTwistAngles`): no "UpperBodyTwist" anywhere in the material.

---------------------------------------------------------------------------------------------------

# 6. One more engine function that carries over unchanged

## 6.1 0x006DE7A0 `radStringMatchesWildCardPattern` (123 bytes, `__cdecl`) — already named in names.json

The 2003 core string file's free function carries over exactly (**compiled**: VERIFIED with the default
flags and with `/G7`; the game's two recursive calls are the compiler's peeling of one call in a loop).
Shape:

* `bool (const char* string, const char* pattern)`.
* Locals: two `int`s declared together (the current pattern character, the current string character), then a
  `const char*` copy of the pattern's start that is never used again.
* One `while (true)` loop whose body is, in order:
  1. the pattern character `=` `*pattern`; the string character `=` `*string` (plain `char` reads, so
     sign-extended: `movsx`);
  2. `if` (pattern character `== '\0'`): a nested `if` (string character `== '\0'`) `return true;` `else`
     `return false;`;
  3. `if` ((string character `== '\0'`) `&&` (pattern character `!= '*'`)) `return false;`
  4. `if` (pattern character `== '*'`): advance `pattern` (postfix `++` as a statement); `if` (`*pattern ==
     '\0'`) `return true;`; then an inner `while (true)` whose body declares a `bool` local initialised from
     the recursive call with (string, pattern), returns `true` if it is set, returns `false` if `*string ==
     '\0'`, and advances `string`;
  5. `if` (pattern character `== '?'`): a block declaring a `char` local initialised from `string[0]`
     (never read), advancing `pattern` then `string`, and `continue;`
  6. `if` (string character `!=` pattern character) `return false;`
  7. advance `pattern`, then `string`.
* No statement after the loop.

---------------------------------------------------------------------------------------------------

# Questions from the implementer

Notes from the writing session (Claude (AI assistant), for RRutherrfordd, 2026-12-10). It took only this page,
the repository and the game's code, and never opened the material.

**Matched from this page (MATCH, every address checked):** 0x006616D0 (section 1, first try from the page),
0x006DC5E0 (4.1), 0x006E13B0 and 0x006E0C80 (4.2). 0x006DE7A0 (section 6) was already matched.

**Still open:** 0x006DEC30 (section 3): the `/GL` check could not be run in this session either. 0x00402F30
(section 2). Section 5's functions are not in the material.

**On 0x0085AA50 (4.1):** the 32-bit value at that address is the root node's first field, which is the
malloc allocator pointer the 2003 name stands for, so `reports/names.json`'s name still describes what the
matched 0x006DC570 reads there (at +0x49); the matched 0x006DC5E0 declares the whole 16-byte root node at the
same address. Left as it is.

