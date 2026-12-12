# SPEC-036: vehicle and prop templates and their property records, 26 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the same reading session that wrote SPEC-033 and SPEC-034 from the game-object layer source, so
the session is kept on the reading side of the wall.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** these are script templates (bases `Template` and `ScriptObject`) and the plain
property records they hold. Floats are given as values; where a constant is read from memory, its address is
given too. Names follow SPEC-033's rules. "Its only caller" points to the template function that uses a
record helper, so the record's place in its template can be read there.

**Shared facts:**

* `ScriptObject::ScriptObject` (0x00444D00) takes (name, allocator); a template constructor is
  `ret 8`.
* **"Find by name and keep a handle"** (used by D.1 to D.3): when the text pointer is not null and its first
  byte is not 0, `FindObject` (text, 0), then the run-time library's dynamic cast (0x007027CC) with (the
  object, 0, the type descriptor of `ScriptObject` at 0x007B8C70, the named class's type descriptor, 0). The
  result is stored as a script handle with 0x004BF5B0 on the handle's address. When `LookUpHandle` of the
  handle gives an object, the kept pointer becomes that object plus the given offset. Otherwise, or when the
  text is missing or empty, the kept pointer becomes 0.
* **Floats used here:** 0.01 (0x0072FA30), 0.0 (0x0072F994), 0.001 (0x0073CB48), 0.05 (0x0073C524), 0.1
  (0x00730C8C), 0.2777778 (0x00745E2C, km/h to m/s), 0.01745329 (0x0072F3C8, degrees to radians), 1.0
  (0x00763FFC), 2.0 (0x00764008), 20.1 (0x0073C72C), 100.0 (0x0072FA40).

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Part |
| :--- | :--- | :--- |
| `VehicleCameraProperties`, `VehicleDropObjectProperties`, `VibeTemplate`, `VehicleSeveredPartEffectProperties`, `BoatEnginePivotProperties` | constructors 0x0062F500, 0x0061B9A0, 0x0061A090, 0x0062F430, 0x0061C910 | A |
| `EffectCollectionTemplate` | destructor 0x00630C00 | A.6 |
| record helpers filed under `VehicleInterpolatedFeedbackProperties`, `VehicleSimpleThrustProperties`, `SpeedDataTemplate`, `StatePropPhysicsTemplate`, `VehicleLightsTemplate`, `VehiclePropellerTemplate`, `VehicleCollisionImpulseScaleProperties` (2), `VehicleCharacterEntryTemplate`, `VehicleSeveredPartEffectProperties`, `VehicleZoneDamageProperties` (2), `VehicleDirtAccumulationProperties`, `BoatEnginePivotProperties` | 0x004CD230, 0x004CC6B0, 0x0040EFE0, 0x004AC0B0, 0x004CE350, 0x004CD9A0, 0x004CDBC0, 0x004CF510, 0x004CD430, 0x004CCDD0, 0x004C9640, 0x004C98B0, 0x004CEA40, 0x004C5A70 | B |
| `StatePropDragTemplate`, `StatePropSnapToWaterTemplate`, `VehicleRenderMaskTemplate` | slot 29 0x0060CBA0, slot 29 0x0060CCB0, slot 31 0x0062B2B0 | C |
| `AirplaneArtTemplate`, `BoatEnginePivotProperties`, `BoatDamageProperties` | 0x0061B570, slot 4 0x0061C630, slot 4 0x0061C6C0 | D |

**26 functions** are described.

---------------------------------------------------------------------------------------------------

# Part A: constructors and a destructor

## A.1 0x0062F500 `VehicleCameraProperties::VehicleCameraProperties` (63 bytes)

`ScriptObject::ScriptObject`; +0x20, +0x24 and +0x28 become 1.0; +0x2C to +0x38 become 0; the table 0x007629BC is
stored, then +0x3C becomes 0.

## A.2 0x0061B9A0 `VehicleDropObjectProperties::VehicleDropObjectProperties` (75 bytes)

`ScriptObject::ScriptObject`; the table 0x0075FDA4; +0x20 to +0x40 become 0 (nine words); +0x44 becomes 30.0
and +0x48 becomes 98.43.

## A.3 0x0061A090 `VibeTemplate::VibeTemplate` (81 bytes)

`ScriptObject::ScriptObject`; then, in this order: +0x2C, +0x30, +0x38 and +0x3C become 0.5; the word +0x20
becomes 0xFFFF; the byte +0x22 becomes 0; the table 0x0075F884; +0x24 becomes 100; +0x28 and +0x34 become 200;
the byte +0x40 becomes 0.

## A.4 0x0062F430 `VehicleSeveredPartEffectProperties::VehicleSeveredPartEffectProperties` (114 bytes)

Handler 0x00718BA8. `ScriptObject::ScriptObject`; the frame state becomes 0; the table 0x007628CC; the record at
+0x20 is built by 0x004CCDB0; then +0x34, +0x38, +0x3C, +0x40, +0x44 and +0x48 become 0. The last four are
written through a pointer that steps by 8 from +0x34.

## A.5 0x0061C910 `BoatEnginePivotProperties::BoatEnginePivotProperties` (119 bytes)

Handler 0x00718608. `ScriptObject::ScriptObject`; frame state 0; the table 0x0076018C; the record at +0x20 is
set up by B.14 (0x004C5A70); +0x50 becomes 0; the record at +0x54 is built by 0x004CC830; +0x5C and +0x60
become 0; +0x58 becomes 1.0; +0x38 becomes the address of +0x54.

## A.6 0x00630C00 `EffectCollectionTemplate::~EffectCollectionTemplate` (115 bytes)

Handler 0x00718D18. The table 0x007635FC; frame state 0. When the byte +0x22 is set, 0x0067BA30 is called. If it
returns an object, 0x0067CF20 is called on it, then `renderer::DecalContainer::vfunc_15` (0x0067BFD0) with 0.
Then the frame state becomes -1, the `Template` table 0x0073716C is stored, and `ScriptObject::~ScriptObject`
runs.

---------------------------------------------------------------------------------------------------

# Part B: property record helpers (`thiscall` on the record)

## B.1 0x004CD230 (32 bytes; only caller 0x0062AE73)

+0x0C becomes the larger of +0x0C and (+0x08 plus 0.01). When the sum is not above +0x0C, +0x0C is written
back with its own value, copied as an integer.

## B.2 0x004CC6B0 (36 bytes; only caller 0x0062A890)

+0x00 = +0x04 × 0.2777778; +0x08 = +0x0C × 0.2777778; +0x1C = +0x20 × 0.01745329.

## B.3 0x0040EFE0 (57 bytes; only caller 0x00619EDC)

The sixteen floats +0x00 to +0x3C become 1.0. Returns `this`.

## B.4 0x004AC0B0 (88 bytes, `ret 4`; only caller 0x00630996)

+0x00 becomes 0; +0x04, +0x08, +0x0C and +0x14 become 1.0; +0x10 becomes 0.2; +0x18 becomes 0; +0x1C becomes 100.0.
+0x20 becomes the cdecl 0x006683B0 (the argument). +0x24 becomes 0x006C5080 (with +0x1C) on the object that
0x006C4C80 returns. Returns `this`.

## B.5 0x004CE350 (100 bytes; callers 0x004CFBF3 and 0x0062D120)

1. +0x3C becomes +0x38 plus +0x34 × 60, and +0x48 becomes +0x44 plus +0x40 × 60. Both are written as `shl 4`,
   subtract, then an address computed with ×4.
2. +0x1C becomes the larger of +0x1C and 0.05. The compare tests "0.05 less than +0x1C" on C0|C2.
3. +0x28 becomes the larger of +0x28 and (+0x24 plus 0.01), as in B.1 but with the C0|C2 test.

## B.6 0x004CD9A0 (100 bytes, `ret 8`; only caller 0x0062B8DC)

The arguments are A and B (B is a pointer).

1. +0x14, +0x18 and +0x1C become B's +0x0C, +0x10 and +0x14 each plus 2.0.
2. 0x004AC950 (A); its result is not used.
3. When +0x30 is not 0: +0x2C becomes 0x004CCE60 on B with (+0x30, 1). Otherwise, when B's +0x04 is not 0,
   0x004AC3A0 on +0x34 with it.

## B.7 0x004CDBC0 (47 bytes; only caller 0x0062D570)

+0x04 = +0x00 × 0.2777778. Then +0x08 becomes the larger of +0x08 and (+0x00 plus 0.1), stored with `fst`.
+0x0C = that × 0.2777778.

## B.8 0x004CF510 (112 bytes; only caller 0x0062D51F)

+0x10 and +0x14 become 1.0; +0x18 to +0x34 become 0; +0x00 becomes 20.0; +0x08 becomes 80.0; +0x04 becomes
5.5555558. Then +0x08 becomes the larger of +0x08 and 20.1 ("+0x08 less than 20.1" on C0|C2 picks 20.1), and +0x0C
becomes that × 0.2777778. The two branches each end with their own `fst`, multiply and store. Returns `this`.

## B.9 0x004CD430 (114 bytes; only caller 0x0062A6F6)

Two blocks of the same shape, at +0x04 and at +0x44. In each: a word 0; three bytes 0; five words 0; then 1.0,
7.0 and 49.0. The first block also sets +0x84 to -1.0 and the byte +0x80 to 0. The exact order of the stores:
+0x04, +0x08, +0x09, +0x0A, +0x0C to +0x1C, +0x20, +0x24, +0x44, +0x48, +0x49, +0x4A, +0x28, +0x4C to +0x5C,
+0x60, +0x64, +0x68, +0x80, +0x84. Returns `this`.

## B.10 0x004CCDD0 (57 bytes; only caller 0x0062F4F2)

+0x0C counts the non-zero words among +0x00, +0x04 and +0x08, but stops counting at the first zero.
+0x0C becomes 0. When +0x00 is not 0, +0x0C becomes 1, and when +0x04 is also not 0 it goes up by 1, and when
+0x08 is also not 0 it goes up again. The "a zero was seen" state is a byte set to 1.

## B.11 0x004C9640 (46 bytes; only caller 0x0062B6A0)

+0x04 = 100.0 / (the larger of +0x00 and 1.0). The compare is "+0x00 less than 1.0" on C0|C2. Then a tail
jump to 0x004C95E0 with `this` moved on by 0x0C.

## B.12 0x004C98B0 (117 bytes; only caller 0x0062B64F)

+0x00 = 100.0, +0x04 = 1.0, +0x08 = -1.0. The sub-record at +0x0C is then written in this order: its +0x00 = -1.0, +0x08 = 0, +0x0C = 100.0, +0x14 = 0,
+0x18 = -1.0, +0x20 = 0, +0x24 = 100.0, +0x2C = 0. Then
0x004C95E0 on the sub-record; +0x04 = 100.0 / (the larger of +0x00 and 1.0), as in B.11; 0x004C95E0 again.
The register holding the sub-record's address is reused for the second call. Returns `this`.

## B.13 0x004CEA40 (124 bytes; only caller 0x0062D690)

1. +0x00 is held between 0.0 and 1.0: kept when it is at least 0.0 and not above 1.0; otherwise it becomes 1.0
   when above, or 0.0 when below.
2. +0x04 becomes the larger of +0x04 and 0.0.
3. +0x08 becomes the larger of +0x08 and (+0x04 plus 0.001).

## B.14 0x004C5A70 (69 bytes; only caller the constructor A.5)

+0x1C = 30.0, +0x24 = 90.0, +0x18 = 0; +0x00 to +0x14 = 0; +0x20 = +0x1C × 0.01745329; +0x28 = +0x24 × 0.01745329.
Returns `this`.

---------------------------------------------------------------------------------------------------

# Part C: making a behaviour for a prop or vehicle

## C.1 0x0060CBA0 `StatePropDragTemplate` slot 29 (132 bytes, `ret 8`)

Handler 0x00717EEB. The arguments are the prop and a behaviour list. With no prop, nothing is done. Otherwise
a new 0x0C-byte object: `StatePropBehaviour::StatePropBehaviour`; the table 0x0075E20C
(`StatePropDragBehaviour`); +0x04 becomes the prop's +0xC8; +0x08 becomes this template's +0x24. If the
allocation fails, null is used. 0x004ACA40 on the list adds it.

## C.2 0x0060CCB0 `StatePropSnapToWaterTemplate` slot 29 (140 bytes, `ret 8`)

The same as C.1, with three differences: nothing is done when the prop or the prop's +0xC8 is null; the object
is 0x10 bytes with the table 0x0075E320 (`StatePropSnapToWaterBehaviour`); and its byte +0x0C becomes 0. Same
handler.

## C.3 0x0062B2B0 `VehicleRenderMaskTemplate` slot 31 (121 bytes, `ret 4`)

Handler 0x007189EB. With a non-null argument (a vehicle part): a new 0x10-byte
`VehicleRenderMaskBehaviour::VehicleRenderMaskBehaviour` with (this template's +0x24, 0x004D1690 on the
argument). Then 0x00636590 on the argument with it, or with null if the allocation fails.

---------------------------------------------------------------------------------------------------

# Part D: finding a linked template after loading

## D.1 0x0061B570 `AirplaneArtTemplate` (103 bytes; only caller 0x0061B665)

Find by name and keep a handle: the text at +0x130, the class `WakeTemplate` (type descriptor 0x007DFC6C), the
handle at +0x134, and the kept pointer at +0x12C with offset +0x24. Only a null +0x130 is tested here (not an empty text); when it is null, nothing is written. The
kept pointer starts as 0 in a register, so it is written as 0 when the handle gives nothing.

## D.2 0x0061C630 `BoatEnginePivotProperties` slot 4 (130 bytes, `ret 4`)

1. The base slot 4 (0x004444D0) with the same argument.
2. 0x004C4DA0 on the record at +0x20.
3. Find by name and keep a handle: the text at +0x4C, the class `VehicleFlappingPhysicsProperties` (type
   descriptor 0x007E02A0), the handle at +0x50, and the kept pointer at +0x54 with offset +0x20.

## D.3 0x0061C6C0 `BoatDamageProperties` slot 4 (137 bytes, `ret 4`)

1. The base slot 4 (0x0062EB10) with the same argument.
2. Find by name and keep a handle: the text at +0xDC, the class `BoatEnginePivotProperties` (type descriptor
   0x007E02D0), the handle at +0xD8, and the kept pointer at +0xD4 with offset +0x20.
