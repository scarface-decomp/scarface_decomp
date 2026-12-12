# LAYOUT: `AITask_Chicken`

**Examiner:** Claude (AI assistant), reading session, for RRutherrfordd, 2026-12-11.
**Outside material read:** the same game-object layer C++ source that SPEC-021 to SPEC-032 used, in the copy
kept on the contributor's own computer. This page used the header of this AI task. That copy was repackaged
later, so every offset, value and slot below was read from the game, not from the copy.
**Checked against:** the PC 1.00.2 game's own code. It was disassembled from the contributor's `Scarface.exe`
1.00.2 and the accepted protection-removed copy, combined the way `portal/tools/pc_reference.py` does it.
**Scratch compiles:** none.
**For the implementer:** this page is the class declaration only. The open functions are described in
[SPEC-033](SPEC-033-cop-challenge-taunt-and-chicken-tasks.md). The conventions are those of
[LAYOUT-AITask_AvoidIncomingCar](LAYOUT-AITask_AvoidIncomingCar.md).

---------------------------------------------------------------------------------------------------

## 1. Class facts

* **What it is:** the task that drives a fighting chicken in its pen. The chicken finds the other fighter
  (the objects named "Fighter1" and "Fighter2"), then picks again and again among running about, dodging
  and attacking. With no opponent left, it wanders inside a fixed box.
* **Bases**, from the game's type information: `AITask_CodeAbstract` at +0x00 (it in turn: `AITask`,
  `ScriptObject`, `ConsoleObject`, all at 0). There is one table, 0x0073F444, with 44 slots.
* **Size:** 0x60 (96) bytes. `reports/pc_class_sizes.json` agrees (one allocation site).
* **Constructor** 0x0050ECF0 (`AITask_Chicken::AITask_Chicken`, already matched). It takes a name and an
  allocator and ends with `ret 8`. It has no exception frame. It runs the `AITask_CodeAbstract`
  constructor (0x0050F440), stores the table, sets +0x4C to 4, and sets +0x50, +0x54, +0x58 and +0x5C to 0.
* **Destructor** 0x0050ED60 (`AITask_Chicken::~AITask_Chicken`, already matched). The scalar deleting
  destructor is 0x0050ED40.
* **Class record:** `AITask_Chicken::GetClassRep` (0x0050ED30) returns 0x00824634.

## 2. Members added by this class

| Offset | Size | Type | Purpose | Start |
| :--- | :--- | :--- | :--- | :--- |
| +0x4C | 4 | int, the chicken's mode | 0 wandering, 1 going in to attack, 2 going in to dodge, 3 running about, 4 ready to choose again | 4 |
| +0x50 | 12 | three floats | the point it is walking or running to | (0, 0, 0) |
| +0x5C | 4 | `CharacterObject` pointer (a plain pointer, not a handle) | the other fighter | null |

## 3. Virtual table (0x0073F444, 44 slots)

Slots 2 to 36 are the same as in [LAYOUT-AITask_AvoidIncomingCar](LAYOUT-AITask_AvoidIncomingCar.md)
section 3.1. In this class:

| Slot | Offset | Address | What it does |
| :--- | :--- | :--- | :--- |
| 0 | +0x00 | 0x0050ED30 | the class record |
| 1 | +0x04 | 0x0050ED40 | scalar deleting destructor |
| 37 | +0x94 | 0x0050E5D0 | taking the task on: finds "Fighter1" and "Fighter2" with `FindObject` (second argument 0). When both exist, the other fighter (+0x5C) becomes "Fighter2" if this task's character (0x0050D6B0) has the same id (+0x10) as "Fighter1", and "Fighter1" otherwise. When either one is missing, +0x5C is left as it is |
| 38 | +0x98 | 0x005E1BB0 | the shared empty body |
| 39 | +0x9C | 0x005E1BB0 | the shared empty body |
| 40 | +0xA0 | 0x0050E560 | the weight: returns 100 |
| 41 | +0xA4 | 0x0050EB20 | **open.** The step run each update (SPEC-033 C.5) |
| 42 | +0xA8 | 0x005E1BB0 | the shared empty body |
| 43 | +0xAC | 0x00652580 | returns 0 |

## 4. Notes for the implementer

* **Open functions of the class:** slot 41 and four non-virtual helpers: 0x0050E620 (the attack step),
  0x0050E7D0 (the dodge step), 0x0050E980 (a random point in a box) and 0x0050EA00 (the running step). The
  matched helper 0x0050E570 (walk to a point) is described in SPEC-033 C.1, because all of them call it.

## Answers

No writer question was waiting for this class when the page was written.
