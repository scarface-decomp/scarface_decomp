// bin: pc
// va: 0x00616F40
// what: Registers the console fields of a character movement settings record (sprint, swim-sprint, reload-run speeds and the rest), each by name and offset.
// tool: Claude Opus 5.5 (the generated starter matched as written)

// sub_00616F40 (PC 0x00616F40, 1095 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007DE428[];
extern "C" char DAT_007DE438[];
extern "C" char DAT_007DE44C[];
extern "C" char DAT_007DE458[];
extern "C" char DAT_007DE468[];
extern "C" char DAT_007DE478[];
extern "C" char DAT_007DE488[];
extern "C" char DAT_007DE498[];
extern "C" char DAT_007DE4AC[];
extern "C" char DAT_007DE4C0[];
extern "C" char DAT_007DE4D0[];
extern "C" char DAT_007DE4E0[];
extern "C" char DAT_007DE4F0[];
extern "C" char DAT_007DE500[];
extern "C" char DAT_007DE510[];
extern "C" char DAT_007DE520[];
extern "C" char DAT_007DE534[];
extern "C" char DAT_007DE548[];
extern "C" char DAT_007DE55C[];
extern "C" char DAT_007DE570[];
extern "C" char DAT_007DE584[];
extern "C" char DAT_007DE598[];
extern "C" char DAT_007DE5AC[];
extern "C" char DAT_007DE5C0[];
extern "C" char DAT_007DE5D4[];
extern "C" char DAT_007DE5E8[];
extern "C" char DAT_007DE5F8[];
extern "C" char DAT_007DE608[];
extern "C" char DAT_007DE618[];
extern "C" char DAT_007DE62C[];
extern "C" char DAT_007DE640[];
extern "C" char DAT_007DE654[];
extern "C" char DAT_007DE668[];
extern "C" char DAT_007DE67C[];
extern "C" char DAT_007DE688[];
extern "C" char DAT_007DE694[];
extern "C" char DAT_007DE6A4[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00616F40(void)
{
    sub_00495A00((int)DAT_007DE6A4, 6, 0, 0, 36, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE694, 6, 0, 0, 40, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE688, 6, 0, 0, 52, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE67C, 6, 0, 0, 56, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE668, 6, 0, 0, 284, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE654, 6, 0, 0, 288, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE640, 6, 0, 0, 292, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE62C, 6, 0, 0, 296, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE618, 6, 0, 0, 68, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE608, 6, 0, 0, 72, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE5F8, 6, 0, 0, 84, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE5E8, 6, 0, 0, 88, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE5D4, 6, 0, 0, 100, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE5C0, 6, 0, 0, 104, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE5AC, 6, 0, 0, 116, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE598, 6, 0, 0, 120, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE584, 6, 0, 0, 132, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE570, 6, 0, 0, 136, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE55C, 6, 0, 0, 148, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE548, 6, 0, 0, 152, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE534, 6, 0, 0, 164, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE520, 6, 0, 0, 168, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE510, 6, 0, 0, 180, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE500, 6, 0, 0, 184, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE4F0, 6, 0, 0, 196, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE4E0, 6, 0, 0, 200, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE4D0, 6, 0, 0, 212, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE4C0, 6, 0, 0, 216, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE4AC, 6, 0, 0, 228, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE498, 6, 0, 0, 232, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE488, 6, 0, 0, 244, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE478, 6, 0, 0, 248, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE468, 6, 0, 0, 260, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE458, 6, 0, 0, 264, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE44C, 6, 0, 0, 272, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE438, 6, 0, 0, 276, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DE428, 6, 0, 0, 280, 0, 0, 0, 0);
}
