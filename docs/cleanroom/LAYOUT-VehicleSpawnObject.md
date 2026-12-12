# LAYOUT: `VehicleSpawnObject`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source of this game that SPEC-021 to SPEC-028 used, the
copy kept on the contributor's own computer; this page used the header of the vehicle spawner. That copy is
a later repackaged form, so every offset, value and slot below was read from the game, not from it.
**Checked against:** the PC 1.00.2 game's own code, disassembled from the contributor's `Scarface.exe` 1.00.2
and the accepted protection-removed copy put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only; the open functions come in a later SPEC
page. Class names are the game's own run-time type names; functions are named by address or by a name
`reports/names.json` already has; members by offset, or by the script property name the game registers for
them (`reports/fields_pc.json`); the wording is the examiner's own. The base class `GenericSpawnObject`
(+0x00 to +0x1F3) is laid out in SPEC-024 Part D (D.2), and the spawn-type numbers below are the ones in its
D.1.

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the spawner that places a vehicle at the start of a road path picked from a list of path
  groups, and keeps a count, shared by every spawner of this class, of how many such vehicles are out.
* **Bases**, from the game's type information, all at +0x00: `GenericSpawnObject`, `SpawnObject`,
  `GameObject`, `GameSetObject`, `ScriptObject`, `ConsoleObject`.
* **Size:** 0x214 (532) bytes (`reports/pc_class_sizes.json`, from the class's one creation site,
  `ConcreteClassRep<VehicleSpawnObject>::Create` 0x00601AA0).
* **Virtual table:** 0x0075D104, 57 slots, the same count as `GenericSpawnObject`'s (0x0075C1C4).
* **Script properties** (registered by `VehicleSpawnObject::initPersistFields` 0x006007B0): "isSticky", a
  bool at +0x1F4; "initialPathIndex", an int at +0x20C; "pathGroup", a string with no storage of its own whose
  setter 0x00605150 hands any non-empty text to 0x006050F0 (append a path group, below).
* **Constructor** 0x00605170 (`VehicleSpawnObject::VehicleSpawnObject`), two arguments (the name and the
  allocator), `ret 8`, exception frame handler 0x00717B96. It calls the base's longer constructor 0x005FBAB0
  with 6, 1, 6, 0 and then the name and the allocator; then stores the table; clears +0x1F4 and the
  path-group array; sets +0x208, +0x20C and +0x210 to -1. It then changes these base members: resource load
  distance (+0xDC) 80.0, spawn distance (+0xE0) 60.0, load policy (+0x78) 2, spawn policy (+0x7C) 1, total
  to spawn (+0xEC) -1, co-existing count (+0xF8) 3. Last, it asks the engine allocator `radMemoryAlloc`
  (0x006DC390) for 0x40 bytes in pool 9: on success the array's begin and end are that block and its capacity
  end is 0x40 past it (room for 16 entries); on failure all three stay null.
* **Destructor** 0x006052A0 (`VehicleSpawnObject::~VehicleSpawnObject`), handler 0x00717BA8: stores the
  table; empties the array and, when it has a block, frees it with 0x006DC430 (pool 9, the block, as in
  SPEC-024 D.2); then the `GenericSpawnObject` destructor 0x005FBE40. The scalar deleting destructor
  0x00605310 (slot 1) frees with 0x0043CE70 when bit 0 of its argument is set.

## 2. Members added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x1F4 | 1 | bool | "isSticky"; slot 43 returns it | `false` |
| +0x1F5 | 3 | padding | | |
| +0x1F8 | 0x10 | array of 4-byte entries (the engine container of SPEC-024 D.2: begin, end, capacity end, then 4 bytes left alone) | the path groups. Each entry is a key made from a name (0x006DC230) until slot 13 runs, and a `PathGroup` pointer afterwards; the append 0x006050F0 stores a pointer straight away (lookup `FindObject` 0x00444540 and a run-time cast to `PathGroup`) when bit 1 of the spawner's byte +0x1E is already set. The append does nothing when the array is full | room for 16 |
| +0x208 | 4 | int | index of the chosen path group, or -1 for none | -1 |
| +0x20C | 4 | int | "initialPathIndex": the start node to use, or -1 for a random one | -1 |
| +0x210 | 4 | int | the start node in use, or -1 | -1 |

**Class statics** (shared by every vehicle spawner): 0x0082C038, an `int`, the number of vehicles these
spawners have out (starts at 0); 0x007DCD7C, an `int`, the most there may be at once (starts at 5);
0x007DCD80 and 0x007DCD81, two bools that both start `true` (see slot 51). 0x0082C040 and 0x0082C03C hold the
keys for the property names "path" and "pathStartNode", made once with 0x006DC190 under guard bits 1 and 2
of 0x0082C044.

## 3. Virtual table (0x0075D104)

Every slot not listed is `GenericSpawnObject`'s, unchanged. Where the base calls a slot, the caller is named;
"the centre" is the point the base's update passes in.

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x00605280 | `VehicleSpawnObject::GetClassRep` |
| 1 | +0x04 | 0x00605310 | scalar deleting destructor |
| 13 | +0x34 | 0x00604D00 | initialise, no argument: turns every non-null path-group entry from a key into a `PathGroup` pointer (lookup 0x004447B0 with the key, then the run-time cast). Note that it does not call the base's slot 13 (0x005FA010), so that one's work (setting bit 1 of +0x1E and finding the spawn template group) is not done here |
| 39 | +0x9C | 0x00604C80 | cull distance, two arguments it does not use, `ret 8`: the spawn distance (+0xE0) plus 75.0 when it is above 0.0, else 10000.0 |
| 43 | +0xAC | 0x00605290 | returns +0x1F4 |
| 49 | +0xC4 | 0x00604D60 | update, one argument (the centre), `ret 4`; called by the base's slot 38 (0x005FBF50). Only with path groups. With no group chosen: picks one at random (0x00401330, from 0 to the count less one) into +0x208; the start node is +0x20C, or when that is negative a random one from 0 to one less than the node count of the group's current path (0x0051ECA0 with the value 0x0051EC70 returns); it goes to +0x210; the node's position comes from 0x0051EF50. When the vehicle manager (`CVManager`, through 0x004EBD10) has no vehicle within 50.0 of that point (first test, using each vehicle's +0x74 point) nor within 100.0 (second test, using each vehicle's position +0x64), the spawner moves itself there (its own slot 29, `GameObject`'s set position 0x00442060); otherwise +0x208 and +0x210 go back to -1. In both cases, when the resource load distance is above 0.0 and the centre is farther from the spawner than that distance plus 100.0, both go back to -1. If a group is still chosen, the spawner's script properties "path" (the group's +0x10) and "pathStartNode" (+0x210) are set through 0x00445090 |
| 50 | +0xC8 | 0x005FCB20 | a valid spawn position, four arguments; shared with `PersistentSpawnObject` (a shared body) |
| 51 | +0xCC | 0x00605060 | may spawn now, no argument; called by the base's slot 38. `false` when the first vehicle template's load object (base +0xAC, entry 0) has the kind 0x40 in the top four bits of its byte +0x1F while 0x007DCD80 is `false`, or the kind 0x20 while 0x007DCD81 is `false`; otherwise `true` when the shared count is below the shared most |
| 52 | +0xD0 | 0x00604FF0 | may load now, no argument: `true` when anything from this spawner is alive (+0xF4 above 0) or the resource load distance is not above 0.0; else `true` only when the main character (0x00825A78) is within that distance |
| 53 | +0xD4 | 0x00604CB0 | something it made was culled, two arguments (the object, the spawn type), `ret 8`; called by the base's slot 40. Spawn types 1 to 4 (the vehicles) take one off the shared count. Slot 54 (killed) is left as the base's, so a destroyed vehicle does not lower the count |
| 56 | +0xE0 | 0x006050C0 | after spawning, one argument (the new object), `ret 4`; called by the base's slot 55 (0x005FAD40). Adds one to the shared count; when there are path groups, sets +0x208 and +0x210 back to -1 so the next spawn picks again |

## 4. Notes for the implementer

* 0x004EBD10 belongs to the vehicle manager, not to this class (the class map tags it here because this class
  is its only caller): three arguments (a point, a radius, a bool), `ret 0xC`. It goes through the manager's
  vehicle list (at its +0xB4: count a 16-bit value at +0x38, items at +0x30) and returns `true` as soon as a
  vehicle is strictly nearer than the radius; with the bool set it measures from the vehicle's +0x74 point
  (copied out by 0x00442E10), otherwise from its position +0x64.
* **Open functions** (not in the registry, in `reports/to_submit/`, on any page or in any open pull request):
  the constructor 0x00605170, slot 49 (0x00604D60), slot 52 (0x00604FF0) and the manager's 0x004EBD10; and the
  base's longer constructor 0x005FBAB0 the constructor calls. The next SPEC page takes them up.

## Answers

No writer question was waiting for this class when the page was written.
