# SPEC-053: vehicle templates and property records, helicopter and wheeled-vehicle members, a collision broker, and the explosion and weapon-decal templates, 18 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-052, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** SPEC-036 covers neighbouring vehicle and prop templates and their property records; read it
for the template shapes. Table slots are counted from 0. Several functions below are filed under a class only because
of their one caller; they are thiscall members of a property record or member object, given by offset. The constant
0.017453292 at 0x0072F3C8 converts degrees to radians.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `AirplanePhysicsTemplate`, `AirplaneControlFeedbackTemplate` | 0x004C1900, 0x004C1970 | 1 |
| `VehicleCollisionResponseProperties`, `VehicleDamagePropagationProperties`, `VehicleZoneMeshProperties` | 0x004CDDD0, 0x004CFE80, 0x004CF490 | 1 |
| `RandomWaterObjectTemplate` | 0x004CFCF0 | 1 |
| `VehicleTemplate` | 0x004CCFA0 | 2 |
| `BoatTemplate` | slot 10 0x0061C8C0 | 2 |
| `VehicleZoneProperties`, `VehicleZoneEffectProperties`, `VehicleDamageEffectProperties` | constructors 0x0062CD80, 0x0062D090, 0x0062ED90 | 3 |
| `ActiveWheeledVehicleObject`, `WheeledVehicleObject` | 0x004C3590, 0x00559130 | 4 |
| `ActiveHelicopterObject` | slot 5 0x00634960 | 4 |
| `VehicleWorldCollisionBroker` | slot 0 0x00636C30 | 4 |
| `ExplosionTemplate` | constructor 0x00616010, 0x00434880 | 5 |
| `WeaponDecalTemplate` | constructor 0x0061A570 | 5 |

**18 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. Property records

**0x004C1900 (48 bytes, no arguments), airplane physics units.** On a record: +0x04 = +0x00 × 0.2777778 (0x00745E2C, a
speed in km/h made m/s); +0x0C = +0x08 in radians; +0x14 = +0x10 in radians; +0x1C = +0x18 in radians.

**0x004C1970 (65 bytes, no arguments, returns this), airplane control feedback defaults.** With 0 in `eax`: +0x00, +0x04,
+0x08, +0x0C, +0x10, +0x28 = 0. Then `eax` becomes -1, and +0x38, +0x3C, +0x40 = 20.0 (0x41A00000, held in `ecx`). Then
+0x14, +0x18, +0x1C, +0x20, +0x24 = -1. Then the unmatched 0x004C1770 on this.

**0x004CDDD0 (116 bytes, no arguments, returns this), collision response defaults.** +0x00 = 45.0 (0x42340000); byte +0x08 =
0; then from +0x0C to +0x78 the words alternate 0 and 1.0 (0 at +0x0C, +0x14, … +0x74; 1.0 at +0x10, +0x18, … +0x78), 0 held
in `ecx` and 1.0 in `edx`. Last, +0x04 = the cosine of +0x00 in radians, computed with `fcos` (the `cos` intrinsic).

**0x004CFE80 (52 bytes, no arguments, returns this), damage propagation defaults.** After a 7-byte `lea esp, [esp]` pad, a
loop of 0x48 sets the word at +0x00 + 8 × i to -1. Then 0x4C words and one 16-bit word from +0x240 become 0 with `rep stosd`
and `stosw` (0x132 bytes).

**0x004CF490 (30 bytes, no arguments), zone mesh clean-up.** When +0x04 is not null (it is tested twice): slot 1 of it, then
+0x04 = 0.

**0x004CFCF0 (94 bytes, no arguments), a destructor of two member arrays.** Exception record 0x007AAE24, handler 0x0070FAF3,
one state for the first array. `eh_vector_destructor_iterator` (this + 0x70, 0x48, 8, the matched 0x004CFC00), with frame
state 0 stored between its pushes; frame state -1; `eh_vector_destructor_iterator` (this, 0x18, 3, the matched 0x004CCCA0).

## 2. Vehicle and boat templates

**`VehicleTemplate` 0x004CCFA0 (109 bytes, `ret 4`), resolving two indexes.** The argument R is a record holding two 0x40-byte
entries; each entry's word +0x04 is a key. For the two entries, the result goes to +0xA4 and +0xA8 in turn:

1. When the key is 0: -1.
2. When the byte +0xAC is 0: -1.
3. When the list +0x04 is null: the matched 0x004CCE60 on this with (the key, 1).
4. Otherwise N = the matched 0x006684A0 on the list with the key; -1 when N is below 0 or not below the list's +0x0C (unsigned);
   otherwise N.

**`BoatTemplate` slot 10, 0x0061C8C0 (66 bytes).** Table 0x00760114.

1. `VehicleTemplate`'s slot 10 (0x0062E910) on this.
2. When +0xEC is not null: W = the first word of +0xF0, or 0 when +0xF0 is null. P = `LookUpHandle` (+0x90) + 0x34. The matched
   0x004C4E90 on +0xEC with (P, W).

## 3. Three property constructors (`ret 8`)

Each calls `ScriptObject::ScriptObject` (0x00444D00) with its two arguments and has an exception frame whose state 0 is the base
part (`ScriptObject::~ScriptObject`). Each holds 0 in a register for the frame state and the stores.

* **`VehicleZoneProperties` 0x0062CD80 (138 bytes).** Record 0x007B4AEC, handler 0x00718AF3; state 1 is the member at +0x20
  (cleaned by 0x004CC8D0). Frame state 0; the table 0x0076211C; the matched 0x004CC8A0 on +0x20; frame state 1; the matched
  0x004CC7F0 on +0x44; +0x4C, +0x50, +0x54 = 0; a 0 is pushed and +0x58 = 0; the matched 0x004BF590 on +0x5C with 0; +0x40 =
  this + 0x44; +0x24 = the word at 0x007E901C (a pointer to the text "VehicleSeveredProp").
* **`VehicleZoneEffectProperties` 0x0062D090 (120 bytes).** Record 0x007B4B34, handler 0x00718B28. Frame state 0; the table
  0x00762314; the matched 0x004CCB00 on +0x20; then, after a 2-byte `mov edi, edi` pad, 30 rounds that zero four words each
  from +0x188 (0x1E0 bytes). The frame state is not set back to -1.
* **`VehicleDamageEffectProperties` 0x0062ED90 (132 bytes).** Record 0x007B4BCC, handler 0x00718BA8. Frame state 0; the table
  0x00762584; the matched 0x004CDAC0 on +0x20; +0x40 to +0x54 = 0; the matched 0x004CC9B0 on +0x58; +0x68 to +0x7C = 0.

## 4. Vehicle members

**0x004C3590 (99 bytes, `ret 4`), filed under `ActiveWheeledVehicleObject`.** The argument I is an index; the result is a float.
A local float starts at 0.0.

1. When I is not below +0x0C (signed), return the local.
2. R = +0x10 + I × 0x224 (worked out as I × 17, then I + that × 8, then doubled twice). Slot 0 of R (its first table slot) gives
   the address of a byte; when the byte is 0, return the local.
3. R's +0x60 is stored into I's argument slot. Return the unmatched 0x004E2150 on R, times that value.

**0x00559130 (43 bytes, `ret 4`), filed under `WheeledVehicleObject`.** The argument O is an object. +0x20 = O's +0x10, or 0 when
O is null; then slot 37 (+0x94) on this, whose result is returned. Each branch has its own call.

**`ActiveHelicopterObject` slot 5, 0x00634960 (105 bytes, `ret 0x10`).** Table 0x0076403C.

1. R = `ActiveAirplaneObject::vfunc_05` (0x00637060, the base slot 5) on this with the same four arguments.
2. When R is not 0 and the byte +0x6E8 is not 0: V = the matched 0x004D1690 on this. When V is not null, the address this +
   0x48 is not null (a test the compiler keeps) and its byte +0x100 has bit 0 or bit 1 set: byte +0x6E8 = 0, the unmatched
   0x006392F0 on this, and the matched 0x00443E60 on V.
3. Return R.

**`VehicleWorldCollisionBroker` slot 0, 0x00636C30 (98 bytes, `ret 4`).** The broker's one-slot table is 0x007643EC (its type
information names a `struct`). The argument C is a collision. The result starts at 0 in `bl`.

1. X = the word +0x14 of what 0x00673C00 (named `RefCounted::GetRefCount` because the code is shared) on C returns. When X is
   null, return 0.
2. V = 0x004D1690 on X. When V is null, return 0.
3. When V's +0xAC and +0xC4 are both not null: the result = slot 6 (+0x18) of +0xC4 with C; otherwise 0.
4. When V's +0xAC and +0xC4 are both not null (tested again): slot 11 (+0x2C) of +0xC4 with C. Return the result.

## 5. Two templates

**`ExplosionTemplate` constructor 0x00616010 (127 bytes, `ret 8`).** Table 0x0075F05C. Exception record 0x007B408C, handler
0x007181C8, one state for the base part (0x00619F60, a template destructor). The function holds -1 in `edi` and 0 in `ebx`.

1. `ScriptObject::ScriptObject` with the two arguments.
2. The 16-bit word +0x20 = -1; byte +0x22 = 0; frame state 0; the table; +0x24 = 0.
3. The matched 0x00434730 on +0x28.
4. +0x98, +0x9C, +0xA0 = -1; +0x94 = 0. Return this.

**0x00434880 (68 bytes, no arguments), filed under `ExplosionTemplate`.** On a record.

1. +0x04 becomes itself when above 0.0, otherwise 0.0 (compared as 0.0 against it, stored with `fst`).
2. V = that + 0.01 (0x0072FA30). When V is below +0x08, +0x08 keeps its value; otherwise +0x08 = V.
3. +0x5C = +0x34 (read before the store of step 2). A tail jump to the unmatched 0x004AC050 on this + 0x30.

**`WeaponDecalTemplate` constructor 0x0061A570 (108 bytes, `ret 8`).** Table 0x0075F9AC. No exception frame.

1. `ScriptObject::ScriptObject` with the two arguments.
2. The 16-bit word +0x20 = 0xFFFF; byte +0x22 = 0; the table; +0x18C = 0.
3. After a 7-byte pad, nine records of 0x28 bytes from +0x24 are filled, with 0 in `ecx` and 1.0 in `edx`, in this order of
   record offsets: +0x00 = 0, +0x04 = 0, +0x08 = 1.0, +0x0C = 1.0, +0x10 = 0, +0x14 = 0, +0x18 = 0, +0x24 = 0, +0x1C = 1.0,
   +0x20 = 1.0. Return this.
