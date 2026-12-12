# LAYOUT: `NISVehicleAnimationAction`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source of this game that SPEC-021 to SPEC-028 used, the
copy kept on the contributor's own computer; this page used the header of the cut-scene actions. That copy is
a later repackaged form, so every offset, value and slot below was read from the game, not from it.
**Checked against:** the PC 1.00.2 game's own code, disassembled from the contributor's `Scarface.exe` 1.00.2
and the accepted protection-removed copy put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only; the open functions come in a later SPEC
page. Class names are the game's own run-time type names; functions are named by address or by a name
`reports/names.json` already has; members by offset; the wording is the examiner's own. "The cut-scene
system" is the object behind the global pointer at 0x0080ECF4.

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the cut-scene action that plays an animation on a vehicle. While it runs it stands in for
  the vehicle's own locomotion: the vehicle's active part points its cut-scene locomotion member at this
  action, and the action moves the vehicle and poses its joints from the animation.
* **Bases**, from the game's type information:

| Base | At | Table in this class |
| :--- | :--- | :--- |
| `FightAction` (in turn `fight::Action`, which has two bases at 0 with no members: `pure3d::NonCopyable` and `core::IRefCount`) | +0x00 | 0x0074A244, 15 slots |
| `NISVehicleLocomotion` (no members; its own table 0x00749FFC holds only the `_purecall` stub, twice) | +0x08 | 0x0074A234, 2 slots |

* **Size:** 0x5C (92) bytes: the only maker, 0x00598550 (slot 20 of `NISVehicleAnimationTrack`'s table),
  takes 0x5C bytes with 0x0043CE20 from the allocator in the global at 0x007BD6D0.
* **Constructor** 0x00590E50 (`NISVehicleAnimationAction::NISVehicleAnimationAction`), two arguments, `ret 8`,
  exception frame handler 0x007154F8. The maker passes (the track, the track's own second argument). The
  constructor: `FightAction`'s constructor 0x00434950 (which calls `fight::Action`'s, 0x00643E50, and stores
  `FightAction`'s table 0x007351B4); the empty interface table at +0x08; this class's two tables; +0x4C to
  +0x58 cleared; then, when the track is not null, the track goes to +0x4C and gets one more reference (its
  slot 0); last the matrix at +0x0C is set to the identity (0x006608C0). The second argument is not read.
* **Destructor** 0x00590ED0 (`NISVehicleAnimationAction::~NISVehicleAnimationAction`), same handler: stores
  the two tables; when there is a vehicle (+0x54), clears the cut-scene locomotion member (+0x1C) of the
  vehicle's active part (0x00636650 returns that part, or null) and then clears +0x54; releases the pose
  controller (+0x58, its slot 1) and clears it; releases the track (+0x4C, its slot 1) and clears it; takes
  one off the count at the animation record's +0x24 (+0x50) and clears it; then `FightAction`'s destructor
  0x00434970 (which stores `FightAction`'s table and goes on to 0x0043D6E0). Scalar deleting destructor
  0x00591CD0 (slot 3).

## 2. Members

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x00 | 4 | table pointer | the primary table | |
| +0x04 | 4 | int | `fight::Action`'s reference count (the `RefCounted::AddRef` and `RefCounted::GetRefCount` slots read it) | 0 |
| +0x08 | 4 | table pointer | the `NISVehicleLocomotion` part | |
| +0x0C | 0x40 | 4 × 4 float matrix | the vehicle's transform when the action began (copied from the vehicle's +0x34 by slot 7); the animation's root movement is applied on top of it | identity |
| +0x4C | 4 | pointer to `NISVehicleAnimationTrack`, counted | the track this action plays: its +0x14 names the vehicle and its +0x18 the animation | the first constructor argument |
| +0x50 | 4 | pointer to an animation record, counted by its +0x24 | the animation playing now; its +0x0C is its length | null |
| +0x54 | 4 | pointer to `VehicleObject` | the vehicle being animated (a plain pointer, found by name in slot 7) | null |
| +0x58 | 4 | pointer to a pose animation controller, counted (slot 0 adds, slot 1 releases) | the controller that plays the animation; 0x0055EFB0 returns its pose (its +0x34) | null |

## 3. Virtual tables

### 3.1 Primary table (0x0074A244, 15 slots)

Slots 0 to 2 are `fight::Action`'s reference counting (`RefCounted::AddRef` 0x0040F390,
`pure3d::pddiObject::Release` 0x00414E10, `RefCounted::GetRefCount` 0x00673C00). Slots 4, 6, 8, 10, 11, 13 and
14 are inherited unchanged. Slot 9 (0x00434980, inherited) is the phase step: phase 0 calls slot 12 and phase
1 calls slot 13, each with the step's second argument; any other phase gives `false`. The slots this class
fills:

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 3 | +0x0C | 0x00591CD0 | scalar deleting destructor (pure in `FightAction`) |
| 5 | +0x14 | 0x005A4810 | returns `true` (a shared body); `FightAction` returns `false`. In the material this slot says the action leads the others in its group; every cut-scene action of the game returns `true` here |
| 7 | +0x1C | 0x00592D50 | start, one argument (the frame time, not read), `bool`. Inside a `ScopedHeap` (0x0043C710/0x0043C730) on the allocator number at the cut-scene system's +0xCC: finds the vehicle by name: the track's +0x14 is passed to 0x004447B0 as it is when it equals the value in 0x00827318, and otherwise first through the key maker 0x006DC230 (with the value at 0x007D2754 as its first argument); the result goes to +0x54. Then needs the vehicle's engine (0x00636740), its active part (0x00636650), and the engine's pose (0x004D0880) with its skeleton (0x00669460); any missing gives `false`. Makes the pose controller (0x3C bytes from 0x006E97D0, built by 0x0066D200) into +0x58, adds a reference, gives it the skeleton (0x0066DB60) and points the active part's cut-scene locomotion member (+0x1C) at this object's +0x08 part. Copies the vehicle's transform (+0x34, 16 floats) into +0x0C, starts the animation (0x00592610) and returns what that returned |
| 12 | +0x30 | 0x00592F20 | the step, one argument, `bool`. Without a pose controller: `false`. Otherwise works out the animation time from the cut-scene clock (0x00440FA0 on the cut-scene system's +0xA8) and the animation (0x00591A50 with the clock time, +0x50 and the controller's current animation from its slot 27); reads the controller's frame range (its slot 17). Inside the range and with an animation, sets the frame (slot 14) and the action goes on; past it, starts the next animation (0x00592610). Then the controller's slot 9. Returns `true` while it goes on; otherwise whether the cut-scene system's +0xAC record still has entries to play (its +0xCC below its +0xC8) |

### 3.2 Locomotion table at +0x08 (0x0074A234)

Both are called on the +0x08 part (so their offsets below are of the whole object).

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x00590F70 | move the vehicle, no argument. Needs the vehicle, the pose controller, the vehicle's engine and the engine's +0x24 object. Builds a matrix from the root joint of the controller's pose (identity first, 0x00660960 and 0x00660C90 with the pose's joint 0), multiplies it by the starting transform (+0x0C, 0x006614D0), tidies it (0x00660FF0) and hands it to the engine's +0x24 object with 0xFFFF (0x006C5A20) |
| 1 | 0x00591000 | pose the vehicle, no argument. Needs the vehicle, the pose controller, the vehicle's engine, the engine's pose (0x004D0880) and the controller's pose. For every joint after the root (1 up to the pose's joint count, its byte +0x1C): fills the vehicle pose's joint through its slot 5 from the controller pose's slot 4, copies the joint's 64-byte matrix and its 16-byte record from the controller's pose to the vehicle's, and marks the vehicle's pose changed (bit 1 of its byte +0x1D) |

## 4. Non-virtual member

* **0x00592610, start the next animation**, no argument, `bool`: takes one off the current animation's count
  and clears +0x50. Without a pose controller: `false`. Looks up the track's animation key (+0x18) with
  0x00592090 in the cut-scene system's +0xAC record, which also fills +0x50; none found: `false` (and +0x50
  cleared). Adds one to the new animation's count, works out the start time as in slot 12, keeps it no later
  than the animation's length less 1.0, then sets the controller up: slot 26 with (the animation, 0, 0), slot
  14 with the time, slot 16 with (the time, the length less 1.0), slot 18 with 2 and slot 20 with 1. Returns `true`.

## 5. Notes for the implementer

* The material types the second constructor argument as the fight context; the game's constructor never
  reads it.
* **Open functions of the class** (not in the registry, in `reports/to_submit/`, on any page or in any open
  pull request): the constructor 0x00590E50, the destructor 0x00590ED0, slot 7 (0x00592D50), slot 12
  (0x00592F20), locomotion slot 1 (0x00591000) and 0x00592610. Locomotion slot 0 (0x00590F70) and the scalar
  deleting destructor are matched already. The next SPEC page takes the open ones up.

## Answers

No writer question was waiting for this class when the page was written.
