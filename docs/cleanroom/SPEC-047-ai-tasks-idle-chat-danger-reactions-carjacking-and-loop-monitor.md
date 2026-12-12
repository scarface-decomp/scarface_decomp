# SPEC-047: AI tasks: idle chat, danger and visible-gun reactions, mild interest, carjacking response, the loop-state monitor and the dealer announcement timer, 17 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** none for this round's content. These pages were written from the game's code
alone, by the reading session that wrote SPEC-043 to SPEC-046, which looked only at the class names the source
folder declares and opened no source text for these functions.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** read SPEC-046 first. Its "danger-task destructor shape" is used again here, and so are
the task base layout, 0x0050D6B0 / 0x0050D6C0 (a task's first and second character) and the expiry timer. Table
slots are counted from 0. "The game clock" below is the word +0x2C of the object the global 0x0080AC04 points to,
read as an int.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class (as the class map files it) | Function | Section |
| :--- | :--- | :--- |
| `AITask_DealerAttractTony` (and `AITask_DealerWarnTony`) | slot 0 of the second table, 0x00531F00 | 1 |
| `AITask_IdleChatInitiateAbstract` | slot 50 0x00532EC0 (shared by five tables), slot 45 0x00533E10 | 2 |
| `AITask_IdleChatResponseAbstract` | constructor 0x00533ED0 | 3 |
| `AITask_IdleChatResponse` | destructor 0x00533F70 | 4 |
| `AITask_MonitorCustomLoopState` | constructor 0x00534380, slot 39 0x00534080 | 5 |
| `AITask_ReactToDangerReaction` | constructor 0x00534720, slot 45 0x005344C0 | 6 |
| `AITask_ReactToVisibleGun` | slot 45 0x00534E60, destructor 0x005358A0 | 7 |
| `AITask_PossibleMildInterest` | 0x00534DF0, destructor 0x005359E0 | 8 |
| `AITask_CarjackingResponse` | constructor 0x00537110, destructor 0x005371D0, slot 45 0x00536EB0; 0x00576E10 (a character member) | 9 |

**17 functions** are described.

---------------------------------------------------------------------------------------------------

## 1. 0x00531F00 (47 bytes, `ret 4`): the next announcement time

Slot 0 of the `AIActionCustomLogicalEffectImplementor` table of both `AITask_DealerAttractTony` (0x007435A0) and
`AITask_DealerWarnTony` (0x007436A0); both derive from `AITask_FaceAndAnnounceRepeatedly`, and that part sits at
+0x54. So `this` here is the object's address plus 0x54. The argument is not read.

1. The float 0.5 (0x3F000000) is pushed first, as the second argument of step 2.
2. R = slot 53 (offset 0xD4) of the whole object (this − 0x54), no arguments. Then the matched cdecl 0x00511610 (R,
   0.5).
3. The part's word +0x04 (the object's +0x58) = the game clock + that result.

## 2. The idle-chat initiator

**Slot 50, 0x00532EC0 (18 bytes, no arguments).** Shared by `AITask_IdleChatResponse`, `AITask_IdleChatInitiate`,
`AITask_ProvokeAnotherPed`, `AITask_IdleChatInitiateAbstract` and `AITask_IdleChatResponseAbstract`. The table
pointer is loaded first; then the global int 0x00824A48 (how many idle chats are running) goes down by 1 (`sub
dword ptr [...], 1`); then slot 52 (offset 0xD0) on this with 1, whose result is returned.

**Slot 45, 0x00533E10 (104 bytes, no arguments), "can a chat start".** Shared by `AITask_IdleChatInitiate`,
`AITask_ProvokeAnotherPed` and `AITask_IdleChatInitiateAbstract`. The function holds 0 in `ebx`. Layout used: +0x58
the chosen partner.

1. +0x58 = 0. When the global count 0x00824A48 is not 0, return 0.
2. When the word +0xAC of 0x0050D6B0 on this is above 2 (signed), return 0.
3. T = the game clock. V = slot 57 (offset 0xE4) on this with 0. S = the matched 0x00444310 on (0x0050D6C0 on
   this) with V, a text; N = the C library's `atoi` on S (through its import slot 0x0072F1F0).
4. When T is below N (signed), return 0.
5. +0x58 = the unmatched 0x00533960 on this. Return whether it is not null (`setne`).

## 3. `AITask_IdleChatResponseAbstract`: constructor 0x00533ED0 (127 bytes, `ret 8`)

Table 0x00743B9C, 53 slots (bases `AITask_IdleChatAbstract`, `AIStructuredActionTask`; `AICustomConditionProvider`
at +0x54). Layout: +0x58 an `AIFullStimulusMonitor`, +0xB4 an `AIStimulusDetectorBasicType`. Exception frame: record
0x007AE47C, handler 0x00712CB3, two states: 0 the base part (0x00527B00), 1 the monitor at +0x58 (0x00513730).

1. `AIStructuredActionTask::AIStructuredActionTask` with the two arguments.
2. The empty `AICustomConditionProvider` table 0x0073E810 at +0x54. Frame state 0.
3. The tables: 0x00743B9C at +0x00, 0x00743B94 at +0x54.
4. The monitor: 0x005293F0 on +0x58 with this. Frame state 1.
5. The detector: the matched 0x005290F0 on +0xB4 with (0x18, this, the monitor's address). Return this.

## 4. `AITask_IdleChatResponse`: destructor 0x00533F70 (121 bytes)

Tables 0x00741B5C at +0x00 and 0x00741B54 at +0x54. Exception frame: record 0x007AE4A0, handler 0x00712CC8, one state
for the base part (`AITask_IdleChatResponseAbstract::~AITask_IdleChatResponseAbstract`).

1. The two tables. Frame state 0.
2. X = the unmatched 0x00533CA0 (called with this still in `ecx`). Y = the matched 0x004BF5D0 on X with X's word +0x04.
   Slot 30 (offset 0x78) on Y with this.
3. The matched cdecl 0x00445720 (this, this + 0xC4).
4. Frame state -1. `AITask_IdleChatResponseAbstract::~AITask_IdleChatResponseAbstract` (0x00527A80) on this.

## 5. `AITask_MonitorCustomLoopState` (table 0x00743CB4, 49 slots)

Base `AIActionTreeCreatingTask`; parts `AICustomConditionProvider` at +0x4C, `AIActionCustomLogicalEffectImplementor`
at +0x50, `AITask_DangerReactionTask` at +0x54. Layout added: +0x160 a counted pointer to a condition, +0x180 a word,
+0x184 an expiry timer, +0x188 a byte.

**Constructor 0x00534380 (146 bytes, `ret 8`).** Exception frame: record 0x007AE514, handler 0x00712D36, two
states: 0 the base part (`AIActionTreeCreatingTask::~AIActionTreeCreatingTask`, 0x004F8770), 1 the member +0x160
(0x004F8050). The function holds 0 in `ebx`.

1. `AIActionTreeCreatingTask::AIActionTreeCreatingTask` (0x004F8640) with the two arguments.
2. The tables: 0x00743CB4 at +0x00, 0x00743CAC at +0x4C, 0x00743CA4 at +0x50, 0x00743C90 at +0x54.
3. Frame state 0. +0x160 = 0. Frame state 1. +0x180 = 0.
4. The timer at +0x184 is built (0x00409CE0); byte +0x188 = 0; then 0x00401230 on the timer. Return this.

**Slot 39, 0x00534080 (39 bytes, no arguments).** The matched 0x004F7C00 on this. Then the unmatched cdecl
0x00511EE0 with the `AITask_DangerReactionTask` part: this + 0x54, or null when this is null. The null test is a
branch here, and each side has its own push, call and stack clean-up.

## 6. `AITask_ReactToDangerReaction` (table 0x00743DDC, 52 slots)

Parts: `AITask_DangerReactionTask` at +0x54, `AIActionCustomLogicalEffectImplementor` at +0x58. Layout added: +0x5C
to +0x6C five words, +0x70 a word, +0x74 a byte.

**Constructor 0x00534720 (80 bytes, `ret 8`).** No exception frame.

1. `AIStructuredActionTask::AIStructuredActionTask` with the two arguments.
2. The empty tables 0x0073E820 at +0x54 and 0x0073E818 at +0x58.
3. The tables 0x00743DDC at +0x00, 0x00743DC8 at +0x54, 0x00743DC0 at +0x58.
4. +0x5C, +0x60, +0x64, +0x68 and +0x6C become 0, then the byte +0x74. Return this.

**Slot 45, 0x005344C0 (26 bytes, no arguments).** Returns the unmatched 0x00577BA0 on (0x0050D6B0 on this) with
(this + 0x70, this + 0x5C, the text "nextReactToDangerReactionTime").

## 7. `AITask_ReactToVisibleGun` (table 0x0074428C, 52 slots; `AITask_DangerReactionTask` at +0x54)

Layout used: +0x58 a stimulus monitor, +0xB0 a word, +0xB4 a detector, +0xC4 an expiry timer.

**Slot 45, 0x00534E60 (103 bytes, no arguments), "should it react".** The result starts at 0 in `bl`. C = 0x0050D6B0
on this. Return 0 at the first of these that holds:

1. the matched 0x00401220 on the timer (+0xC4) gives 0 (the timer has not run out);
2. the matched 0x0050F040 on this gives non-zero;
3. C's word +0xAC is 6 or more (signed);
4. 0x005292E0 on the monitor (+0x58) with 3000 (0xBB8) gives 0;
5. the matched 0x005747B0 on C with the text "gunvisible_00" gives 0.

Otherwise +0xB0 = 1 and return 1 (the same register, `eax` = 1, is stored and returned).

**Destructor 0x005358A0 (115 bytes).** The danger-task destructor shape with D = 0xB4 and M = 0x58. Record
0x007AE7C0, handler 0x00712F8B; state 0 lists 0x005162B0.

## 8. `AITask_PossibleMildInterest`

**0x00534DF0 (103 bytes, no arguments), a tuning float.** Returns a float on the x87 stack. The exception frame is
read from `fs:[0]` before the `push -1` (record 0x007AE6A0, handler 0x00712E8D); its one state covers the static.

1. The static float 0x00824B50 is set once (guard: the bit of value 1 in 0x00824B54; frame state 0 is set before
   the call) from the matched cdecl 0x00492110 ("$gMildInterestMC", 0). On that first call the value is stored with
   `fst`, so it stays on the stack as the result.
2. Otherwise the static is loaded. Each path restores `fs:[0]` and returns on its own.

**Destructor 0x005359E0 (115 bytes).** The danger-task destructor shape with D = 0xB0 and M = 0x54. Record
0x007AE828, handler 0x00712FEB; state 0 lists 0x005162B0.

## 9. `AITask_CarjackingResponse` (table 0x00744A4C, 52 slots; `AIActionCustomLogicalEffectImplementor` at +0x54)

Layout: +0x58 an `AIStimulusMonitor`, +0x64 a byte, +0x68 an `AIStimulusDetectorScriptEvent`.

**Constructor 0x00537110 (131 bytes, `ret 8`).** Exception frame: record 0x007AEAE8, handler 0x00713243, two
states: 0 the base part (0x005162B0), 1 the monitor at +0x58 (0x00513730).

1. `AIStructuredActionTask::AIStructuredActionTask` with the two arguments.
2. The empty table 0x0073E818 at +0x54. Frame state 0. The tables 0x00744A4C at +0x00 and 0x00744A40 at +0x54.
3. `AIStimulusMonitor::AIStimulusMonitor` (0x00529320) on +0x58 with this. Frame state 1.
4. `AIStimulusDetectorScriptEvent::AIStimulusDetectorScriptEvent` (0x00529150) on +0x68 with (the text "taunt",
   this, the monitor's address).
5. The byte +0x37 gets bit 0 set. Return this.

**Destructor 0x005371D0 (112 bytes).** The danger-task destructor shape with D = 0x68 and M = 0x58. Record
0x007AEB1C, handler 0x0071326B; state 0 lists 0x005162B0.

**Slot 45, 0x00536EB0 (47 bytes, no arguments).** The result starts at 0 in `bl`. When the matched 0x005293B0 on the
monitor with 3000 gives non-zero: byte +0x64 = 0, and the function jumps on to the unmatched 0x005775F0 on
(0x0050D6B0 on this), whose result is returned (a tail jump). Otherwise return 0.

**0x00576E10 (93 bytes, no arguments), the line to say.** Thiscall on a character; the class map files it under
this task by its caller. Returns the address of a text.

1. The text "subrespect_00" (0x00747FD0) is copied byte by byte, up to and including its zero, into a 0x24-byte
   local buffer (a copy loop written in place).
2. O = `LookUpHandle` of +0xE8 (the character's AI record). When O is null, return "respect_00" (0x00747FC4).
3. When the matched 0x00517A10 on O + 0x51C gives more than 2 (signed), return "respect_00".
4. When 0x005747B0 on this with the buffer gives non-zero, return the buffer's address (a local of this function,
   which the game returns as it is); otherwise return "respect_00".
