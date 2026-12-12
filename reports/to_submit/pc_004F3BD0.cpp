// bin: pc
// va: 0x004F3BD0
// what: Acts on the presentation flags set since the last update: each set flag starts its change (game state, sounds, a menu callback) and is cleared.
// tool: Claude Opus 5.5

// sub_004F3BD0 (PC 0x004F3BD0, 1091 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004310C0(int, int, int);
    void sub_00431160(int, int, int);
    void sub_0043DEC0(int, int);
    void sub_0043E950(int, int);
    bool sub_004EF5E0();
    void sub_004F0D30();
    void sub_004F0E90(int, int);
    int sub_004F1010();
    void sub_004F1370(int, int);
    bool sub_004F38E0();
    int sub_005A52B0(int);
    void sub_005A6830(int);
    void sub_005B62E0();
    void sub_005B7830();
};

extern "C" char DAT_0073E0B4[];
extern "C" char DAT_0073E0C4[];
extern "C" char DAT_0073E0DC[];
extern "C" char DAT_0073E0FC[];
extern "C" char DAT_0073E120[];
extern "C" char DAT_0073E144[];
extern "C" char DAT_00763FFC[];
extern "C" int DAT_007C7D78;
extern "C" char DAT_007C7F60[];
extern "C" int DAT_0080ECF4;
extern "C" int DAT_00822B98;
extern "C" unsigned char DAT_00822BFC;
extern "C" unsigned char DAT_00822BFD;
extern "C" unsigned char DAT_00822C01;
extern "C" bool DAT_00822C02;
extern "C" bool DAT_00822C03;
extern "C" int DAT_00822C04;
extern "C" unsigned char DAT_00822C08;
extern "C" unsigned char DAT_00822C09;
extern "C" unsigned char DAT_00822C0A;
extern "C" unsigned char DAT_00822C0B;
extern "C" bool DAT_00822C0C;
extern "C" bool DAT_00822C0D;
extern "C" unsigned char DAT_00822C0E;
extern "C" bool DAT_00822C0F;
extern "C" unsigned char DAT_00822C10;
extern "C" bool DAT_00822C11;
extern "C" unsigned char DAT_00822C12;
extern "C" bool DAT_00822C13;
extern "C" bool DAT_00822C14;
extern "C" unsigned char DAT_00822C16;
extern "C" int DAT_00822C18;
extern "C" int DAT_00827508;
extern "C" char sub_004F1DC0[];
extern "C" char sub_004F1DD0[];
extern "C" char sub_004F1DE0[];
extern "C" int __cdecl sub_00430570(void);
extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_0043D800(int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00462150(int);
extern "C" void __cdecl sub_00491A70(...);
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);
extern "C" void __cdecl sub_004B8210(int);
extern "C" void __cdecl sub_004BBC00(void);
extern "C" int __cdecl sub_004F1010(void);
extern "C" void __cdecl sub_004F3940(int, int, int, int);
extern "C" void __cdecl sub_005CC820(int);
extern "C" int __cdecl sub_005D9BA0(void);
extern "C" void __cdecl sub_005EEAD0(int);
extern "C" void __cdecl sub_005EF240(void);

struct Callback
{
    int m_Function;
    int m_Field04;
    float m_Values[6];
    int m_Field20;
};

void __cdecl sub_004F3BD0(int a1, int a2, int a3)
{
    Callback callback;
    int r_esi, t3, t13, t16, t28, t36, t37, t42;

    if (DAT_00822C09) {
        if (a2 != 64) goto L_51;
        if (a3 != 1) goto L_51;
        sub_00462150(1);
        sub_00491A70((int)DAT_0073E144);
        t3 = DAT_00822C18;
        if (*(int*)(DAT_00822C18 + 68) != 3) {
            *(int*)(t3 + 72) = 3;
        }
        DAT_00822C09 = 0;
        DAT_00822C14 = true;
    }
L_51:
    if (DAT_00822C01) {
        if (!((Object*)DAT_00822C18)->sub_004F38E0()) goto L_81;
        sub_004BBC00();
        sub_004B8210(DAT_007C7D78);
        DAT_00822C01 = 0;
    }
L_81:
    if (DAT_00822C0B) {
        if (DAT_00822C01) goto L_9E;
        DAT_00822C0D = true;
        DAT_00822C0B = 0;
    }
L_9E:
    if (DAT_00822C0A) {
        if (DAT_00822BFD) goto L_11C;
        DAT_00822C14 = false;
        DAT_00822C0A = 0;
        if (*(unsigned char*)(::sub_004F1010() + 48)) {
            DAT_00822C13 = true;
            if (*(int*)(::sub_004F1010() + 16) != 1) goto L_11C;
            ((Object*)::sub_004F1010())->sub_004F1370(10, -1);
            goto L_11C;
        }
        if (DAT_00822BFC) {
            ((Object*)sub_00430570())->sub_004310C0(216, 1, 0);
        }
        if (DAT_00822C08) {
            DAT_00822C0C = true;
            goto L_124;
        }
        DAT_00822C0D = true;
    }
L_11C:
    if (!DAT_00822C0C) goto L_14F;
L_124:
    t13 = DAT_00822C18;
    if (*(int*)(DAT_00822C18 + 68)) {
        *(int*)(t13 + 72) = 0;
    }
    sub_005EF240();
    DAT_00822C03 = false;
    sub_00491A70((int)DAT_0073E120);
    DAT_00822C0C = false;
L_14F:
    r_esi = 4;
    if (DAT_00822C0D) {
        t16 = DAT_00822C18;
        if (*(int*)(DAT_00822C18 + 68) != 4) {
            *(int*)(t16 + 72) = 4;
        }
        sub_005EF240();
        DAT_00822C03 = true;
        sub_00491A70((int)DAT_0073E0FC);
        DAT_00822C0D = false;
    }
    if (DAT_00822C0E) {
        DAT_00822C0E = 0;
        DAT_00822C0F = true;
    } else {
        if (!DAT_00822C0F) goto L_22E;
    }
    sub_004922D0((int)DAT_0073E0DC, 0, 0, 0, -1);
    ((Object*)DAT_0080ECF4)->sub_0043DEC0(1, (int)sub_004F1DC0);
    callback.m_Values[0] = 0.0f;
    callback.m_Values[1] = 0.0f;
    callback.m_Values[2] = 0.0f;
    callback.m_Values[3] = 0.0f;
    callback.m_Values[4] = 0.0f;
    callback.m_Values[5] = 1.0f;
    callback.m_Function = (int)sub_004F1DE0;
    callback.m_Field04 = 0;
    callback.m_Field20 = 440;
    ((Object*)DAT_0080ECF4)->sub_0043E950((int)DAT_0073E0C4, (int)(&callback));
    DAT_00822C0F = false;
L_22E:
    if (DAT_00822C10) {
        sub_005EEAD0(1);
        if (DAT_00822C16) {
            DAT_00822C11 = true;
            DAT_00822C16 = 0;
        } else {
            sub_0043D800((int)DAT_007C7F60, (int)DAT_00763FFC, 1, (int)sub_004F1DD0, 0, 0, -1, 16);
        }
        DAT_00822C10 = 0;
    }
    if (DAT_00822C11) {
        sub_005CC820(0);
        ((Object*)sub_00430570())->sub_00431160(198, 1, 0);
        ((Object*)DAT_0080ECF4)->sub_0043DEC0(0, 0);
        DAT_00822C11 = false;
    }
    if (DAT_00822C12) {
        t28 = DAT_00822C18;
        if (*(int*)(DAT_00822C18 + 68)) {
            *(int*)(t28 + 72) = 0;
        }
        ((Object*)DAT_00822B98)->sub_004EF5E0();
        sub_00491A70((int)DAT_0073E0B4, DAT_00822C04);
        sub_0043CE70(DAT_00822C04);
        DAT_00822C04 = 0;
        DAT_00822C02 = false;
        DAT_00822C03 = false;
        DAT_00822C12 = 0;
    }
    if (DAT_00822C13) {
        if (*(int*)(::sub_004F1010() + 16) != 11) goto L_43D;
        if (*(int*)(::sub_004F1010() + 24) == 2) {
            if (*(unsigned char*)(sub_005D9BA0() + 96) & 8) goto L_43D;
            DAT_00822C13 = false;
            DAT_00822C0A = 0;
            DAT_00822C14 = true;
            return;
        }
        if (!(*(unsigned char*)(DAT_00827508 + 88) & 1)) goto L_43D;
        if (*(unsigned char*)(((Object*)DAT_00827508)->sub_004F1010() + 12)) {
            t36 = DAT_00822C18;
            if (*(int*)(DAT_00822C18 + 68) != r_esi) {
                *(int*)(t36 + 72) = r_esi;
            }
            t37 = ((Object*)DAT_00827508)->sub_005A52B0(56);
            if (t37) {
                ((Object*)t37)->sub_005B62E0();
                ((Object*)DAT_00827508)->sub_005A6830(0);
            }
            if (!((Object*)DAT_00822B98)->sub_004EF5E0()) goto L_43D;
            sub_004F3940(0x3E4CCCCD, 0, 1, 1);
            t42 = DAT_00822C18;
            if (*(int*)(DAT_00822C18 + 68)) {
                *(int*)(t42 + 72) = 0;
            }
            DAT_00822C13 = false;
            DAT_00822C02 = false;
            return;
        }
        DAT_00822C13 = false;
        DAT_00822C02 = true;
        DAT_00822C14 = true;
        DAT_00822C0A = 0;
        *(int*)(::sub_004F1010() + 4) = -1;
        ((Object*)::sub_004F1010())->sub_004F0E90(0, 1);
        ((Object*)::sub_004F1010())->sub_004F0D30();
        ((Object*)((Object*)DAT_00827508)->sub_005A52B0(56))->sub_005B7830();
    }
L_43D:
    ;
}
