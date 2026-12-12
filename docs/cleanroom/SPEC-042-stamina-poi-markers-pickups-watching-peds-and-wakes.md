# SPEC-042: stamina, the POI marker manager, pickup spawners, watching runners and wakes, 8 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the same reading session that wrote SPEC-033 and SPEC-034 from the game-object layer source, so
the session is kept on the reading side of the wall.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** names follow SPEC-033's rules. `radMemoryAlloc` (0x006DC390) takes (allocator,
size). The matching free is the cdecl 0x006DC430 (allocator, pointer), which the repository names
`movie::BinkCallback::~BinkCallback` because the code is shared.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Function | Section |
| :--- | :--- | :--- |
| `Stamina` | slot 8, 0x0056E630 | 1 |
| `PoiMarkerManager` | constructor 0x005E7910, destructor 0x005E7990 | 2 |
| `PickupSpawnObject` | constructor 0x005FCDA0, destructor 0x005FCE70 | 3 |
| `WatchRunningPed` | constructor 0x004F9140, slot 9 0x004F89E0 | 4 |
| `WakeObject` | slot 4, 0x0063CDB0 | 5 |

---------------------------------------------------------------------------------------------------

## 1. 0x0056E630: `Stamina` slot 8, the update (167 bytes, `ret 4`)

The argument is a time record whose +0x0C is the time step. Layout: +0x30 the stamina, +0x34 its most, +0x38 a
regain rate.

1. With no player's character (the pointer at 0x00825A78), return.
2. F = the data broker's (0x00430570) 0x00430590 with (0x4D, 0), a float, kept on the stack.
3. When 0x00573140 on the player's character is true: the stamina becomes stamina − step ÷ F (`fdiv`, then
   `fsubr`). Otherwise: the stamina becomes rate × step × F + stamina.
4. The stamina is then held between 0.0 and the most. It is kept when it is at least 0.0 and not above the
   most. Otherwise it becomes 0.0 when it is not above the most (the "below 0" case), and the most when it is
   above. Each branch ends with its own load and store and returns.

## 2. `PoiMarkerManager`

Layout: +0x04, +0x08, +0x0C the marker list (begin, end, capacity).

**Constructor 0x005E7910 (121 bytes, no arguments).** Handler 0x00716FA8. The table 0x00759C28; frame state 0;
`radMemoryAlloc` (9, 0x78) into +0x04. With memory: end = begin and capacity = begin + 0x78. Without: end and
capacity become 0. Each branch returns on its own.

**Destructor 0x005E7990 (168 bytes).** Handler 0x00716FD3. The table; frame state 1. For each index below the
count (the count is read again each time, compared unsigned): when the entry is not null, `ScriptObject::Delete`
on it and the entry becomes 0. Then end becomes begin; this store is written twice. When begin is not null, it
is freed with 0x006DC430 (9, begin). Frame state -1; `FlowClient::~FlowClient` (the base).

## 3. `PickupSpawnObject`

Layout added here: +0x78 a block from the allocator, +0x7C, +0x80 and +0x84 a list (begin, end, capacity).

**Constructor 0x005FCDA0 (169 bytes, `ret 8`).** Handler 0x007177B3. `SpawnObject::SpawnObject` with the same two
arguments; the table 0x0075C56C; frame state 0; +0x78, +0x80, +0x84 and +0x7C become 0, in that order; frame
state 1. `radMemoryAlloc` (9, 0x80) into +0x78. With memory: +0x7C and +0x80 become it, and +0x84 becomes it +
0x80. Without: +0x7C becomes 0 again.

**Destructor 0x005FCE70 (120 bytes).** Handler 0x007177D3. The table; frame state 1; 0x005FCCE0 on this object.
+0x7C is read into a stack slot, which is not used again. +0x78 and +0x7C both become +0x80. When +0x80 is not
null it is freed with 0x006DC430 (9, it). Frame state -1; 0x00604340 (the base destructor).

## 4. `WatchRunningPed` (base `AmbientGazeTask`)

**Constructor 0x004F9140 (78 bytes, `ret 8`).** The arguments are A and B.

1. The base part, written out in place: the table 0x0073E938 (`AmbientGazeTask`); +0x04 = A; a timer at +0x08
   built by 0x00409CE0; +0x0C = B; 0x00401230 on the timer at +0x08.
2. +0x10 = 0; the table 0x0073EA18 (`WatchRunningPed`); a second timer at +0x14: 0x00409CE0 then 0x00401230.

**Slot 9, 0x004F89E0 (171 bytes, `ret 8`).** The arguments are A and B. Handler 0x007105DD.

1. A static at 0x00823678 is set once from 0x004F8860 (guard bit 1 of 0x0082367C).
2. When 0x00575C00 on A is false, return 0.
3. A character record of this task's +0x04 (0x004014A0). The cdecl 0x0050EE50 is called with (the record, B, the
   first word of the object the static points to, 0). Return 1 when it is true, otherwise 0.

## 5. 0x0063CDB0: `WakeObject` slot 4 (173 bytes, `ret 4`)

1. The base slot 4 (0x004430D0) with the argument.
2. When the text at +0xB0 is null, return. Otherwise `FindObject` (text, 0) and the dynamic cast to
   `WakeTemplate` (type descriptor 0x007DFC6C). The cast's other arguments are pushed before the find call.
   Return when the cast gives nothing or the template's byte +0x22 is 0.
3. T = the template's +0x24 (a text). E = the cdecl 0x0047E700 with the template's 16-bit +0x20.
4. When +0xA8 is not 0 and bit 0 of the byte +0xA5 is set: the cdecl 0x00462340 with the address of +0xA8, then
   +0xA8 becomes 0.
5. When T is not null and not empty, E is not null, and +0xA8 is 0: +0xA8 becomes the cdecl 0x00466B10 (T, E, 0),
   and bit 1 of +0xA5 is set (the bit is set before the result is stored).
