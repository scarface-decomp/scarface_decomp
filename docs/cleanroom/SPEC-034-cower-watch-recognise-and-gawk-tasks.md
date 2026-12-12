# SPEC-034: the cower, watch-the-danger, recognise-the-player and gawk-at-a-body AI tasks, 20 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source that SPEC-021 to SPEC-033 used, in the copy
kept on the contributor's own computer. This round used the sources of the visible-gun reaction tasks, the
recognise task and the corpse-beacon tasks. Where a function calls into the engine libraries, which the copy
does not hold, this page says only what the game's bytes show.
**Checked against:** the PC 1.00.2 game's own code at every address given, disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it. Where the material and the game disagree, this page says what the
game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** build from this page, the LAYOUT pages it rests on
([LAYOUT-AITask_Cower](LAYOUT-AITask_Cower.md), [LAYOUT-AITask_WatchDangerSource](LAYOUT-AITask_WatchDangerSource.md),
[LAYOUT-AITask_RecognizeTony](LAYOUT-AITask_RecognizeTony.md), [LAYOUT-AITask_GawkAtCorpse](LAYOUT-AITask_GawkAtCorpse.md)),
[SPEC-033](SPEC-033-cop-challenge-taunt-and-chicken-tasks.md), the repository and your own copy of the game.
Do not open the material. Names follow SPEC-033's rules: run-time type names, names `reports/names.json`
already has, text stored in the game, and offsets. The wording is the examiner's own.

All conventions of SPEC-033 hold ("the player's character", "the task's character", "the task's behaviour",
"now", position records, vocal records, the action factory calls and their run-time types, the random
generator). More for this page:

* **The stimulus record** of a task is its monitor's +0x08 (the task's +0x64 in Parts A and B).
  0x0051EBA0 on it gives the stimulus's table entry: its byte +0x01 is the sense kind, the low four bits of
  its byte +0x03 are the reaction kind, and +0x24 is a text.
* **"The monitor has a fresh stimulus"** means 0x005292E0 on the monitor (the task's +0x5C) with 3000.
* **"Sitting"** means 0x0050F040 on the task is true. **"Indoors"** means 0x00573200 on the task's character is
  true.
* **More action factory calls** (`thiscall` on the factory):
  * 0x0052AB60 enter a looping state for a time (state name, milliseconds, 0). It builds an
    `AIActionThenIfComplete` of an `AIActionWaitForInterval` and an `AIActionCancelPhysicalState`;
  * 0x0052AD00 aim at with a tolerance (position record, tolerance, blend time). It builds an `AIActionAimAt`
    and an `AIActionWaitForCondition` on an `AIConditionFacingWithinTolerance`;
  * 0x005298C0 an `AIActionAimAt` with no end (position, blend time);
  * 0x0052A420 an `AIActionCancelPhysicalState`, and 0x0052A790 a guard around an action (it builds an
    `AIActionStrengthenInvariant` and an `AIActionSkipIfFail`). Both are used only by A.6.
* **A random variation** is the cdecl 0x00511610 (average, spread as a float): an int near the average.
  **A random int between** is the cdecl 0x005104B0 (low, high).
* **"Cast to a character"** means: the object with that id is found with 0x00443A30 (id, 0), then the
  run-time library's dynamic cast (0x007027CC) is called with (the object, 0, the type descriptor of
  `ScriptObject` at 0x007B8C70, that of `CharacterObject` at 0x007B8CBC, 0). This is what a `dynamic_cast`
  from `ScriptObject*` to `CharacterObject*` compiles to.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Functions | Part |
| :--- | :--- | :--- |
| `AITask_Cower` | constructor 0x00535660, slot 45 0x00534A50, slot 48 0x00535380, slot 49 0x00534BB0, danger slot 2 0x00535220; non-virtual 0x005351A0; factory member 0x0052AA50 | A |
| `AITask_WatchDangerSource` | constructor 0x00535580, destructor 0x00535920 (also `AITask_Cower`'s), slot 45 0x00534FD0, effect slot 0 0x005352F0; non-virtual 0x00535050 | B |
| `AITask_RecognizeTony` | slot 45 0x00535DE0, slot 48 0x00535B70; non-virtual 0x00535A60, 0x00535D40 | C |
| `AITask_GawkAtCorpse` | constructor 0x00531AA0, slot 45 0x00531E20, slot 48 0x00530B80; beacon member 0x00530D10 | D |

**20 functions** are described.

---------------------------------------------------------------------------------------------------

# Part A: `AITask_Cower`

## A.1 0x00535660: constructor (151 bytes)

As given in LAYOUT-AITask_Cower section 1.

## A.2 0x00534A50: slot 45, whether the task wants to start (113 bytes, `bool`)

1. The result starts `false`. Keep the task's character.
2. Without a fresh stimulus in the monitor, return `false`.
3. Return `true` when the character is indoors, or the task is sitting, or the character's world collision is
   off. That last test is 0x004207F0 on the handle at +0xB8 of the character's engine object (0x005731C0),
   which comes out false.
4. Otherwise return whether the reaction kind of the stimulus's table entry is 0x0A.

## A.3 0x00534BB0: slot 49, taking the task on (153 bytes)

Exception-frame handler 0x00712E08.

1. Register the danger part (+0x54, or null when `this` is null) with 0x00511EC0.
2. +0xC8 becomes now.
3. When the sense kind of the stimulus's table entry is 2: a vocal record is made by the cdecl 0x0049BA80
   from "shotat_00", handed to 0x00571F50 on the task's character, and destroyed with 0x0041A6E0.

## A.4 0x005351A0: the cower for a character on its feet (118 bytes, `ret 8`)

The arguments are the action factory and the average time.

1. "CowerState" is copied byte by byte into a 36-byte text record on the stack (an expanded string copy).
2. The time is the average, or 99999999 when the sense kind of the stimulus's table entry is 0x26.
3. 0x0041EAF0 (no arguments) gives the free-roaming state's name; A.6 on the factory with it: **first**.
4. A random variation of the time with spread 0.5.
5. 0x0052AB60 (the text record, that time, 0): **then**.
6. A sequence of two (first, then), which is the return value.

## A.5 0x00535380: slot 48, building the candidate action (258 bytes, `ret 4`)

Exception-frame handler 0x00712EDA.

1. The integer tuning values "gAvgCowerTimeOutdoors" (into 0x00824B5C, guard bit 1 of 0x00824B60) and
   "gAvgCowerTimeIndoors" (into 0x00824B58, guard bit 2) are read once.
2. The time is the outdoor value, or the indoor value when the character is indoors or the task is sitting.
   This is tested in that order, with a second sitting test only when the first test fails.
3. The main action: when sitting, the matched seated builder 0x00534B40 (factory, time); otherwise A.4
   (factory, time). The sitting test is made again here; it is not kept from step 2.
4. Custom effect 0 on the effect part (+0x58, or null when `this` is null); repeat it.
5. Both (main, repeat, finish rule 2), which is the return value.

## A.6 0x0052AA50: action factory, reach a physical state (258 bytes, `ret 4`)

`this` is the action factory, and its +0x00 is its owner. The argument is a state name. Exception-frame
handler 0x00711F70.

1. A temporary from the name (0x0041EAA0 on a stack slot).
2. The cdecl 0x0052E9C0 (a counted pointer to fill, the owner, the temporary) builds an
   `AIConditionIsInFightTreePhysicalMode`.
3. NOT of it (0x0052E370), passed by value as a copy.
4. 0x0052A420 (the name) on the factory: the state action.
5. 0x0052A790 on the factory with (the state action, the NOT condition by value). The condition's copy is pushed
   first, so it is the second argument. Its result is returned.
6. The two counted pointers are released.

## A.7 0x00535220: danger slot 2, the point offered to onlookers (207 bytes, `ret 4`)

`this` is the danger part (+0x54). The argument is the position record to fill, which is also returned.

1. The task's character (back by 0x54, then 0x0050D6B0).
2. When the squared distance between the player's position and the character's (player minus character,
   x first) is below 225.0: the record's +0x00 becomes the player's id and +0x10 becomes 0; 0x004015D0 is called on
   it.
3. Otherwise the record holds a position: the character's facing (+0x54, +0x58, +0x5C) times -20.0 (the
   float at 0x00743F84), added to its position. The record's +0x00 becomes 0, +0x04 to +0x0C the position,
   and +0x10 is 0. 0x004015D0 is **not** called in this branch.

---------------------------------------------------------------------------------------------------

# Part B: `AITask_WatchDangerSource`

## B.1 0x00535580 constructor (205 bytes) and 0x00535920 destructor (115 bytes)

As given in LAYOUT-AITask_WatchDangerSource section 1.

## B.2 0x00534FD0: slot 45, whether the task wants to start (118 bytes, `bool`)

1. Without a fresh stimulus in the monitor, return `false`.
2. When the stimulus's source id is not 0 and that character no longer exists (0x0050C2A0), return `false`.
   This is slot 46's test, written out in place.
3. When the task is sitting, return `false`.
4. The table entry's text (+0x24): when its first byte is not 0, +0xE8 becomes `atoi` of it; otherwise +0xE8
   becomes 5000. Return `true`.

## B.3 0x00535050: the gaze update (191 bytes)

1. When +0xE4 is 2, return.
2. When +0xE4 is 1, or +0xCC equals +0xC8 (the task was given up and taken on again at the same moment),
   +0xE4 becomes 2.
3. Cast the id at +0xEC to a character. Return when there is none.
4. 0x00511F40 (cdecl, the character) gives that character's active danger task, or null; return when there
   is none.
5. Return unless slot 0 of that task's table (whether it suggests a point) is true **and** 0x00511930 on
   that task with this task's character (whether the reaction can be seen by it) is true.
6. When +0xE4 is 2: 0x005115F0 on that task fills a position record on the stack (its suggested point),
   and 0x00401390 copies it into +0xD0. Otherwise +0xE4 becomes 1.

## B.4 0x005352F0: effect slot 0 (89 bytes, `ret 4`)

`this` is the effect part (+0x58); the number is not read.

1. B.3 on the whole object.
2. 0x00401790 on the record at +0xD0 with a three-float stack slot. It works out the position to look at and
   refreshes the record's cached copy. The slot is not used again.
3. The blend time: 0x005709E0 when +0xE4 is not 2, the matched 0x005709D0 when it is.
4. The cdecl 0x0052D9A0 (the task's character, the record at +0xD0, the blend time).

---------------------------------------------------------------------------------------------------

# Part C: `AITask_RecognizeTony`

## C.1 0x00535A60: the trigger test (122 bytes; returns 1 or 0 in the whole of `eax`)

Return 1 only when all of these hold, tested in this order:

* the attitude (0x00517A10 on the task's behaviour's +0x51C) is at least 3;
* the player's character is not speaking (0x005720D0);
* 0x00535FC0 is false;
* the cone test: a character record of the task's character (0x004014A0), the default cone (0x0050F0A0),
  and the cdecl 0x0050F3C0 with (the record, 5.0, the cone's first word, 0).

## C.2 0x00535D40: the shared list (100 bytes)

The same pattern as SPEC-033 B.2, for the list at 0x00824B6C (guard bit 1 of 0x00824B8C, 0x20 into
0x00824B88, clean-up 0x0072D220, handler 0x0071306D). It returns 0x00824B6C.

## C.3 0x00535B70: slot 48, building the candidate action (295 bytes, `ret 4`)

Exception-frame handler 0x00713030.

1. A position record with the player's id.
2. Aim at with a tolerance (0x0052AD00): (the record, 0.15, the blend time 0x005709E0): **first**.
3. "recognise_00" is copied into a 36-byte stack text record (the matched 0x00535B50, written out in place).
   A vocal record is made from it by the cdecl 0x0049BBA0. Its handling (+0x28) becomes 1.
4. Speak with an animation (0x0052B210): (the vocal, "talkingState", 1000, 0): **speak**.
5. A second position record with the player's id; aim at while doing (it, the blend time, speak).
6. A sequence of two (first, that), which is the return value. The vocal's two names are destroyed.

## C.4 0x00535DE0: slot 45, whether the task wants to start (249 bytes, `bool`)

Exception-frame handler 0x0071308D. The result starts `false`.

1. "gAIPedRecognizeTonyPC" is read once as a fraction.
2. Return `false` without a character (0x0050D690).
3. Look the task's id up in the list (C.2, with 0x006E8E00 and the compare function 0x006CD7C0). When there is
   an entry and now is at most its +0x14, return `false`.
4. Return `false` unless C.1 passes.
5. Return `false` unless the task's character has the sample (0x005747B0 with the text record filled by
   0x00535B50).
6. A random draw. When it is at most the chance, the result becomes `true`.
7. In both cases the task's id is held back for 60000 ms (0x005190D0 on the list). Return the result.

---------------------------------------------------------------------------------------------------

# Part D: `AITask_GawkAtCorpse`

## D.1 0x00530B80: slot 48, building the candidate action (79 bytes, `ret 4`)

1. A random int between 5000 and 15000: the time.
2. Aim at with no end (0x005298C0): (the beacon's position, the beacon's +0x04; the blend time 0x005709E0).
   The two arguments of the random call are pushed once. After that call, the blend time is stored over the
   second of them, so that slot becomes the aim call's argument.
3. Wait (the time).
4. Both (wait, aim, finish rule 2), which is the return value.

## D.2 0x00531E20: slot 45, whether the task wants to start (83 bytes, `bool`)

1. When now is below +0x60, return `false`.
2. The beacon manager: 0x00531DC0 (a static instance made once).
3. A two-word filter object on the stack: the table 0x0074332C (`PedHasBeaconInFrontHemisphereFilter`), then
   the task's character.
4. 0x005318F0 on the manager with (the character's position, its +0x64; the filter; the character's id): the
   nearest beacon the character knows about, or null. It goes into +0x58.
5. Return whether it is not null.

## D.3 0x00530D10: a beacon test, `thiscall` on the beacon (79 bytes, `ret 4`; returns 1 or 0 in `eax`)

The argument is a counter value.

1. When the beacon's list (+0x2C begin, +0x30 end, 4-byte entries) is not empty, go to step 3.
2. Otherwise cast the id at the beacon's +0x00 to a character; return 0 when there is none.
3. Return 1 when the beacon's +0x4C equals the argument, otherwise 0.

---------------------------------------------------------------------------------------------------

# Part E: corrections

None. No earlier page describes these classes.
