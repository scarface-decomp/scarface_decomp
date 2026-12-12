# SPEC-033: the cop challenge, the taunt and the chicken AI tasks, 19 functions

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source that SPEC-021 to SPEC-032 used, in the copy
kept on the contributor's own computer. This round used the sources of the cop challenge task, the taunt
task and the chicken task. The copy does not contain the engine libraries; where a function calls into one
of those, this page says only what the game's bytes show.
**Checked against:** the PC 1.00.2 game's own code at every address given. It was disassembled from the
contributor's `Scarface.exe` 1.00.2 and the accepted protection-removed copy, combined the way
`portal/tools/pc_reference.py` does it. Where the material and the game disagree, this page says what the
game does and marks it "the game differs here".
**Scratch compiles:** none.
**For the implementer:** build from this page, the LAYOUT pages it rests on
([LAYOUT-AITask_CopChallenge](LAYOUT-AITask_CopChallenge.md), [LAYOUT-AITask_TauntTony](LAYOUT-AITask_TauntTony.md),
[LAYOUT-AITask_Chicken](LAYOUT-AITask_Chicken.md), [LAYOUT-AITask_AvoidIncomingCar](LAYOUT-AITask_AvoidIncomingCar.md)),
the repository and your own copy of the game. Do not open the material. Class names are the game's own
run-time type names or names the repository already has. Text in quotation marks is stored in the game.
Functions are named by address or by a name `reports/names.json` already has, and members by offset. The
wording is the examiner's own.

Conventions of SPEC-030 to SPEC-032 hold ("a script handle", "a tuning value read once", "a position
record"). More for this page:

* **"The player's character"** is the `CharacterObject` pointer at 0x00825A78; its +0x10 is its id and its
  +0x64 its position (three floats). **"The task's character"** is 0x0050D6B0 on the task; **"the task's
  behaviour"** is 0x0050D6C0 on the task; **"the behaviour"** in Part A is the object behind the task's
  +0x24 handle (`LookUpHandle`, the same object 0x0050D6C0 returns).
* **"Set the result to n"** means: the 16-bit word at the behaviour's +0x4DA becomes n. The decision tree
  reads it when the task ends. Values used here: 2 (no complaint), 3 to 8 (Part A.1 and A.3 say when).
* **"Now"** is the game time in milliseconds: the clock object at 0x0080AC04, its +0x2C.
* **A position record** is 0x14 bytes. Either +0x00 is a character id and +0x10 is 0, or +0x00 is 0 and +0x10
  is the address of a static function that fills a position (Part A.7). In both cases 0x004015D0 is then
  called on the record.
* **A vocal record** (built by 0x0041A5A0 with defaults, or by 0x0049BB10 from a text, and destroyed by
  0x0041A6E0, or by 0x006EBBD0 on each of its two names at +0x00 and +0x10) has the sample name at
  +0x00, a priority word at +0x0C and a handling word at +0x28. "Name it X" means: a temporary name is
  made by 0x006EB7A0 (X, flag), copied in by 0x006EB9D0 on the record, and the temporary is destroyed with
  0x006EBBD0.
* **A speed request** is made by the cdecl 0x005709A0 (out, ring, speed); ring 1 is a walk and ring 2 a run.
* **The random generator** is the object at 0x00831660. 0x00418F80 on it gives a float from 0 to 1,
  0x0042B070 (low, high) a float between two values, and 0x004012D0 (low, high) an int between two values,
  both ends included.
* **Action factory calls** are all `thiscall` on the factory that slot 48 receives, and each returns the new
  action. Each is named below by the run-time type of the object it builds, read from the type information of
  the table it stores. Arguments are in order:
  * 0x00529840 `AIActionMoveTowards`: "move towards" (position record, distance, speed request, 1);
  * 0x005299A0 `AIActionTriggerDialogue`: "say" (vocal record, flag);
  * 0x00529DD0 `AIActionCustomLogicalEffect`: "custom effect" (effect part, number);
  * 0x00529BE0 `AIActionWaitForInterval`: "wait" (milliseconds);
  * 0x00529600 and 0x00529590 `AIActionThenIfComplete`: "a sequence" of three (a, b, c) or of two (a, b);
  * 0x00529F10 `AIActionAimAt` joined with the given action in an `AIActionDoBoth`: "aim at while doing"
    (position record, blend time, action);
  * 0x00529710 `AIActionRepeatIndefinite`: "repeat" (action);
  * 0x005296A0 `AIActionDoBoth`: "both" (a, b, finish rule);
  * 0x0052ACD0 an `AIActionWaitForCondition` on an `AIConditionFacingWithinTolerance`: "wait until facing"
    (position record, tolerance);
  * 0x0052B210 a composite that speaks with an animation (vocal record, state name, 0, flag); its part built by
    0x0052B060 includes an `AIActionPlayAnim`;
  * 0x00529FD0 `AIActionSetSharedIntRelativeToCurrentTime` (shared int, shared int holding the time);
  * 0x00529E40 `AIActionExecuteSimpleScriptMethod` (method name);
  * 0x0052A840 `AIActionWaitForCondition` (condition, passed by value).

  0x005709E0 (no arguments) returns the blend time as a float.
* **Conditions** are cdecl. Each fills a counted pointer that is passed in first:
  * 0x0052E700 `AIConditionGameTimeIsAtLeast` (shared int);
  * 0x0052E870 `AIConditionHasScriptAttributeSetToTrue` (owner, attribute name);
  * 0x0052E370 `AIConditionNot`;
  * 0x0052E440 `AIConditionAnd`;
  * 0x0052E790 an `AIConditionNot` around an `AIConditionSampleIsPlaying` (character).

  A counted pointer is copied by calling slot 0 of the object's table (add a reference), and released through
  slot 1.
* **A shared int** is 4 bytes, built by 0x0052C240 (start value) and destroyed by 0x0052C290.

---------------------------------------------------------------------------------------------------

# 0. Coverage

| Class | Functions | Part |
| :--- | :--- | :--- |
| `AITask_CopChallenge` | constructor 0x005308F0, destructor 0x005309E0, slot 46 0x00530240, slot 48 0x005305F0, slot 49 0x00530360, effect slot 0 0x00530410; non-virtual 0x00530100; static 0x00530500 | A |
| `AITask_TauntTony` | destructor 0x005378F0, slot 45 0x00537A50, slot 48 0x005374A0; non-virtual 0x00537360, 0x00537970, 0x005379E0 | B |
| `AITask_Chicken` | slot 41 0x0050EB20; non-virtual 0x0050E620, 0x0050E7D0, 0x0050E980, 0x0050EA00 | C |

**19 functions** are described. Part D lists the matched helpers these call and repeats what they do.

---------------------------------------------------------------------------------------------------

# Part A: `AITask_CopChallenge`

## A.1 0x00530100: the checks after the warning (310 bytes, `bool`, no arguments)

1. The player's vehicle: 0x005755D0 on the player's character.
2. **With a vehicle:** if 0x00638500 on the vehicle with 3.0 (whether it is going at least that fast) is
   true, set the result to 3; otherwise set it to 4. Return `false`.
3. **When 0x00575CE0 on the player's character** (the weapon in hand) is not null: set the result to 5 and
   return `false`.
4. Two thresholds are set once each: 0.64 into 0x008249E4 (guard bit 1 of 0x008249E8), then 9.0 into
   0x008249E0 (guard bit 2 of the same word). Both are written as plain stores of the bit pattern.
5. The player's velocity: 0x00572E60 on the player's character returns a pointer to three floats. Take its
   length (square root of the sum of squares, summed x² + y² + z², with z loaded first).
6. When the length is above 0.64 and below 9.0: set the result to 6 and return `false`. When it is not
   below 9.0: set the result to 7 and return `false`.
7. Return `true`.

The compares are: `fcom` with 0.64, then "not above" goes on past the walking case; `fcom` with 9.0 for
the walking case; `fcomp` with 9.0 for the running case. The length stays on the FPU stack until the
running compare pops it.

## A.2 0x005308F0 constructor and 0x005309E0 destructor

As given in LAYOUT-AITask_CopChallenge section 1. The constructor is 165 bytes and the destructor 115. In
the constructor, the exception-frame state is set to 0 after the base constructor and to 1 after the
monitor. The detector at +0xB8 is built with the monitor's address in a callee-saved register (it was
computed once for the monitor's own constructor and reused).

## A.3 0x00530240: slot 46, whether the task still wants to run (279 bytes, `bool`)

1. Set the result to 2.
2. **The shot test.** When the stimulus record (+0x64) is not empty, fewer than 2000 ms have passed since it
   came in (0x0050C200 below 0x7D0), and its source id (0x0050C1F0) equals the player's character's id:
   set the result to 8 and return `false`.
3. Run A.1 and keep its answer ("the checks passed").
4. When it is the second challenge (+0xCE) and the checks passed: when the squared distance from the
   player's position to the task's character's position (the character from the task's +0x20 handle; its
   +0x64) is at most 6.25, return `false`. The difference is taken player minus officer, one coordinate at a
   time, x first.
5. When the officer has spoken (+0xCC):
   * checks not passed: when now minus +0xC8 is above 5000, return `false`;
   * checks passed and in position (+0xCD): when now minus +0xC8 is above 500, return `false`.
6. Return `true`.

## A.4 0x00530360: slot 49, taking the task on (172 bytes)

1. Register the danger-reaction part (+0x58, or null when `this` is null) with 0x00511EC0.
2. Set the result to 2.
3. 0x004FA500 with 10 on the behaviour (the update priority).
4. Clear +0xCC, +0xCD and +0xCF, in that order; +0xC8 becomes now.
5. +0xD0 becomes whether the player's character has a vehicle (0x005755D0 not null, through `setne`).
6. When it is the second challenge (+0xCE) and the task's character has a weapon in hand (0x00575CE0 not
   null): 0x004F9CA0 with 1 on the task's behaviour (raise the gun), then +0xCF becomes 1.

## A.5 0x00530410: effect slot 0, a custom effect by number (240 bytes, `ret 4`)

`this` is the effect part (+0x54); every member below is given as an offset from the whole object. The
number is switched through a four-entry jump table (0x005304F0); numbers above 3 do nothing.

* **0:** +0xCC becomes 1 and +0xC8 becomes now. When +0xD0 is set, call 0x0063EFC0 (no arguments).
* **1:** when the task's character has no weapon in hand (0x00575CE0), 0x005021C0 on the task's behaviour
  (choose a weapon). Then 0x004F9CA0 with 1 on the task's behaviour, and +0xCF becomes 1.
* **2:** +0xCD becomes 1.
* **3:** a position record with the task's character's id; a delivery record (0x10 bytes) filled by
  0x004FA690 (instant delivery); then the cdecl 0x005084A0 with (0x23, the position record, 40.0, 0, 0, 0, the
  delivery record passed by value).

The function reserves 0x14 bytes of locals. The position record starts at the beginning of them, below the
two saved registers.

## A.6 0x005305F0: slot 48, building the candidate action (758 bytes, `ret 4`)

The argument is the action factory. Exception-frame handler 0x00712768.

1. The player's vehicle (0x005755D0 on the player's character).
2. A vocal record made from "cop_approach_00" (0x0049BB10). Then:
   * with a vehicle: name it "cop_carcommand_00" (flag 0);
   * otherwise, when the player's character has a weapon in hand: name it "dropyourweapon_00" on a second
     challenge (+0xCE), "cop_command_00" otherwise;
   * otherwise, on a second challenge: name it "faceoff_00";
   * otherwise it keeps the first name.
3. The target, a position record: with a vehicle, the callback form with 0x00530500 (A.7); otherwise the
   player's character's id. The five words are then copied to a second record that is used from here on.
4. The actions, in the order they are made:
   1. move towards the target within 12.0 at a run (speed request ring 2, speed 1.0): "get in range";
   2. say the vocal (flag 0): "speak";
   3. custom effect 1 on the effect part (+0x54, or null for a null `this`): "draw";
   4. custom effect 0: "note the time";
   5. move towards the target within 2.5 at a run: "close in";
   6. custom effect 2: "note in position";
   7. wait 3000 ms: "wait";
   8. a sequence (speak, draw, note the time) → **S1**;
   9. a sequence (S1, close in, note in position) → **S2**;
   10. a sequence (get in range, S2, wait) → **S3**;
   11. aim at while doing (a position record with the player's character's id, the blend time, S3) → **M**;
   12. repeat (custom effect 3) → **P**;
   13. both (M, P, finish rule 2), which is the return value.
5. The vocal record's two names are destroyed before returning.

## A.7 0x00530500: static, the place to stand when the player is in a vehicle (235 bytes, `cdecl`, `bool`)

Two arguments: a position to fill, and an unused number. Exception-frame handler 0x0071272D.

1. With no player's character, return `false`.
2. With a vehicle (0x005755D0):
   * the key for "Entry0" is made once (0x006DC230 with ("Entry0", 0)) into 0x008249EC, with guard bit 1 of
     0x008249F0;
   * the vehicle's 0x00636850 (a vector to fill, the key) gives the entry's offset;
   * that offset is turned by 0x006606D0 with the vehicle's matrix (the vehicle's +0x34);
   * the result is copied into the position. Return `true`.
3. Without one, the player's position is copied into the position. Return `true`.

---------------------------------------------------------------------------------------------------

# Part B: `AITask_TauntTony`

## B.1 0x00537360: the bump test (106 bytes, `bool`)

The result starts `false`.

1. When the stimulus record (+0x5C) is empty, return the result.
2. When 0x00517A10 on the task's behaviour's +0x51C (its attitude to the player, a number) is above 1, return
   the result.
3. Return `true` only when fewer than 2000 ms have passed since the stimulus came in, its source character
   still exists (0x0050C2A0), and its source id equals the player's character's id. Otherwise return `false`.

## B.2 0x00537970: the shared list of held-back pedestrians (100 bytes, static, no arguments)

Made once (guard bit 1 of 0x00824C44, exception-frame handler 0x0071337D). The list at 0x00824C24 is built
by 0x006E8DE0, 0x20 is written to 0x00824C40, and its clean-up 0x0072D230 is handed to `atexit`. It returns
0x00824C24.

## B.3 0x005379E0: whether a spotting taunt is held back (108 bytes; returns 1 or 0 in the whole of `eax`)

1. Keep now.
2. Read the task's behaviour's attribute "RespondedToTony" with 0x00444310 (default 0) and turn it into a
   number with `atoi`. When now is below that number, return 1.
3. Look the task's id (+0x10) up in the shared list (B.2) with 0x006E8E00 (the compare function 0x006CD7C0, the
   address of the id). When there is no entry, return 0. When there is one, return 1 if now is at most the
   entry's +0x14 (the time it is held back until), otherwise 0.

## B.4 0x005378F0: destructor

As given in LAYOUT-AITask_TauntTony section 1 (115 bytes).

## B.5 0x005374A0: slot 48, building the candidate action (910 bytes, `ret 4`)

Exception-frame handler 0x00713304. The argument is the action factory.

1. The integer tuning value "gAITauntIntimWinLen" is read once into 0x00824C1C.
2. A shared int, start 0 ("the end of the pause").
3. The task's character's random insult sample: 0x005747F0 gives a 36-byte text record, which is copied to
   the stack.
4. The player's id goes into a position record.
5. The actions, in the order they are made:
   1. wait until facing the player, tolerance 0.15: **W0**;
   2. a vocal record with defaults (0x0041A5A0), named from the sample text (flag 1), with the priority (+0x0C)
      and the handling (+0x28) both 1; speak it with the state name "talkingState", 0 and flag 1:
      **speak**;
   3. a temporary shared int holding the tuning value; set the pause end to now plus that (0x00529FD0
      with the pause end and the temporary); the temporary is destroyed: **set**;
   4. run the script method "SetIntimidatable": **allow**;
   5. a sequence (allow, speak, set): **W1**;
   6. conditions: "game time has reached the pause end"; "the factory's owner (the factory's +0x00) has the
      attribute "beingIntimidated" set to true", then NOT of that; then AND of the two;
   7. wait for that condition: **W2**;
   8. a sequence (W0, W1, W2): **F**;
   9. run the script method "NotIntimidatable": **E**;
   10. a sequence (F, E): **F2**;
   11. aim at while doing (the player's position record, the blend time, F2): **A**;
   12. condition "no sample playing" for the task's character; wait for it: **Q**;
   13. a sequence (Q, A), which is the return value.
6. The three condition pointers are released, the vocal record's names are destroyed and the shared int is
   destroyed.

**Note:** in W1, "SetIntimidatable" is the first action and the insult the second.

## B.6 0x00537A50: slot 45, whether the task wants to start (524 bytes, `bool`)

Exception-frame handler 0x007133B7. The result starts `false`.

1. When `CharacterObject::CanShootPeds` on the player's character returns true, return `false` (**the game
   differs here**; see LAYOUT-AITask_TauntTony section 4).
2. **The outer test:** the task has a character (0x0050D690), that character has an insult sample (0x00576EB0),
   and anyone may taunt now (0x00537320, Part D). When any of these fails: clear the stimulus record (+0x5C,
   0x0050C220) if it is not empty, and return `false`.
3. **Bumped:** when the bump test (B.1) passes and +0xAC is not 1:
   * +0xAC becomes 1;
   * the tuning values "gAIPedTauntTFBBWD" (into 0x00824C50, guard bit 1) and "gAIPedTauntTFBBWI" (into
     0x00824C4C, guard bit 2) are read once, each as a percentage turned into a fraction;
   * the chance is the second when the attitude (0x00517A10 on the task's behaviour's +0x51C) is above 0, and
     the first otherwise;
   * a random draw from 0 to 1; when it is at most the chance, go to step 5.
4. **Spotted:** only when +0xC8 is set, the "held back" test (B.3) gives 0, and the spotting test
   (0x005373D0, Part D) passes:
   * the task's id is held back for 10000 ms: 0x005190D0 on the shared list (B.2) with (the id, 10000);
   * "gAIPedTauntTFSH" is read once into 0x00824C48 (guard bit 4);
   * a random draw; when it is at most that value, go to step 5.

   Otherwise return `false`.
5. **Taunting:** the result is `true`. The value now + 1 replaces 0x00824C10 when it is not lower. Return
   `true`.

---------------------------------------------------------------------------------------------------

# Part C: `AITask_Chicken`

## C.1 The walk helper (matched, 0x0050E570)

Four stack arguments (a point as three floats, then a speed), `ret 0x10`. It fills a move record with
0x004FA510, sets its speed request (ring 1, the speed) and its tolerance 0.5, and passes (the point, the
record) to 0x00501D00 on the task's behaviour.

## C.2 0x0050E980: a random point in a box (124 bytes, `ret 0x1C`)

It returns a point through the hidden first argument. The other arguments are two points by value: the low
corner, then the high corner. Each coordinate is a 0x0042B070 draw between the low and high values. The
game draws **z first, then y, then x**, and fills the result x, y, z.

## C.3 0x0050E620: the attack step (418 bytes) and 0x0050E7D0: the dodge step (418 bytes)

The two are the same code apart from the animation name. They have the same exception-frame handler
(0x00710F28).

1. Walk (C.1) at speed 2.0 to the other fighter's position (+0x5C, its +0x64) minus the task's character's
   facing direction (its +0x54, +0x58, +0x5C). Each coordinate is the fighter's minus the facing; z is worked
   out first.
2. The distance between the task's character's position and the fighter's (character minus fighter, the
   square root of the sum of squares). When it is above 1.2, return.
3. A position record with the fighter's id; 0x004FB550 with (the record, 1) on the task's behaviour (aim at).
4. A name made by 0x00668440 from "CHICKEN_ATTACK" (attack step) or "CHICKEN_DODGE" (dodge step).
   `CharacterObject::PlayAnimation` on the task's character with (the name, the int at 0x007CF5B0, which is
   20, 0). The name is then destroyed with 0x005E1BB0.
5. +0x4C becomes 4.
6. A vocal record with defaults, named "attack" (flag 1), priority (+0x0C) 1; 0x00571F50 on the task's
   character with it; the record is destroyed with 0x0041A6E0.

## C.4 0x0050EA00: the running step (284 bytes)

1. The distance from the task's character's position to +0x50 (character minus point).
2. When it is at most 1.2: +0x50 becomes C.2 with the low corner (-3777.74, 7.13, -8159.12) and the high
   corner (-3775.32, 7.13, -8150.86).
3. Otherwise, when it is above 5.0: +0x50 becomes (-3776.47, 7.13, -8155.12).
4. Walk (C.1) to +0x50 at speed 3.0.
5. +0x4C becomes 4.

The corners are built on the stack as two copies, the high corner pushed first. Each float is stored as
its bit pattern.

## C.5 0x0050EB20: slot 41, the update step (464 bytes)

1. **Choosing:** when +0x4C is 4 and the task's character's animation priority
   (`CharacterObject::GetAnimationPriority`) is at least the int at 0x007CF5B8 (100):
   * with no fighter (+0x5C null) or a dead one (0x00572C30 true): +0x4C becomes 0;
   * otherwise an int from 1 to 10 (0x004012D0 with 1, 10): 1 or 2 give 3, 3 to 6 give 2, and 7 to 10 give 1.
     This uses a byte table (0x0050ECD4) and a three-entry jump table (0x0050ECC8).
   * Return.
2. **Otherwise**, switch on +0x4C (a four-entry jump table, 0x0050ECE0; values above 3 do nothing):
   * **0, wander:** when the distance from the character to +0x50 is below 1.5, +0x50 becomes a C.2 point
     with the same corners as C.4. Then walk (C.1) to +0x50 at speed 1.0;
   * **1:** the attack step (C.3, 0x0050E620);
   * **2:** the dodge step (0x0050E7D0);
   * **3:** the running step (C.4).

---------------------------------------------------------------------------------------------------

# Part D: matched helpers the open functions call

* **0x00537270** (taunt, the cone test): a character record of the task's character (0x004014A0), the
  default cone (0x0050F0A0), then the cdecl 0x0050F3C0 with (the record, 7.0, the cone's first word, 0).
* **0x00537320** (taunt, whether anyone may taunt now; returns 1 or 0 in `eax`): now is at least 0x00824C10,
  the player's character is not speaking (0x005720D0), and 0x00535FC0 (whether any pedestrian is answering
  a taunt: the int at 0x00824B98 is above 0) is false.
* **0x005373D0** (taunt, the spotting test):
  * `false` when the attitude (0x00517A10) is above 0;
  * when the timer (+0xC0) shows more than 2500 ms: the cone test written out in place (it is not a call
    to 0x00537270), and when it passes the timer restarts. The result stays `false`;
  * when it shows more than 1000 ms: the result is 0x00537270, and when that passes the timer restarts.
  * The two cone tests take different forms in the same function (one expanded in place, one called).
    Write the first as the cone test's body and the second as a call.

---------------------------------------------------------------------------------------------------

# Part E: corrections

None. No earlier page describes these classes.
