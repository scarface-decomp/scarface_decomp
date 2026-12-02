// bin: xb
// va: 0x00245270
// what: Runs a check and, when the result is within the given limit, copies a point to the output and returns a second check's result.
// tool: portal starter code (no AI)

// sub_00245270 (0x00245270, 129 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0039D584;
extern "C" bool __cdecl sub_002450D0(int, int, int, int, int);
extern "C" bool __cdecl sub_00252CC0(int, int, int, int, int, int);

bool __cdecl sub_00245270(int a1, int a2, float a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    if (sub_00252CC0(a1, a2, a4, a7, a9, a8)) {
        if (*(float*)a8 < DAT_0039D584) goto L_7A;
        if (a3 < *(float*)a8) goto L_7A;
        *(int*)a10 = *(int*)a7;
        *(int*)(a10 + 4) = *(int*)(a7 + 4);
        *(int*)(a10 + 8) = *(int*)(a7 + 8);
        return sub_002450D0(a9, a4, a5, a6, a7);
    }
L_7A:
    return false;
}
