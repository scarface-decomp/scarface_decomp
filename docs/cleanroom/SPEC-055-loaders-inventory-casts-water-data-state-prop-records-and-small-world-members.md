# SPEC-055: loaders and inventory look-ups, water data readers, state-prop template records, rain and address objects, and other small world members, 20 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-054, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** most functions here are filed under a class only by their one caller; each is described as
what it is (cdecl, or thiscall on a record given by offset). Table slots are counted from 0. "The scoped heap shape" is
SPEC-052 section 3's: the heap is the matched 0x004675B0 on the object at the global 0x008111D0 with 0x0B, a `ScopedHeap`
local holds it, and the exception record 0x007A78A4 (handler 0x0070C6E8) has one state for that local.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `GroundObject` (two), `CVLoadObject` | 0x00424E50, 0x00451910, 0x004ED280 | 1 |
| `LoadPackageChunkLoader`, `CVLoadObjectLoader` | 0x00445610, 0x004EA560 | 1 |
| `RaceSpawner` | 0x00456130 | 1 |
| `VehicleRenderableObject`, `OceanObject`, `EffectsTemplate` (two) | 0x00462AA0, 0x00463650, 0x00464340, 0x004643B0 | 2 |
| `RainObject` | 0x004738C0 | 2 |
| `StatePropTemplate` | 0x004AC230, 0x004AC800, 0x004CA1C0 | 3 |
| `WaterDataShallowAreaLoader`, `WaterDataDockLoader` | 0x0055A870, 0x0055B690, 0x0055B2F0 | 4 |
| `TriggerVolumeObject` | destructor 0x00631BB0 | 5 |
| `AddressObject` | 0x0063CFB0 | 5 |
| `MetaGameManager::MetaGameManagerFlowClient` | constructor 0x0063F650 | 5 |

**20 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Look-ups and loaders

**Three typed inventory look-ups: 0x00424E50, 0x00451910 and 0x004ED280 (69 bytes each, cdecl).** One function shape with a
different caster each (the queue gives them one look-alike group). Arguments N (a name) and S (a section key). One stack word C
is reserved; 0 is held in `edi`.

1. I = the matched cdecl 0x0047E700 (S). When I is null, return 0.
2. K = the matched cdecl 0x006DC230 (N, 0).
3. C gets a caster's table: 0x00732B84 (the game's type `content::LoadInventory::DynamicCaster<ravenphysics::CollisionObject>`,
   stored as `.?AV?$DynamicCaster@VCollisionObject@ravenphysics@@@LoadInventory@content@@`) in 0x00424E50; 0x00737458
   (`content::LoadInventory::DynamicCaster<NavMesh>`) in 0x00451910; 0x0073CD28 (the caster for
   `ScriptObjectEntity<StreamedTemplate>`) in 0x004ED280. The store comes after the pushes of step 4.
4. Return slot 4 (+0x10) of I with (C's address, K).

**0x00445610 (70 bytes, `ret 8`), filed under `LoadPackageChunkLoader`.** Thiscall; arguments A and B. A 0x40-byte local text T.

1. The unmatched cdecl 0x004C1150 (A, T, 0x40).
2. When T is not empty: (T's address, 0, 0) are pushed, then `_StringTable::insert` (0x00498B10) is called with (B, 0) and its two
   arguments cleaned up, and the unmatched 0x00444EA0 on this is called with (that result, 0, T's address).

**0x004EA560 (76 bytes, `ret 4`), filed under `CVLoadObjectLoader`.** Thiscall; the argument R is a record.

1. M = `AllocateInHeap` (8, 9). M's +0x00 = R, M's +0x04 = 0 (M is not tested for null).
2. M is appended to the list +0x0C (end) / +0x10 (capacity) when the end is below the capacity (unsigned): the end moves on by 4,
   and the old end, when not null, gets M. (`edi` is saved and restored around the end's update only.)
3. R's +0x08 = M. R's +0x04 = this + 0x04, or 0 when this is null; each branch returns on its own.

**0x00456130 (44 bytes, `ret 0xC`), filed under `RaceSpawner`.** Arguments A, B and C. One local word L. Both calls clean up their
own arguments.

1. The matched 0x00454110 with (A, the address of A's argument slot, L's address); it can change the word in A's slot.
2. The unmatched 0x00454AE0 with (the word now in A's slot, B, C).

## 2. Typed creation under the scoped heap, and rain

**0x00462AA0 (132 bytes, cdecl), filed under `VehicleRenderableObject`.** Arguments O and P (the address of a 0x70-byte record).
The scoped heap shape; frame state 0 after the local is built. When O is not null and O's +0x04's +0x54 is 0x4000: 0x1C words are
copied from P onto the stack (`rep movsd`), and the unmatched 0x00479920 is called on O's +0x04 with that record by value. Then the
local's destructor. No value is returned.

**0x00463650 (146 bytes, cdecl), filed under `OceanObject`.** As SPEC-052's 0x00463440, with the type 0x40 and the matched
0x00470BC0 on O's +0x04.

**0x00464340 (107 bytes, cdecl) and 0x004643B0 (102 bytes, cdecl), filed under `EffectsTemplate`.** The scoped heap shape. The
first calls the unmatched 0x00458080 on (the global 0x008111D0)'s +0x20 with its two arguments; the second calls the matched
0x004578A0 on it with its one argument. Frame state 0 is stored after that call's pushes. Then the local's destructor.

**0x004738C0 (117 bytes, cdecl), filed under `RainObject`.** The argument K. The globals: 0x008113D4 the count, 0x008113AC the
table of pointers.

1. For each entry (while the index is below the count, signed): when the entry's first word equals K, call the matched 0x00473200
   on that entry (read from the table again) with K's address, and return.
2. Otherwise M = `AllocateInHeap` (0x58, 8). With M, R = the matched 0x004729E0 on M; without, R = 0.
3. 0x00473200 on R with K's address. The table entry at the count = R; the count goes up by 1.

## 3. `StatePropTemplate` records

**0x004CA1C0 (110 bytes, no arguments), on the record at a template's +0x4C.** Layout used: +0x00 four 20-byte entries, +0x50 a
float, +0x54 a float, +0x74 a count.

1. V = 1.0 when +0x50 is below 1.0, otherwise +0x50 (read again through a pointer to +0x50). +0x54 = 100.0 (0x0072FA40) ÷ V.
2. The unmatched cdecl 0x004CA070 (this, this + 0x50, N, the matched 0x004C9250), where N is (this + 0x50 − this) ÷ 20 worked out
   at run time with the multiplier 0x66666667 (shift 3): a pointer difference over 20-byte entries. This work is interleaved with
   the division of step 1.
3. +0x74 = the number of leading entries whose first word (+0x08 of each) is not 0, at most 4.

**0x004AC230 (150 bytes, no arguments), finishing a template record.** Layout used: +0x00 a byte, +0x10 a name, +0x1C and +0x20 two
floats, +0x24 a word, +0x3C a key, +0xD8, +0xE0 and +0xE8 floats.

1. 0x004CA1C0 on +0x4C. When the byte +0x00 is not 0: the matched 0x004C92D0 on +0x4C with +0x24.
2. When +0x20 is not above +0x1C: +0x20 = +0x1C + 0.1 (0x00730C8C).
3. +0x3C = the matched cdecl 0x006DC190 (+0x10, 0).
4. +0xE8 = 1.0 when +0xD8 is below 0.0, or when +0xD8 is not below +0xE0; otherwise 1.0 ÷ (+0xE0 − +0xD8) (`fdivr`). Each case
   ends with its own stores and returns.

**0x004AC800 (150 bytes, no arguments), clearing a template record.** Exception record 0x007AA4A4, handler 0x0070F241, three
states for the members at +0x04 (0x004AC540), +0x38 (0x004AC1D0) and +0x4C (0x005E1BB0). The function holds 0 in `ebx`.

1. Frame state 2. When the byte +0x00 is not 0: the matched 0x004AC2D0 on this.
2. Frame state 1. 0x005E1BB0 (empty) on +0x4C.
3. Frame state 0 (stored before the test). When the byte +0x4B is not 0: release +0x40 (slot 1, then 0); bytes +0x4A and +0x4B = 0.
4. Frame state -1 (stored before the test). When the byte +0x04 is not 0: the byte +0x2C loses bit 1 (`and 0xFD`); release +0x24;
   +0x0C = 0; +0x28 = 0; byte +0x04 = 0.

## 4. Water data

**0x0055A870 (38 bytes, no arguments, returns this), an empty area box.** +0x00 = 0; +0x04 and +0x08 = 99999.0 (0x47C34F80); +0x0C
and +0x10 = -99999.0 (0xC7C34F80); +0x14 and +0x18 = 0; byte +0x1C = 0.

**0x0055B690 (128 bytes, cdecl), reading a shallow area.** Arguments A (the area) and R (the loader record; its +0x284 is a reader).
Locals: a two-word point P and a three-float value L.

1. The matched 0x006EB050 on the reader with (R's argument slot's address, 1, 4, 1): it reads the count N into that slot.
2. The unmatched 0x0055A8A0 on A with N.
3. For each I below N (signed): 0x006EB050 on the reader with (L's address, 1, 4, 3); P = (L's first word, L's third word); the
   unmatched 0x0055A7B0 on A with (I, P's address).
4. The unmatched 0x0055B070 on A.

**0x0055B2F0 (145 bytes, `ret 4`), sizing the dock array.** The argument N. The exception frame is read from `fs:[0]` before the
`push -1` (handler 0x00713B4B); its one state frees the new memory. Layout: +0x18 the array, +0x1C its count.

1. M = N − 1. When the array is not null and the count is below M (signed): `OperatorDelete` on it, and +0x18 = 0.
2. +0x1C = M (stored between the test of +0x18 in step 3 and its branch).
3. When +0x18 is null: P = `OperatorNew` (M × 12, worked out as M × 3 doubled twice), kept in N's argument slot; frame state 0;
   with P, the matched 0x00401A90 (P, 12, M, the matched 0x004ACC00), which cleans its own arguments; +0x18 = P, or 0.

## 5. Three small members

**`TriggerVolumeObject` destructor 0x00631BB0 (97 bytes).** Table 0x00763904. Exception record 0x007B4E48, handler 0x00718DF8, one
state for the base part. The table; frame state 0; when +0x74 is not null, the matched cdecl 0x004BDAF0 (+0x74) and +0x74 = 0;
frame state -1; `GameSetObject::~GameSetObject`.

**0x0063CFB0 (97 bytes, no arguments), filed under `AddressObject`: taking the next free slot.** Returns a 16-bit value S.

1. I = the 16-bit +0x48; S = the 16-bit word at +0x4C + 2 × I; +0x48 = I + 1.
2. C = (+0x28 − +0x24) ÷ 12, signed (multiplier 0x2AAAAAAB, shift 1).
3. +0x44 = this + 0x128 + 20 × S. Its 16-bit +0x0E = C; its 16-bit +0x12 = the 16-bit +0x4A (read through +0x44 again).
4. The 16-bit word at +0xBA + 2 × (+0x4A) = S; +0x4A goes up by 1. Return S.

**`MetaGameManager::MetaGameManagerFlowClient` constructor 0x0063F650 (66 bytes, no arguments).** Table 0x00765160. Exception record
0x007B5550, handler 0x00719408, one state for the base part (`FlowClient`'s destructor 0x00436590). Frame state 0; the table; the
empty shared function 0x005E1BB0 on this; return this.
