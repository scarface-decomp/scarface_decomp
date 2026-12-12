# SPEC-072: the prop spawn object's constructor and destructor, 2 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-12.
**Outside material read:** the prop spawn object's source from the game-object layer C++ source used by SPEC-062 to SPEC-071, in
the copy kept on the contributor's own computer (`src`).
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** build from this page, the repository and your own copy of the game. Do not open the material. Names
follow SPEC-033's rules. The wording is the examiner's own.

**Layout.** `PropSpawnObject` derives from `SpawnObject` (table 0x0075C634). The base keeps the cleanup policy as a signed byte at
+0x76 (1 means "delete the spawned object with its spawner"). The class adds, in declaration order:

| Offset | Type | Initial value |
| :--- | :--- | :--- |
| +0x78, +0x7C, +0x80 | three text pointers (what to spawn: name, script class, type) | null |
| +0x84, +0x88 | respawn count, respawn time | 0, 0 |
| +0x8C | the spawn policy, an enumeration | 0 ("when the spawner is made") |
| +0x90 | the child, a script-object pointer wrapper | made with null |
| +0x94 | `float`, time until respawn | -1.0 |
| +0x98 | the mission key | a copy of the global 0x0082BAE4 (the "any mission" key, a global constant, not a literal) |
| +0x9C | the package key | 0 |
| +0xA0 | `int`, the spawn count | 0 |
| +0xA4 | the stage, one byte | 1 |
| +0xA5 bits 0 to 3 | one-bit `bool` bit-fields: enabled, a "killed" event pending, a "mission start" event pending, **remove from the list on delete** | true, false, false, true |

Bits 4 to 7 of +0xA5 belong to no listed member, so the byte is read, masked with 0xF9 and or-ed with 9.

All prop spawn objects are kept in one array that the class's static function 0x005FD280 returns (a pointer to begin, end,
capacity).

Both functions use record 0x007B366C (handler 0x00717868), one state: the base part (`SpawnObject::~SpawnObject`, 0x00604340).

---------------------------------------------------------------------------------------------------

## 1. Constructor 0x005FD820 (225 bytes, `ret 8`)

1. `SpawnObject::SpawnObject` (0x00604520) with (name, allocator).
2. `edi` = 0; 0 is pushed; frame state 0; the table; +0x78 to +0x8C = 0; the child wrapper is made with null (0x004BF590 on +0x90).
3. Byte +0xA5 is loaded and the mission key global read; +0x94 = -1.0; +0x98 = the key; +0x9C = 0; +0xA0 = 0; byte +0xA4 = 1; byte
   +0xA5 = (old & 0xF9) | 9.
4. A = 0x005FD280. When A's end is below its capacity: the end grows by 4, and when the old end was not null this is stored
   there. Nothing is done when the array is full. The two outcomes each have their own epilogue (the stored-in path returns
   from inside the test).

**How the source is written.** All members are in the member list, which names them in another order; the stores follow the
declarations (the table above). The child is a
script-object pointer wrapper made from null, so its constructor from a pointer is called (out of line). The body is one statement:
the static array getter's array gets this pushed onto its end through the array's inline "push back", which never grows the
array.

## 2. Destructor 0x005FD920 (293 bytes, no arguments)

1. The table. Frame state 0 (a full word). The unmatched 0x005FD5E0 on this (stop updating).
2. When bit 3 of +0xA5 is set: A = 0x005FD280. Walk from A's begin to its end (a seven-byte `lea esp, [esp]` pads the loop) looking
   for this. When found: every word after it moves down one place (a short copy loop through `ebx`), and A's end goes back by 4
   (`add dword [eax+4], -4`). Then stop.
3. `ebx` = -1. When `LookUpHandle` of the child's handle (+0x90) is not null:
   a. the child's 0x0065AE30 with 0 (set its spawner to none; the function is listed in `reports/names.json` under another
      class's name);
   b. the child's +0x94 = this cleanup policy byte, sign-extended (an inline setter);
   c. when the policy byte is 1: `ScriptObject::Delete` (0x00444DE0) on the child, and when the spawn policy +0x8C is 0, the spawn
      count +0xA0 is reduced by adding `ebx` (-1). Otherwise the child's slot 19 (+0x4C) with 1 (put it to sleep).
   d. The child wrapper is set to null (0x004BF5B0 with 0).
   Every use of the child looks its handle up again.
4. The matched 0x005FD590 on this (save the state).
5. Frame state -1, stored from `ebx`. `SpawnObject::~SpawnObject`.

**How the source is written.** The first statement is a call of a member that stops the object's updates. Then an `if` on the
"remove from the list" flag, inside which the list pointer, a begin iterator and an end iterator are three locals, and a `while`
loop compares each element with this; on a match the array's inline "erase at iterator" runs and the loop is left with `break`.
The child block reads the child through the wrapper's inline arrow each time: it clears the spawner, copies this object's
cleanup policy to the child through two inline accessors (the getter widens the signed byte to the enumeration), and on "delete
with spawner" deletes the child with the non-virtual delete and, when the spawn policy is the first value, decrements the
spawn count (`--`). Otherwise it puts the child to sleep through a virtual setter with `true`. After the `if`/`else` the wrapper is
assigned null. The body ends with a call of a member that saves the state. The compiler keeps -1 in `ebx` both for the decrement
and for the final frame-state store.
