# SPEC-054: spawn objects (address, dealer, enemy vehicle, gang, generic, ambient, race, world ambience), instances, POI marker lists, a locatable sound, the meta-game list, traffic config arrays, explosions, the object mover and the mounted weapon, 19 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-053, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** SPEC-042 and LAYOUT-VehicleSpawnObject describe neighbouring spawn objects. Table slots are
counted from 0. "The world" below is the object the global 0x00822AF8 points to. Positions are the three floats at
+0x64 of a game object; the player's character is the global 0x00825A78.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `AddressSpawnObject`, `RaceSpawner` | constructors 0x005F1C50, 0x005FDF40 | 1 |
| `DealerSpawnObject` | `DealerSpawnObject::DontSpawnHere` 0x005F7C80, slot 41 0x005F7FC0 | 2 |
| `EnemyVehicleGenerator` | slot 53 0x005F8D20 | 2 |
| `GangSpawnObject`, `WorldAmbienceSpawnObject` | slot 39 0x005F9860, slot 39 0x006055E0 | 3 |
| `GenericSpawnObject`, `AmbientSpawnObject` | slot 50 0x005FAAF0, 0x005FA850 | 3 |
| `InstanceObject` | constructor 0x005E9150, destructor 0x005E9B80 | 4 |
| `PoiMarkerObject` | 0x005E77F0, 0x005E7A40 | 5 |
| `LocatableSoundObject` | 0x005EF620 | 5 |
| `MetaGameManager::MetaGameManagerFlowClient` | 0x005FDB50 | 6 |
| `TrafficConfigLoader` | 0x00602A50 | 6 |
| `ExplosionObject` | destructor 0x00605ED0 | 7 |
| `GameObjectMover` | constructor 0x00606180 | 7 |
| `MountedWeaponStateProp` | destructor 0x0060E190 | 7 |

**19 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Two spawner constructors (`ret 8`, no exception frame)

Both call the unmatched `GenericSpawnObject` constructor 0x005FBAB0 with four numbers, 0 and their own two arguments, and hold
0 in a register for the stores.

**`AddressSpawnObject` 0x005F1C50 (129 bytes).** Table 0x0075B4CC. The base call gets (6, 8, 4, 0, A, B). Then: +0x204 = 0; the
table; +0x208 = 40.0 (0x42200000); +0x20C, +0x210, +0x214 = 0; byte +0x21C = 0; +0x218 = 0x5368D4A5 (about 1.0e12); +0x1F4 = 0;
+0x7C = 0; +0x78 = 2; +0xDC = 150.0 (0x43160000); +0xE0 = 100.0 (0x42C80000).

**`RaceSpawner` 0x005FDF40 (112 bytes).** Table 0x0075C704. The base call gets (10, 8, 8, 0, A, B). Then: the table; +0x1F4, +0x1F8,
+0x1FC, +0x200, +0x204, +0x208, +0x210, +0x214 = 0; +0x20C = 1.0; +0x78 = 1; +0x7C = 1.

## 2. Dealer and enemy-vehicle members

**`DealerSpawnObject::DontSpawnHere` 0x005F7C80 (108 bytes, `ret 0xC`).** The argument is a position passed by value. Layout:
+0x198 twenty time words (-1 for an empty slot), +0xA8 twenty positions of 12 bytes. The function holds -1 in `edi` (the chosen
slot) and the index in `esi`.

1. For each of the twenty words: when it is -1, that slot is chosen and the search stops. Otherwise, when it is below -1 as an
   unsigned number (which every other value is), the index is remembered.
2. When a slot was chosen by the loop's end (the index is 0 or more, signed): its time word = the matched 0x006043C0 (no
   arguments), and its position (this + 0xA8 + 12 × slot, written as (3 × slot + 0x2A) × 4) gets the argument's three words.
   The early exit for a -1 slot does the same with its own copy of the first two lines and joins the position copy.

**`DealerSpawnObject` slot 41, 0x005F7FC0 (38 bytes, `ret 8`).** Table 0x0075BBDC. Arguments A and B. A's position is copied as a
12-byte value onto the stack, and `DealerSpawnObject::DontSpawnHere` is called with it. B is not read.

**`EnemyVehicleGenerator` slot 53, 0x005F8D20 (120 bytes, `ret 8`).** Table 0x0075BE04. Arguments A (a vehicle) and K.

1. Return unless K is from 1 to 4 (signed), the list +0xAC to +0xB0 holds exactly one word (the byte difference with its low two
   bits cleared, `and al, 0xFC`, equals 4), and the float +0x1F4 is below 0.0 (equal, above and unordered values return).
2. When A is null, return. V = the matched 0x00636740 on A; when null, return.
3. When slot 72 (+0x120) of A with 3 gives less than 1 (signed): the unmatched 0x004DD9D0 on +0x200 with V, and byte +0x27C = 1.

## 3. Spawn distances and spawn calls

**`GangSpawnObject` slot 39, 0x005F9860 (66 bytes, `ret 8`).** Table 0x0075BFFC. Arguments A (a character) and K; returns a float.

1. K = 0: 150.0 (0x00746128) when A's +0xAC is 4 or more (signed), otherwise 100.0 (0x0072FA40).
2. K = 1: when the matched 0x00637370 on (the matched 0x00636650 on A with 0) gives non-zero, the K = 0 test on A; otherwise 100.0.
3. Any other K: 100.0.

**`WorldAmbienceSpawnObject` slot 39, 0x006055E0 (125 bytes, `ret 8`).** Table 0x0075D1F4. Arguments A and K; returns a float.

1. D = +0xA8 + 20.0 (0x00746614) when +0xA8 is above 0.0, otherwise 10000.0 (0x0073ECB4).
2. When the zone +0x9C is null, return D.
3. D is popped. When the unmatched 0x00604900 on the zone with the player's position (not tested for null) gives non-zero, return
   10000.0. When 0x00604900 on the zone with A's position gives 0, return 50.0 (0x0074612C); otherwise 0.0.

**`GenericSpawnObject` slot 50, 0x005FAAF0 (121 bytes, `ret 0x14`), shared with `EnemyCharacterGeneratorSpawnObject`.** Five
arguments A to E.

1. When the list +0xAC to +0xB0 is empty: return the unmatched 0x004E9720 on the world with (A, B, C, -1.0).
2. Otherwise N = 1, or, when the list's first word is not null, that object's byte +0x1F shifted right by 4. R = the unmatched
   0x004E9A70 on the world with (N, B, C, D, 0); A is not used. When E is not null, the float there = 14.0 (0x41600000). Return R.

**0x005FA850 (70 bytes, `ret 0x14`), filed under `AmbientSpawnObject`.** Step 2 of the slot above, without the emptiness test.

## 4. `InstanceObject` (table 0x00759EEC)

Layout: +0x20, +0x24, +0x28 words, +0x2C a 16-bit index, +0x30 a flag word, +0x34 a 16-bit word. The global 0x0073BAA8 holds the
"no index" value (0xFF), read as 16 bits in one place and as 32 bits in another. Both functions share the exception record
0x007B2D54 (handler 0x00717048) with one state for the base part (`ScriptObject::~ScriptObject`).

**Constructor 0x005E9150 (135 bytes, `ret 8`).**

1. `ScriptObject::ScriptObject` with the two arguments.
2. The flag word +0x30 is read and masked with 0xE4040000. The table. +0x20, +0x24, +0x28 = 0. The 16-bit global is loaded. The mask
   then gets 0x04040000 set. A 0 is pushed for step 3. Frame state 0. +0x2C = the 16-bit global; +0x30 = the new flags; +0x34 = -1.
3. The unmatched 0x004AF300 on the result of the unmatched 0x0042A180 (no arguments) with that 0. Return this.

**Destructor 0x005E9B80 (137 bytes).**

1. The table. Frame state 0.
2. When +0x2C, sign-extended, differs from the 32-bit global: the unmatched 0x004B1EB0 on 0x0042A180's result with (this, +0x2C).
3. The unmatched cdecl 0x005E9960 (+0x20, +0x28); between its pushes +0x2C becomes the 16-bit global again. +0x28 = 0.
4. Frame state -1. `ScriptObject::~ScriptObject`.

## 5. Lists and a sound

**0x005E77F0 (102 bytes, `ret 4`), filed under `PoiMarkerObject`: removing O from a list.** Thiscall on a holder whose +0x04 and
+0x08 are a list's begin and end. When O is null, or the list is empty, return. The words are searched from the front (the count
is worked out again each time round, after a 3-byte pad); when O is found, the words after it move down by one (after a 4-byte pad)
and the end goes back by 4.

**0x005E7A40 (84 bytes, `ret 4`), filed under `PoiMarkerObject`: adding O.** Thiscall on a holder with +0x04 begin, +0x08 end,
+0x0C capacity. When O is null, return.

1. When the end equals the capacity: X = the unmatched 0x005E71E0 on this; `ScriptObject::Delete` on X; 0x005E77F0 on this with X.
   Then, when the end is below the capacity, the end moves on by 4.
2. Otherwise, when the end is below the capacity (unsigned), the end moves on by 4.
3. In either case, when an end was taken and the old end is not null, it gets O.

**0x005EF620 (109 bytes, no arguments), filed under `LocatableSoundObject`.** One stack word W is reserved. S = +0xC0; when null,
return.

1. When S's +0x30 is not 0: K = S's +0x2C when the matched 0x005EE680 on this gives non-zero, otherwise S's +0x30.
2. When S's +0x30 is 0: when the global 0x0081CC08 differs from +0xC8, return; K = S's +0x2C.
3. The unmatched 0x004182B0 on W with K gives an address; W = the word there. When +0xC8 differs from W: the unmatched 0x005EF5C0 on
   this with W's address.

## 6. A list sweep and two arrays

**0x005FDB50 (121 bytes, cdecl), filed under `MetaGameManager::MetaGameManagerFlowClient`.** The argument K. L = the unmatched
0x005FD1F0 (no arguments), a list (begin, end) of pointers to records whose +0x04 is a handle. For each entry P from the front:

1. O = `LookUpHandle` of the record's handle (not tested for null).
2. When O's +0x94 equals K: slot 66 (+0x108) of O; `OperatorDelete` on the record; the entries after P move down by one, the end
   goes back by 4, and the loop goes on at the same place with the new end.
3. Otherwise go to the next entry.

**0x00602A50 (101 bytes, no arguments, returns this), filed under `TrafficConfigLoader`: building two arrays.** Exception record
0x007B37B8, handler 0x00717976, one state for the first array. The compiler's array-construction helper 0x0070284D (it cleans
its own arguments) with (this + 0x08, 0x10, 3, the matched 0x006E8960, the matched 0x0055C110); frame state 0 is set between the
pushes of the second call; the same helper with (this + 0x38, 0x10, 3, 0x006E8960, 0x0055C110). Three 16-byte elements each.

## 7. Two destructors and a constructor

**`ExplosionObject` destructor 0x00605ED0 (149 bytes).** Table 0x0075D2D4. Exception record 0x007B3A2C, handler 0x00717BF3, two
states: 0 the base part, 1 the member at +0x74 (0x00434290).

1. The table. Frame state 1.
2. When the byte +0x75 is not 0: slot 30 (+0x78) of the object at (the global 0x00822BC4)'s +0x0C with this.
3. When `LookUpHandle` of the global word 0x0082C04C gives non-null: slot 30 of it (looked up again) with this.
4. Frame state 0. The matched 0x00434290 on +0x74. Frame state -1. `GameSetObject::~GameSetObject` (0x00442C20).

**`GameObjectMover` constructor 0x00606180 (100 bytes, `ret 8`).** Table 0x0075D384. No exception frame. Arguments A and B.

1. `ScriptObject::ScriptObject` with (A, B).
2. +0x24 = 0; the table; +0x20 = 4.0; +0x28, +0x2C, +0x30, +0x34 = 0; +0x38 = -1; +0x3C = 0; +0x40 = B; the 16-bit words +0x44,
   +0x46, +0x4A = 0 and +0x48 = 8; +0x4C, +0x50, +0x54 = 0; the byte +0x58 keeps only its top five bits (`and 0xF8`). Return this.

**`MountedWeaponStateProp` destructor 0x0060E190 (145 bytes).** Tables 0x0075E884 and 0x0075E864 at +0xA8. Exception record
0x007B3EA0, handler 0x00718008, one state for the base part (0x0060D570).

1. The two tables. Frame state 0.
2. When the matched 0x004BF5D0 on the object at 0x0082CCC4 with the word at 0x0082CCC8 gives non-null: slot 30 of (that call again)
   with this.
3. Frame state -1. The base's two tables (`WeaponStateProp`'s 0x0075E6FC and 0x0075E6D8, its destructor expanded in place), then
   `StatePropObject::~StatePropObject` (0x0060B430).
