// bin: pc
// va: 0x005A4970
// what: Runs the cash-laundering screen step by step: takes the dirty cash, works out the fee (a percentage, rounded up), shows the three amounts, then hands over the rest and closes.
// tool: Claude Opus 5.5

// LaunderCashHUD::vfunc_54 (PC 0x005A4970, 1054 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field68
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
};

struct Field6C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
};

struct Field70
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
    void sub_005A6BF0(int);
};

struct Field74
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
};

struct Field78
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(int, int, int);
};

struct Field7C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(int, int, int);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01(int);
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(int, int);
    int sub_00430580(int, int);
    void sub_004310C0(int, int, int);
    bool sub_004F0F80();
    bool sub_004F0FF0();
    void sub_004F1370(int, int);
    int sub_005A52B0(int);
    void sub_005DACC0(int);
};

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007398E4[];
extern "C" char DAT_0073E32C[];
extern "C" char DAT_0074C928[];
extern "C" char DAT_0074E01C[];
extern "C" char DAT_0074E030[];
extern "C" char DAT_0074E044[];
extern "C" char DAT_0074E058[];
extern "C" char DAT_0074E078[];
#define _DLL
#include <math.h>
#include <string.h>
extern "C" char DAT_0074E07C[];
extern "C" char DAT_0074E098[];
extern "C" float DAT_00763FFC;
extern "C" float DAT_00768A68;
extern "C" int DAT_00827508;
extern "C" int DAT_0082A2A8;
extern "C" int __cdecl sub_00430570(void);
extern "C" void __cdecl sub_004315C0(int);
extern "C" void __cdecl sub_004315E0(int);
extern "C" int __cdecl sub_00437A40(int, int, int);
extern "C" int __cdecl sub_00438F20(int);
extern "C" int __cdecl sub_004922D0(int, int, int, int, int);
extern "C" unsigned char __cdecl sub_004C05C0(int);
extern "C" int __cdecl sub_004C0D70(int, ...);
extern "C" int __cdecl sub_004F1010(void);
extern "C" int __cdecl sub_005D9BA0(void);

struct HudPart
{
    virtual void vfunc_00();
    virtual void vfunc_01(int);
    virtual void vfunc_02();
    virtual void vfunc_03(int);
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(int, int, int);
    void sub_005A6BF0(int);
};

class LaunderCashHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36(int, int);
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54(int a1);
    void sub_005A3D90(int, int);
    char m_pad04[0x5C];
    unsigned char m_Field60; // +0x60
    char m_pad61[0x7];
    HudPart* m_Field68; // +0x68
    HudPart* m_Field6C; // +0x6C
    HudPart* m_Field70; // +0x70
    HudPart* m_Field74; // +0x74
    HudPart* m_Field78; // +0x78
    HudPart* m_Field7C; // +0x7C
    int m_Field80; // +0x80
    int m_Field84; // +0x84
    float m_Field88; // +0x88
    unsigned char m_Field8C; // +0x8C
    char m_pad8D[0x3];
    float m_Field90; // +0x90
    int m_Field94; // +0x94
};

void LaunderCashHUD::vfunc_54(int a1)
{
    if (!(m_Field60 & 1))
        return;
    int player = DAT_0082A2A8;
    int screen = ((Object*)DAT_00827508)->sub_005A52B0(79);
    if (player && (*(unsigned char*)(player + 96) & 8))
        return;
    if (screen && *(unsigned char*)(screen + 113))
        return;
    if (m_Field70)
        ((Object*)m_Field70)->vfunc_01(a1);
    m_Field90 += *(float*)(a1 + 8);
    float elapsed = m_Field90 * DAT_00768A68;
    int manager = sub_00430570();
    int state = m_Field94;
    if (state == 0) {
        int total = ((Object*)manager)->sub_00430580(14, state);
        int fee = (int)ceil(total * (m_Field88 * 0.01f));
        m_Field84 = total - fee;
        ((HudPart*)m_Field80)->vfunc_39(sub_004C0D70((int)DAT_0074E098, (double)m_Field88), 0, 0);
        m_Field74->vfunc_39(sub_00437A40(total, (int)DAT_0074C928, (int)DAT_0072FC64), 0, 1);
        m_Field78->vfunc_39(sub_00437A40(fee, (int)DAT_0074C928, (int)DAT_0072FC64), 0, 1);
        m_Field7C->vfunc_39(sub_00437A40(m_Field84, (int)DAT_0074C928, (int)DAT_0072FC64), 0, 1);
        m_Field74->vfunc_17(1);
        m_Field78->vfunc_17(1);
        m_Field7C->vfunc_17(1);
        sub_004315C0(-total);
        m_Field94 = 1;
        sub_004922D0((int)DAT_0074E07C, 0, 0, 0, -1);
        return;
    }
    if (state == 1) {
        if (m_Field8C) {
            m_Field8C = 0;
        } else if (!(elapsed >= DAT_00763FFC)) {
            return;
        }
        m_Field94 = 2;
        m_Field90 = 0.0f;
        return;
    }
    if (state == 2) {
        m_Field68->vfunc_17(1);
        m_Field6C->vfunc_17(1);
        if (m_Field70)
            m_Field70->sub_005A6BF0(1);
        int bonus = ((Object*)sub_00430570())->sub_00430580(13, 0);
        int amount = m_Field84 + bonus;
        m_Field70->vfunc_03(amount);
        int result = _strcmpi((const char*)sub_004922D0((int)DAT_0073E32C, 0, 0, 0, -1), DAT_0074E078);
        if (result == 0) {
            ((Object*)manager)->sub_004310C0(16, m_Field84, result);
            m_Field94 = 3;
            return;
        }
        sub_004315E0(m_Field84);
        m_Field94 = 3;
        return;
    }
    if (state == 3) {
        if (!m_Field8C)
            return;
        m_Field8C = 0;
        sub_004922D0((int)DAT_0074E058, 0, 0, 0, -1);
        unsigned char first = sub_004C05C0(sub_004922D0((int)DAT_0074E044, 0, 0, 0, -1));
        unsigned char second = sub_004C05C0(sub_004922D0((int)DAT_0074E030, 0, 0, 0, -1));
        if (((Object*)sub_004F1010())->sub_004F0F80() || *(unsigned char*)(sub_004F1010() + 50) || first || second != first)
            goto L_3C7;
        int message = sub_00438F20((int)DAT_0074E01C);
        sub_005A3D90(message, 0);
        sub_004922D0((int)DAT_007398E4, 0, 0, 0, -1);
        ((Object*)sub_004F1010())->sub_004F1370(9, -1);
        m_Field94 = 4;
        return;
    }
    if (state == 4) {
        if (*(unsigned char*)(sub_005D9BA0() + 96) & 8)
            return;
        ((Object*)sub_005D9BA0())->sub_005DACC0(1);
L_3C7:
        m_Field94 = 5;
        return;
    }
    if (state == 5) {
        int input = sub_004F1010();
        if (((Object*)input)->sub_004F0F80() || *(unsigned char*)(input + 50) || ((Object*)input)->sub_004F0FF0()) {
            if (!(*(unsigned char*)(sub_005D9BA0() + 96) & 8))
                vfunc_36(0, 1);
        }
    }
}
