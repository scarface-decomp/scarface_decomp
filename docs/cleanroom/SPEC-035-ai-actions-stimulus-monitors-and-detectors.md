# SPEC-035: the AI building blocks: actions, stimulus monitors and detectors, 25 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone. The session is the same reading session that wrote SPEC-033 and SPEC-034 from the game-object layer
source, so it is kept on the reading side of the wall. Only the file list of the source folder was looked at
to choose the round.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** these classes are small, so each one's layout is given here with its functions
instead of on separate LAYOUT pages. Many neighbours of these functions are already matched (for example
`AIAction::AIAction`, the constructors of `AIActionRepeatIndefinite`, `AIActionThenIfComplete` and
`AIActionStrengthenInvariant`, and `AIActionTriggerDialogue::~AIActionTriggerDialogue` is named): read
their matched code for the class shapes. Do not open the material. Names follow SPEC-033's rules; the
wording is the examiner's own. Table slots are counted from 0 at the table's start; the tables are found
through the game's type information.

**Shared facts used on this page:**

* **`AIAction`** (table 0x0073E7E8; constructor `AIAction::AIAction` 0x00529500, matched): +0x00 the table,
  +0x04 a byte "begun". 0x00529510 calls slot 4 and then clears +0x04. 0x00529520 is the run wrapper: when +0x04
  is clear it calls slot 2 and sets +0x04; then it calls slot 3 and keeps the result. When the result is
  not 1, it calls slot 4 and clears +0x04. It returns the result. The results seen on this page are 0, 1 and 2.
* **Counted pointers** (conditions): slot 0 of the object's table adds a reference and slot 1 releases one,
  as in SPEC-033.
* **`AICapabilityModule`**'s own table is 0x0073E800.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Part |
| :--- | :--- | :--- |
| `AIActionThenIfComplete` | slot 1 0x0052BAC0 | A.1 |
| `AIActionRepeatIndefinite` | slot 1 0x0052B880 | A.2 |
| `AIActionRepeatUntilFailure` | slot 1 0x0052B920 | A.3 |
| `AIActionStrengthenInvariant` | slot 1 0x0052BC10 | A.4 |
| `AIActionCustomLogicalEffect` | slot 1 0x0052CD90, shared by 24 action tables | A.5 |
| `AIActionMoveTowards` | slot 5 0x0052CE00, slot 6 0x0052C5B0 | B.1 |
| `AIActionTriggerPhysicalState` | slot 6 0x0052CD10 | B.2 |
| `AIActionAchieveOrientation` | constructor 0x0052CE70 | B.3 |
| `AIActionPlayAnim`, `AIActionPlayAnimUsingUID` | constructors 0x0052D030, 0x0052D0F0 | B.4 |
| `AIActionWaitForCondition` | constructor 0x0052D910 | B.5 |
| `AIActionStrengthenInvariant` | constructor 0x0052BDC0 | B.6 |
| `AIActionAimAt` | 0x0052D9A0 (cdecl, a single step of aiming) | B.7 |
| `AIActionTriggerDialogue` | destructor 0x0052C770, slot 2 0x0052C7E0, the helper 0x0052C2B0 | B.8 |
| `AIStructuredActionTask` | 0x00536CE0 | C.1 |
| `AIStimulusMonitor`, `AIFullStimulusMonitor` | 0x00529320, 0x005293F0, 0x00529250 | C.2 |
| `AICapabilityModule` | 0x00513730 | C.3 |
| `AIStimulusDetector` | 0x004FF170 | C.4 |
| `AIStimulusDetectorBasicType`, `AIStimulusDetectorReactType` | slot 3 0x00529030, slot 3 0x00529060 | C.5 |
| `AIStimulusDetectorScriptEvent` | 0x00517F40 | C.6 |

**25 functions** are described.

---------------------------------------------------------------------------------------------------

# Part A: actions that run other actions

## A.1 0x0052BAC0: `AIActionThenIfComplete` slot 1 (63 bytes)

Layout: +0x08 the first action, +0x0C the second, +0x10 a byte whose bit 0 means "the first has finished".

1. When bit 0 is clear: the result is slot 1 of the first action. When that result is 2, set bit 0 and call
   0x00529510 on the first action.
2. When bit 0 is now set, jump to slot 1 of the second action (a tail jump; its result is returned).
3. Otherwise return the first action's result.

## A.2 0x0052B880: `AIActionRepeatIndefinite` slot 1 (80 bytes)

Layout: +0x08 the action, +0x0C a byte whose bit 0 is "it last finished".

1. Clear bit 0. The result is slot 1 of the action.
2. Result 0: 0x00529510 on the action, set bit 0, return 1.
3. Result 2: 0x00529510 on the action, then slot 1 of it again; bit 0 becomes whether that second result is 2
   (written as an exclusive-or into bit 0 only). Return 1.
4. Any other result: return 1.

## A.3 0x0052B920: `AIActionRepeatUntilFailure` slot 1 (77 bytes)

Same layout as A.2.

1. Clear bit 0. The result is slot 1 of the action.
2. Result 0: 0x00529510 on the action; return 0.
3. Result 2: 0x00529510, slot 1 again, and bit 0 becomes whether that result equals 2, as in A.2. Return 1.
4. Otherwise return the result.

## A.4 0x0052BC10: `AIActionStrengthenInvariant` slot 1 (33 bytes)

Layout: +0x08 the action, +0x0C the condition (a counted pointer).

When slot 4 of the condition is true, jump to slot 1 of the action; otherwise return 0.

## A.5 0x0052CD90: the shared slot 1 of the single-step actions (73 bytes)

The same body sits in slot 1 of 24 action tables (`AIActionCustomLogicalEffect`, `AIActionWaitForInterval`,
`AIActionMoveTowards`, `AIActionAimAt`, `AIActionTriggerDialogue` and others).

1. When slot 5 is true, return 2.
2. When slot 8 is false, return 0.
3. When the byte +0x04 is set (read by 0x00401260), the test is slot 10; otherwise it is slot 9.
   Return 1 when the test is true, otherwise 0.

---------------------------------------------------------------------------------------------------

# Part B: single-step actions

## B.1 `AIActionMoveTowards` (table 0x00742A58)

Layout: +0x08 the character, +0x0C a position record (0x14 bytes: +0x0C an id, +0x10 to +0x18 a position,
+0x1C a callback), +0x20 the distance, +0x24 and +0x28 the speed request (8 bytes), +0x2C a byte (the policy).

* **"Refresh the target"**: when +0x1C is not 0 or +0x0C is not 0, call 0x004015D0 on the record at +0x0C.

**Slot 5, 0x0052CE00 (100 bytes), whether it has arrived:** refresh the target. Take the character's position
(its +0x64) minus the record's position (+0x10), x first. Return 1 when the sum of the squares is not more
than the distance (+0x20) squared, otherwise 0. The compare is one `fcompp` of the distance squared against
the sum, tested on the C0 flag.

**Slot 6, 0x0052C5B0 (97 bytes), one step:**

1. A move record on the stack (0x2C bytes) is filled by 0x004FA510.
2. Its first two words become +0x24 and +0x28, its third word +0x20, and its byte +0x15 the byte +0x2C.
3. Refresh the target.
4. 0x00574010 on the character gives its behaviour. 0x00501A30 on it with (the record's position, +0x10;
   the move record).
5. Return 0.

## B.2 0x0052CD10: `AIActionTriggerPhysicalState` slot 6 (105 bytes)

Layout: +0x08 the character, +0x0C a text.

A name is made from the text by 0x00668440. `CharacterObject::PlayAnimation` is called on the character with
(the name, the int at 0x007CF5B0, 0), and the name is then destroyed with 0x005E1BB0. Return 1.
Exception-frame handler 0x00712218.

## B.3 0x0052CE70: `AIActionAchieveOrientation` constructor (66 bytes, `ret 8`)

The arguments are the character and a pointer to a direction. `AIAction::AIAction`; +0x08 becomes the
character; the table 0x007427E8 is stored. The direction's three floats times 20.0 (the float at 0x00746614)
go into +0x0C, +0x10 and +0x14. The products are worked out z first, and stored x, y, z.

## B.4 0x0052D030 and 0x0052D0F0: `AIActionPlayAnim` and `AIActionPlayAnimUsingUID` constructors (113 and 135 bytes, `ret 0xC`)

Both have three arguments: the character, the animation (a text for the first; a name passed by value for
the second), and a priority. Both:

1. `AIAction::AIAction`; +0x08 becomes the character.
2. The table of `AIActionPlayAnimAbstract` (0x00742848) is stored.
3. +0x0C becomes the priority, or the int at 0x007CF5B0 when the priority is 999 (0x3E7).
4. The class's own table is stored: 0x00742878 for the first, 0x007428A8 for the second.
5. The first builds its +0x10 from the text with 0x0052C4D0. The second builds its +0x10 from the name with
   0x00668370, then destroys the name it was given (0x005E1BB0).

In the first, the frame state is set to 0 just before the table store of step 4. In the second it is set to 0
before `AIAction::AIAction` and to 1 before step 4. Handlers 0x00712258 and 0x007122C0.

## B.5 0x0052D910: `AIActionWaitForCondition` constructor (130 bytes, `ret 4`)

The argument is a condition passed by value (a counted pointer). `AIAction::AIAction`; the table 0x00742AE8;
+0x08 becomes 0 and then takes the condition: a reference is added to the argument's object and the old
value's reference is released (when not null). Then the argument's own reference is released. Handler 0x00712300.

## B.6 0x0052BDC0: `AIActionStrengthenInvariant` constructor (137 bytes, `ret 8`)

The arguments are an action and a condition by value. `AIAction::AIAction`; +0x08 becomes the action; the
table 0x00742674; +0x0C is set from the condition as in B.5. Handler 0x007120C0.

## B.7 0x0052D9A0: one step of aiming (133 bytes, cdecl)

The arguments are a character, a position record (5 words) and a blend time.

1. A temporary `AIActionAimAt` on the stack: `AIAction::AIAction`; +0x08 the character; +0x0C to +0x1C a copy
   of the record; +0x20 the blend time; its table 0x00742A88 is stored after the copy has started.
2. The function in slot 1 of that table is called through the table entry's own address (`call [0x00742A8C]`),
   not through the object.
3. 0x00529520 on the temporary.

There is no destructor call at the end; the frame state goes back to -1. Handler 0x00712318.

## B.8 `AIActionTriggerDialogue` (table 0x00742818)

Layout: +0x08 a vocal record (0x2C bytes; its names at +0x08 and +0x18 of the object), +0x34 the character,
+0x38 a shared int (2-byte index), +0x3A a byte flag.

**Destructor 0x0052C770 (103 bytes).** Handler 0x007121DB. In order: the shared int's destructor (0x0052C290)
on +0x38; the vocal's second name (+0x18), then its first (+0x08), each with 0x006EBBD0; then
`AIAction`'s table 0x0073E7E8 is stored.

**Slot 2, 0x0052C7E0 (136 bytes), begin.** Handler 0x007121F8.

1. 0x00571F50 on the character with the vocal record (+0x08).
2. A temporary shared int is made by the cdecl 0x00529C40.
3. 0x0057C4B0 on the character with (the temporary, 2000).
4. +0x38 is set from the temporary with 0x0052C2B0.
5. When +0x3A is set, 0x0057C500 on the character.
6. The temporary is destroyed (0x0052C290).

**0x0052C2B0 (44 bytes, `ret 4`), setting one shared int from another.** `this` is the target and the argument
is the source. Each holds a 16-bit index, read sign-extended. 0x0052C1E0 gives the shared table (8-byte
entries). The target's entry gets the source's index in its first word, and its byte +5 is set to 1. The
source's entry's byte +4 goes up by one. The address of that byte is returned.

---------------------------------------------------------------------------------------------------

# Part C: tasks, monitors and detectors

## C.1 0x00536CE0: building a structured task's action (107 bytes)

Handler 0x007131D8. `ScopedHeap::ScopedHeap` on a stack slot with the allocator at 0x007CB730. Then +0x4C becomes
slot 48 of the task called with the task's behaviour's +0x518 (the action factory). Then
`ScopedHeap::~ScopedHeap`. Called from slot 37 of `AIStructuredActionTask` (0x00536D50) and from 0x00536D80.

## C.2 The stimulus monitors

**0x00529320 (56 bytes, `ret 4`), named `AIStimulusMonitor::AIStimulusMonitor`.** The argument is the owning
task.

1. The table 0x00742508 (`AIStimulusResponder`) at +0x00.
2. 0x0073E800 at +0x04; 0x0050F420 on the task with the address of +0x04 (which adds it to the task's
   capability list).
3. 0x00742530 at +0x04; +0x08 becomes 0 and the byte +0x0C becomes 0; 0x00742528 at +0x00.

**0x005293F0 (115 bytes, `ret 4`), the `AIFullStimulusMonitor` constructor used by the tasks.** Handler
0x00711D5B. Steps 1 and 2 as above. Then 0x00742520 at +0x00 and 0x00742510 at +0x04; the stimulus record
at +0x08 is built by 0x0050C560; +0x58 becomes 0. Size 0x5C.

**0x00529250 (94 bytes, no arguments), a second `AIFullStimulusMonitor` constructor.** Same handler. It stores
0x0073E800 at +0x04 and then the two `AIFullStimulusMonitor` tables, with no `AIStimulusResponder` table and no
capability-list call. Then the record at +0x08 and +0x58 = 0, as above. Its three callers build it in memory
from `OperatorNew`.

## C.3 0x00513730: putting back the capability table (21 bytes)

`this` may be null. When it is not, 0x0073E800 goes into its +0x04; when it is, 0x0073E800 goes to address 0.
Its one caller is the scalar deleting destructor at 0x00529470. This is a destructor whose only work is the
expanded base destructor of `AICapabilityModule` at +0x04.

## C.4 0x004FF170: taking a detector off the behaviour's list (61 bytes, `ret 4`)

`this` is a behaviour. Its list runs from +0x420 (begin) to +0x424 (end), with 4-byte entries. Find the first
entry equal to the argument; when there is none, return. Otherwise move the end back by 4. When the found
entry is below the new end, copy the last entry over it. Called from
`AIStimulusDetector::~AIStimulusDetector`.

## C.5 Detector matching, slot 3 (each `ret 4`, a `bool` in `eax` widened with `movzx`)

The argument points to an event packet, whose +0x00 points to the stimulus table entry. The detector's +0x0C
is its kind.

* **0x00529030 (`AIStimulusDetectorBasicType`, 44 bytes):** the sense kind is the entry's byte +0x01. When
  the detector's kind is below 0x29, return whether the two are equal. Otherwise return the cdecl 0x0050C660
  (sense kind, detector kind).
* **0x00529060 (`AIStimulusDetectorReactType`, 46 bytes):** the reaction kind is the low four bits of the
  entry's byte +0x03. When the detector's kind is below 0x0E, return whether the two are equal. Otherwise
  return the cdecl 0x0050C6C0 (reaction kind, detector kind).

## C.6 0x00517F40: text equality (81 bytes, `ret 4`)

`this` points to a text held in place; the argument is a text pointer, and a null argument is taken as the
empty text at 0x0072FC64. The two are compared two bytes at a time, an expanded `strcmp`. The function
returns whether the result is 0. Its caller is `AIStimulusDetectorScriptEvent`'s match (0x005291A0), which
passes its +0x0C as `this` and the entry's +0x04 as the argument, when the entry's sense kind is 1.

---------------------------------------------------------------------------------------------------

# Part D: corrections

SPEC-033 called 0x00529600 and 0x00529590 "a sequence". Both build an `AIActionThenIfComplete`; A.1 shows
what that does: the second action starts only after the first returns 2.
