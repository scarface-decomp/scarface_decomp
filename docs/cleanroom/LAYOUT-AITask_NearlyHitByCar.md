# LAYOUT: `AITask_NearlyHitByCar`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the game-object layer C++ source of this game that SPEC-021 to SPEC-028 used, the
copy kept on the contributor's own computer; this page used the header and source of the car-danger AI
tasks. That copy is a later repackaged form, so every offset, value and slot below was read from the game,
not from it.
**Checked against:** the PC 1.00.2 game's own code, disassembled from the contributor's `Scarface.exe` 1.00.2
and the accepted protection-removed copy put together as `portal/tools/pc_reference.py` does. Where the
material and the game disagree, this page says what the game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only; the open functions come in a later SPEC
page. Class names are the game's own run-time type names; functions are named by address or by a name
`reports/names.json` already has; members by offset; the wording is the examiner's own. This class is a
sibling of `AITask_AvoidIncomingCar`: the two share the base `AITask_CarDangerTask`, whose members (+0x00 to
+0x63), its responder table and the shared slots 2 to 42 are described on LAYOUT-AITask_AvoidIncomingCar
(sections 2.1, 2.2, 3.1 and 3.2). Push that page first or together with this one. "The clock" is the
millisecond count at +0x2C of the object in the global at 0x0080AC04.

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the AI task by which a pedestrian whom a car has only just missed plays a short near-miss
  reaction ("NearMiss" or "NearMissBack", chosen by which side the car passed), at most once every three to five and a half
  seconds.
* **Bases**, from the game's type information (the class hierarchy descriptor of the table at 0x00742F6C):

| Base | At | Table in this class |
| :--- | :--- | :--- |
| `AITask_CarDangerTask` (primary; it in turn: `AIStructuredActionTask`, `AITask_CodeAbstract`, `AITask`, `ScriptObject`, `ConsoleObject`, all at 0) | +0x00 | 0x00742F6C, 52 slots |
| `AIStimulusResponder` (second base of `AITask_CarDangerTask`) | +0x54 | 0x00742F60, 1 slot |
| `AICustomConditionProvider` | +0x64 | 0x00742F58, 1 slot |

  Unlike its sibling, it has no custom-effect part and no danger-reaction part.
* **Size:** 0x7C (124) bytes (`reports/pc_class_sizes.json`; one creation site,
  `ConcreteClassRep<AITask_NearlyHitByCar>::Create` 0x00525880).
* **Constructor** 0x0052FB80 (`AITask_NearlyHitByCar::AITask_NearlyHitByCar`), taking a name and an
  allocator, `ret 8`, exception frame handler 0x00712673. It calls the base constructor 0x0052F9B0 with the
  same two arguments, stores the empty condition-provider table 0x0073E810 at +0x64, then this class's three
  tables (+0x00, +0x54, +0x64), builds the stimulus detector at +0x68 (0x005290F0 with 0x1A, this object and
  the responder part at +0x54; that constructor also appends the detector to the capability list at +0x38),
  and sets the timer at +0x78 to 0 (0x00409CE0, then 0x00401230).
* **Destructor** 0x0052FC40 (`AITask_NearlyHitByCar::~AITask_NearlyHitByCar`), handler 0x00712650 (the same
  handler as the sibling's destructor): `AIStimulusDetector::~AIStimulusDetector` (0x00529090) on +0x68, the
  capability list's destructor (0x004F8590) on +0x38, then `ScriptObject::~ScriptObject` (0x00445550).
  Scalar deleting destructor 0x0052FC20 (slot 1).
* **Class record:** `AITask_NearlyHitByCar::GetClassRep` (0x0052FC10, slot 0) returns the static at
  0x00823EA4.

## 2. Members added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x64 | 4 | table pointer | the `AICustomConditionProvider` part | |
| +0x68 | 16 | an `AIStimulusDetectorBasicType` (bases `AIStimulusDetector`, `AICapabilityModule`) | the detector that listens for stimulus kind 0x1A (a near miss) and passes it to the responder part (+0x54) | |
| +0x78 | 4 | unsigned int | the clock value before which the task may not start again. 0x00401220 is "the clock has reached it"; 0x00401460 sets it to the clock plus a random whole number in a range (0x00401330) | 0 |

## 3. Virtual tables

### 3.1 Primary table (0x00742F6C, 52 slots)

Slots 2 to 42, 44, 46, 50 and 51 are the same as in `AITask_CarDangerTask`'s own table (0x00742D84); slot 50
there is the shared empty body (0x005E1BB0). The slots this class fills itself:

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x0052FC10 | the class record (section 1) |
| 1 | +0x04 | 0x0052FC20 | scalar deleting destructor |
| 43 | +0xAC | 0x00652580 | returns 0 (a shared body); pure (0x007027E6) in `AITask_CarDangerTask`'s table, as on the sibling's page |
| 45 | +0xB4 | 0x0052ED90 | whether the task wants to start, no argument, `bool`: `true` only when the tip-off timer (+0x58) is running, fewer than 250 ms have passed on it, and the clock has reached +0x78 |
| 47 | +0xBC | 0x0052EDD0 | the task's weight while active, `int`: the integer tuning value "gAITW_NearlyHitByCar", read once with 0x004920B0 into the static 0x008249A0 (guard bit 1 of 0x008249A4) |
| 48 | +0xC0 | 0x0052F530 | build the candidate action, one argument (the action factory), returns the action. The two animation keys "NearMiss" and "NearMissBack" are made once (key maker 0x006DC230; statics 0x008249C8 and 0x008249C4, guard bits 1 and 2 of 0x008249CC). In outline: a sequence is begun (0x0052A250); an animation action is made for each key (0x00529B50); a condition object for this task's condition 0 is made from the condition part (+0x64) with 0x0052E630; 0x0052A4E0 makes the choice between the two animations on that condition, and 0x00529590 adds it to the sequence. When the driver behind +0x60 (cast to `CharacterObject`) has a vehicle (0x005755D0), a further step aimed at the vehicle is added (0x00529F10, with a position record naming the vehicle's id from its +0x10, brought up to date by 0x004015D0, and a float that 0x005709E0 gives for the sequence). With no driver or no vehicle, the sequence is returned without that step |
| 49 | +0xC4 | 0x0052ED70 | taking the task on, no argument: sets +0x78 to the clock plus a random 3000 to 5500 ms (0x00401460 with 3000 and 5500). Unlike the sibling, nothing is registered |

### 3.2 Responder table at +0x54 (0x00742F60)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x0052EC60 | a stimulus came in: `AITask_CarDangerTask`'s body, kept unchanged (see the sibling's section 3.2) |

### 3.3 Condition table at +0x64 (0x00742F58)

| Slot | Address | What it does |
| :--- | :--- | :--- |
| 0 | 0x0052F6D0 | a custom condition by number, `ret 4`, returns a bool and changes nothing. Any number other than 0 gives `false`. For 0: the driver (+0x60, through 0x00443A30 and cast to `CharacterObject`) and the driver's vehicle must exist, else `false`. The car's direction is its active part's velocity (0x00636650, then 0x00636EF0) made unit length by `math::Vector::NormalizeSafe` (0x006605D0); when that call reports a length below 1.0 the vector at the vehicle's +0x54 is used instead. From the character's position (+0x64 of the object behind the +0x20 handle) the offset to the vehicle's position (+0x64) is taken; the point on the car's line of travel nearest the character is the vehicle's position plus the direction times the dot product of the two. The answer is `true` when the character's own direction (its +0x54) has a dot product above 0.0 with the step from that point to the character: in other words, the car passed behind the line the character faces along |

## 4. Notes for the implementer

* Slots 49 and 50 are where the sibling registers and unregisters its danger-reaction part; this class has no
  such part, keeps the base's empty slot 50 and uses slot 49 only to start its cool-down.
* **Open functions** (not in the registry, in `reports/to_submit/`, on any page or in any open pull request):
  the constructor 0x0052FB80, the destructor 0x0052FC40, slot 48 (0x0052F530) and the condition 0x0052F6D0.
  The next SPEC page takes them up.

## Answers

No writer question was waiting for this class when the page was written.
