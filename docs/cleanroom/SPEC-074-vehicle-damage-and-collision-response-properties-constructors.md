# SPEC-074: the vehicle damage properties' and collision response properties' constructors, 2 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-12.
**Outside material read:** the vehicle template's source and header from the game-object layer C++ source used by SPEC-062 to
SPEC-073, in the copy kept on the contributor's own computer (`src`).
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** build from this page, SPEC-066, the repository and your own copy of the game. Do not open the material.
Names follow SPEC-033's rules. The wording is the examiner's own.

Both are `ScriptObject`-derived property records, `ret 8`, (name, allocator), and use the record that fourteen of these
constructors share, 0x007B4BCC (handler 0x00718BA8), one state: the base part (`ScriptObject::~ScriptObject`, 0x00445550). Both
have the same shape:

1. `ScriptObject::ScriptObject` (0x00444D00) with (name, allocator).
2. `edi` = 0; `ecx` = this + 0x20; frame state 0 (from `edi`); the table.
3. The attributes record at +0x20: its out-of-line constructor (no arguments).
4. A run of stores, all from `edi` unless said otherwise. The saved frame link is loaded into `ecx` part way through the run (at
   the point given below), before the last stores.
5. Return this.

**How the source is written.** In both, every member after the base is either the attributes record (an out-of-line constructor),
a plain pointer or `float` named in the member list, or a member whose default constructor is inline and stores 0: the
script-object pointer wrappers (SPEC-063) and, in the second class, a small nested record. The constructor bodies are empty.
The stores follow the members' declaration order; the member list names only the plain members.

## 1. `VehicleDamageProperties` constructor 0x0062EA10 (248 bytes)

Table 0x00762494; attributes constructor 0x004CCB90.

| Offset | Member | Value | How it is set |
| :--- | :--- | :--- | :--- |
| +0x58 | wrapper (damage effect properties) | 0 | default constructor |
| +0x5C | `float`, explosion drawing scale | 1.0 | member list |
| +0x60, +0x64 | wrappers (explosion template, water explosion template) | 0 | default constructors |
| +0x68 to +0xA0 | fifteen text pointers: the names of the explosion template, water explosion template, damage scale, collision response, slide effect trigger, damage effect, damage feedback, collision feedback, kamikaze, water spray, exhaust, sinking, dirt build-up, lights template and in-water properties | null | member list |
| +0xA4 to +0xD0 | twelve wrappers for the named properties | 0 | default constructors |

The saved frame link is loaded right after the +0x58 store, before the +0x5C store.

## 2. `VehicleCollisionResponseProperties` constructor 0x0062EF10 (256 bytes)

Table 0x00762764; attributes constructor 0x004CDDD0. The member list names only the base.

+0x9C to +0x108 hold **fourteen copies of a small nested record** of two words: a text pointer (the properties' name) and a
script-object pointer wrapper (the properties found by that name). Each record's default constructor sets the name to null in its
member list and has an empty body; it is defined in the source file but inlined here; the wrapper's default constructor stores
0. So 28 words are cleared, in member order: the records for the wall world, non-wall world, soft non-wall world and high-impact
world responses, player to traffic, traffic to player, player against mission, mission to traffic, traffic to mission, traffic
against traffic, prop to vehicle, character to vehicle, normal to destroyed vehicle and destroyed to normal vehicle.

The saved frame link is loaded after the +0xCC store, before +0xD0.
