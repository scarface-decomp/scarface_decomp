# SPEC-064: small attract point, intention and vehicle AI members, and five destructors, 10 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source that SPEC-021 to SPEC-034 and SPEC-062 to SPEC-063 used, in the copy
kept on the contributor's own computer (`src`). This round used the sources of the attract point, the idle-action task, the
character's intentions, the vehicle AI and its car and boat behaviours, the AI action tree's non-terminal actions and the
target set.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it. Where the material and
the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** build from this page, SPEC-062, the repository and your own copy of the game. Do not open the material.
Names follow SPEC-033's rules. The wording is the examiner's own. Each function has a **How the source is written** note.

**Why these.** Small open functions of classes the source folder holds, chosen while looking for the callees of the most
recent matches. (A first count of those callees was wrong; the correct list is short and is taken up from SPEC-065.)

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `AITask_PedFlee` | 0x00570BC0 | 1 |
| `AITask_IdleAction` | 0x00517EC0, 0x005184F0 | 1 |
| `VehicleAI` (shared by its behaviours) | slot 32 0x00447FF0 | 1 |
| `CarAIBehavior` | 0x0054C140 | 1 |
| `BoatAIBehaviour` | 0x00548200 | 2 |
| `AITask_IdleAction` | 0x00511590 | 2 |
| `AIActionStrengthenInvariant` | 0x0052BEF0 | 2 |
| `AIActionBinary` | 0x0052B2B0 | 2 |
| `TargetSet` | 0x00528460 | 2 |

**10 functions** are described. Several are filed by the class map under the class that calls them; the notes say whose methods
they are.

---------------------------------------------------------------------------------------------------

## 1. Getters and setters

**0x00570BC0 (8 bytes, no arguments): clear the pedestrian-navigation override.** A method of the character's intentions object
(the object at the character's +0x1B0). Byte +0xB8 = 99 (0x63).

**How the source is written.** One statement: a `char` member is set to a named constant, 99, that means "no override". A
check after it is debug-only and produces nothing. The setter it pairs with stores an enumeration value cast to `char`.

**0x00517EC0 (10 bytes, no arguments): the attract point's average interaction time.** A method of `AttractPoint`. Returns the
`int` at +0x50 of the template that +0x84 points to.

**How the source is written.** A one-line `const` getter returning a field of the template, reached through an inline accessor
that returns the template by reference (its debug check compiles to nothing). The attract point template's fields, in declared
order (all from the source, offsets from the game):

| Offset in the template | Type | Meaning |
| :--- | :--- | :--- |
| +0x30 | float | angle change in degrees, for using |
| +0x34 | float | angle change in degrees, for the approach point |
| +0x38 | float | distance from the use point to the approach point |
| +0x3C | float | attract range |
| +0x40 | float | reservation range |
| +0x44 | float | tolerance |
| +0x48 | int | wait time when busy |
| +0x4C | int | time until retry after busy |
| +0x50 | int | average interaction time |
| +0x54 | enumeration | type eligibility (staff only, non-staff only, irrelevant) |
| +0x58, +0x5C | pointers | the activity template, the template group |
| +0x60 | enumeration | how the group was assigned (none, explicitly, generated) |

**0x005184F0 (19 bytes, `ret 4`): the attract point's direction for using.** A method of `AttractPoint`. The argument is the
hidden return slot (a three-float vector). The matched 0x00518430 on this with (the slot, 0); return the slot.

**How the source is written.** A `const` method returning a `const` vector by value, whose body returns the general "direction
for a purpose" method's result for the first purpose (0, "for using"; 1 is "for the approach point"). The general method is
0x00518430 (it also returns by value, so it takes the same hidden slot first).

**Slot 32 of `VehicleAI`'s tables, 0x00447FF0 (10 bytes, `ret 4`): set the physics level of detail.** +0x2C = the argument.

**How the source is written.** A virtual setter of the vehicle AI base class storing an enumeration (the vehicle engine's
physics level of detail) into a member. The car behaviour overrides it and calls this version first; the boat and helicopter
behaviours use it as it is.

**0x0054C140 (22 bytes, no arguments): is the car following scripted waypoints.** A method of `CarAIBehavior`. Returns whether
`LookUpHandle` (+0xCC) is not null: the result is turned into 0 or 1 with `neg`, `sbb`, `neg` and returned in `eax`.

**How the source is written.** Declared `inline` in the class's header but emitted out of line (it is called). The member is a
script-object pointer wrapper (to a path group); the comparison with null goes through the wrapper's inline conversion, which
looks the handle up. The function returns `bool`.

## 2. Destructors

**0x00548200 (11 bytes): `BoatAIBehaviour`'s destructor.** The table 0x00745E34; a tail jump to `VehicleAI::~VehicleAI`
(0x00558FF0).

**How the source is written.** The destructor's body is empty. No exception frame is made because nothing but the base remains to
be destroyed.

**0x00511590 (79 bytes): `AITask_IdleAction`'s destructor.** Record 0x007AC5B0, handler 0x00711188, one state (the base part,
`AIActionTreeCreatingTask::~AIActionTreeCreatingTask`, 0x004F8770). It does not store its own table.

1. Frame state 0. The suppression record at +0x17C: its destructor 0x00511400.
2. Frame state -1. The base destructor.

**How the source is written.** The class declares no destructor; this is the one the compiler makes. Its only member with a
destructor is the attract-point suppression record (two "blocked" lists, one of names, one of ids), whose own destructor is also
compiler-made (0x00511400, which destroys each list's entries with 0x005105B0). The other members (a handle wrapper, vectors, an
enumeration, timers, a stuck detector) need no destruction code in this build.

**0x0052BEF0 (87 bytes): `AIActionStrengthenInvariant`'s destructor.** Record 0x007AD748, handler 0x007120F8, one state (the base
part, `AIActionUnary::~AIActionUnary`, 0x0052B800). It does not store its own table.

1. Frame state 0. The counted condition pointer +0x0C: when not null, its slot 1 (release). +0x0C = 0.
2. Frame state -1. `AIActionUnary::~AIActionUnary`.

**How the source is written.** Compiler-made. The one member is the engine's counted pointer to an `AICondition`; its inline
destructor releases the object when set and then clears the pointer.

**0x0052B2B0 (91 bytes): `AIActionBinary`'s destructor.** Record 0x007AD6A8, handler 0x00712078, one state (cleanup 0x0052C550).

1. The table 0x00742554. Frame state 0.
2. When the left child +0x08 is not null: its slot 0 with 1 (the deleting destructor). The same for the right child +0x0C.
3. The saved frame link is loaded, then the `AIAction` table 0x0073E7E8 is stored (the base's destructor, inline and otherwise
   empty), and the frame is restored.

**How the source is written.** The body is two `delete`s of the child actions, left then right. Two assertions before them (that
neither child has started) compile to nothing. The base class's destructor is inline, so only its table store appears.

**0x00528460 (116 bytes): `TargetSet`'s destructor.** Record 0x007AD278, handler 0x00711D18, one state (the base part,
`ScriptObject::~ScriptObject`). `ebx` holds this.

1. The table 0x00742404. Frame state 0.
2. Four rounds over the ids at +0x60 (a pointer in `esi`, counted down in `edi` from 4): when `LookUpHandle` (the id) is not
   null, `ScriptObject::Delete` (0x00444DE0) on it.
3. Frame state -1. `ScriptObject::~ScriptObject` (0x00445550).

**How the source is written.** A `for` loop with an `int` index up to the array's size, which is read into a `const int` first.
The array is the engine's fixed-size array of four `unsigned` ids, so its size is the constant 4 and the compiler counts down.
Each id is found with the static "find by id" (the plain lookup), and a found object is deleted with the non-virtual delete.
