// bin: pc
// va: 0x00523270
// what: Registers the enemy AI's settings (accuracy, aggression, perception, cover and dodging tunables, weapon
// what: permissions), its script commands (aim, stop, stand still, cover, stimulus table) and the global AI tunables.
// tool: Claude Opus 5.5 (the packet's starter, with the two default-argument blocks written out)

// sub_00523270 (PC 0x00523270, 2051 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

#include <string.h>

struct ArgDefaults
{
    int m_Field00;
    bool** m_Values;          // +0x04: one per argument
    unsigned char m_Count;    // +0x08: how many arguments
};

struct Object
{
    int sub_00446B20(int);
    int sub_00522E50(int);
    int sub_00522EF0(int);
    int sub_00522F80(int);
    int sub_00523020(int);
    int sub_00523170(int);
    int sub_00523200(int);
};

extern "C" char DAT_0072FC64[];
extern "C" char DAT_00741334[];
extern "C" char DAT_00741340[];
extern "C" char DAT_0074134C[];
extern "C" char DAT_00741354[];
extern "C" char DAT_00741360[];
extern "C" char DAT_0074138C[];
extern "C" char DAT_007413B8[];
extern "C" char DAT_007413D8[];
extern "C" char DAT_007413F8[];
extern "C" char DAT_00741420[];
extern "C" char DAT_00741448[];
extern "C" char DAT_00741468[];
extern "C" char DAT_00741488[];
extern "C" char DAT_007414A4[];
extern "C" char DAT_007414C0[];
extern "C" char DAT_007414DC[];
extern "C" char DAT_007414F4[];
extern "C" char DAT_0074150C[];
extern "C" char DAT_00741524[];
extern "C" char DAT_0074153C[];
extern "C" char DAT_00741554[];
extern "C" char DAT_00741570[];
extern "C" char DAT_00741588[];
extern "C" char DAT_007415A0[];
extern "C" char DAT_007415BC[];
extern "C" char DAT_007415D4[];
extern "C" char DAT_007415EC[];
extern "C" char DAT_00741604[];
extern "C" char DAT_00741628[];
extern "C" char DAT_00741644[];
extern "C" char DAT_00741660[];
extern "C" char DAT_007C8B80[];
extern "C" char DAT_007C8B84[];
extern "C" char DAT_007C8B88[];
extern "C" char DAT_007C8B8C[];
extern "C" char DAT_007C8B90[];
extern "C" char DAT_007C8B94[];
extern "C" char DAT_007C8B98[];
extern "C" char DAT_007C8B9C[];
extern "C" char DAT_007C8BA0[];
extern "C" char DAT_007C8BA4[];
extern "C" char DAT_007C8BA8[];
extern "C" char DAT_007C8BAC[];
extern "C" char DAT_007C8BB0[];
extern "C" char DAT_007C8BB4[];
extern "C" char DAT_007C8BB8[];
extern "C" char DAT_007C8BBC[];
extern "C" char DAT_007C8BC0[];
extern "C" char DAT_007C8BC4[];
extern "C" char DAT_007C8BC8[];
extern "C" char DAT_007C8BCC[];
extern "C" char DAT_007C8BD0[];
extern "C" char DAT_007C8BD4[];
extern "C" char DAT_007C8BD8[];
extern "C" char DAT_007C8BDC[];
extern "C" char DAT_007C8BE0[];
extern "C" char DAT_007C9910[];
extern "C" char DAT_007C991C[];
extern "C" char DAT_007C9934[];
extern "C" char DAT_007C9940[];
extern "C" char DAT_007C9958[];
extern "C" char DAT_007C9964[];
extern "C" char DAT_007C997C[];
extern "C" char DAT_007C9988[];
extern "C" char DAT_007C9990[];
extern "C" char DAT_007C999C[];
extern "C" char DAT_007C99A8[];
extern "C" char DAT_007C99B4[];
extern "C" char DAT_007C99BC[];
extern "C" char DAT_007C99C8[];
extern "C" char DAT_007C99E4[];
extern "C" char DAT_007C99F0[];
extern "C" char DAT_007C9A0C[];
extern "C" char DAT_007C9A18[];
extern "C" char DAT_007C9A2C[];
extern "C" char DAT_007C9A50[];
extern "C" char DAT_007C9A68[];
extern "C" char DAT_007C9A7C[];
extern "C" char DAT_007C9A9C[];
extern "C" char DAT_007C9AB0[];
extern "C" char DAT_007C9AC8[];
extern "C" char DAT_007C9AD8[];
extern "C" char DAT_007C9AE8[];
extern "C" char DAT_007C9AFC[];
extern "C" char DAT_007C9B14[];
extern "C" char DAT_007C9B28[];
extern "C" char DAT_007C9B3C[];
extern "C" char DAT_007C9B58[];
extern "C" char DAT_007C9B6C[];
extern "C" char DAT_007C9B8C[];
extern "C" char DAT_007C9BA0[];
extern "C" char DAT_007C9BB8[];
extern "C" char DAT_007C9BD0[];
extern "C" char DAT_007C9BF0[];
extern "C" char DAT_007C9C08[];
extern "C" char DAT_007C9C20[];
extern "C" char DAT_007C9C38[];
extern "C" char DAT_007C9C54[];
extern "C" char DAT_007C9C64[];
extern "C" char DAT_007C9C78[];
extern "C" char DAT_007C9C88[];
extern "C" char DAT_008236A8[];
extern "C" char DAT_008236AC[];
extern "C" char DAT_008236B0[];
extern "C" unsigned char DAT_00823BCC;
extern "C" char sub_004F9D10[];
extern "C" char sub_004FA210[];
extern "C" char sub_004FA230[];
extern "C" char sub_004FA8D0[];
extern "C" char sub_004FB480[];
extern "C" char sub_004FE3E0[];
extern "C" char sub_004FEE50[];
extern "C" char sub_00522A50[];
extern "C" char sub_00522BB0[];
extern "C" int __cdecl sub_0043CE20(int, int);
extern "C" int __cdecl sub_00487F40(int, int);
extern "C" void __cdecl sub_00491A10(int, int, int);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00523270(void)
{
    int r_eax, r_esi;

    DAT_00823BCC = 10;
    sub_00491A10((int)DAT_00741660, 6, (int)DAT_007C8B80);
    sub_00491A10((int)DAT_00741644, 6, (int)DAT_007C8B84);
    sub_00491A10((int)DAT_00741628, 6, (int)DAT_007C8B88);
    sub_00491A10((int)DAT_00741604, 6, (int)DAT_007C8B8C);
    sub_00491A10((int)DAT_007415EC, 6, (int)DAT_007C8B90);
    sub_00491A10((int)DAT_007415D4, 6, (int)DAT_007C8B94);
    sub_00491A10((int)DAT_007415BC, 6, (int)DAT_007C8B98);
    sub_00491A10((int)DAT_007415A0, 6, (int)DAT_007C8B9C);
    sub_00491A10((int)DAT_00741588, 6, (int)DAT_007C8BA0);
    sub_00491A10((int)DAT_00741570, 6, (int)DAT_007C8BA4);
    sub_00491A10((int)DAT_00741554, 6, (int)DAT_007C8BA8);
    sub_00491A10((int)DAT_0074153C, 6, (int)DAT_007C8BAC);
    sub_00491A10((int)DAT_00741524, 6, (int)DAT_007C8BB0);
    sub_00491A10((int)DAT_0074150C, 6, (int)DAT_007C8BB4);
    sub_00491A10((int)DAT_007414F4, 6, (int)DAT_007C8BB8);
    sub_00491A10((int)DAT_007414DC, 6, (int)DAT_007C8BBC);
    sub_00491A10((int)DAT_007414C0, 6, (int)DAT_007C8BC0);
    sub_00491A10((int)DAT_007414A4, 6, (int)DAT_007C8BC4);
    sub_00491A10((int)DAT_00741488, 6, (int)DAT_007C8BC8);
    sub_00491A10((int)DAT_00741468, 6, (int)DAT_007C8BCC);
    sub_00491A10((int)DAT_00741448, 6, (int)DAT_007C8BD0);
    sub_00491A10((int)DAT_00741420, 6, (int)DAT_008236A8);
    sub_00491A10((int)DAT_007413F8, 6, (int)DAT_007C8BD4);
    sub_00491A10((int)DAT_007413D8, 6, (int)DAT_007C8BD8);
    sub_00491A10((int)DAT_007413B8, 6, (int)DAT_007C8BDC);
    sub_00491A10((int)DAT_0074138C, 6, (int)DAT_008236AC);
    sub_00491A10((int)DAT_00741360, 6, (int)DAT_008236B0);
    sub_00491A10((int)DAT_00741354, 6, (int)DAT_007C8BE0);
    sub_00495A00((int)DAT_007C9C88, 2, 0, 0, 40, 0, (int)sub_00522BB0, 0, 0);
    sub_00495A00((int)DAT_007C9C78, 2, 0, 0, 588, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9C64, 4, 0, 0, 1344, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9C54, 6, 0, 0, 44, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9C38, 6, 0, 0, 48, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9C20, 6, 0, 0, 52, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9C08, 6, 0, 0, 56, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9BF0, 6, 0, 0, 60, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9BD0, 6, 0, 0, 64, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9BB8, 6, 0, 0, 68, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9BA0, 6, 0, 0, 72, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9B8C, 6, 0, 0, 76, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9B6C, 6, 0, 0, 80, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9B58, 6, 0, 0, 84, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9B3C, 6, 0, 0, 88, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9B28, 6, 0, 0, 96, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9B14, 6, 0, 0, 100, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9AFC, 6, 0, 0, 104, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9AE8, 6, 0, 0, 108, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9AD8, 6, 0, 0, 112, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9AC8, 6, 0, 0, 116, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9AB0, 6, 0, 0, 120, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9A9C, 6, 0, 0, 124, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9A7C, 6, 0, 0, 92, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9A68, 4, 0, 0, 1345, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9A50, 4, 0, 0, 769, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007C9A2C, 4, 0, 0, 1396, 0, 0, 0, 0);
    int mem1 = sub_0043CE20(16, 4);
    r_eax = mem1 ? (((Object*)mem1)->sub_00522E50((int)sub_004FEE50)) : 0;
    sub_00492270((int)DAT_007C9A0C, (int)DAT_007C9A18, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 3, 4);
    int mem2 = sub_0043CE20(16, 4);
    r_eax = mem2 ? (((Object*)mem2)->sub_00522EF0((int)sub_004FA8D0)) : 0;
    sub_00492270((int)DAT_007C99E4, (int)DAT_007C99F0, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 3, 3);
    int mem3 = sub_0043CE20(16, 4);
    r_eax = mem3 ? (((Object*)mem3)->sub_00446B20((int)sub_00522A50)) : 0;
    sub_00492270((int)DAT_007C99BC, (int)DAT_007C99C8, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 3, 3);
    int mem4 = sub_0043CE20(16, 4);
    r_eax = mem4 ? (((Object*)mem4)->sub_00522F80((int)sub_004FB480)) : 0;
    sub_00492270((int)DAT_007C99A8, (int)DAT_007C99B4, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 2, 2);
    r_eax = sub_00487F40((int)DAT_00741340, (int)DAT_0074134C);
    {
        ArgDefaults* defaults = (ArgDefaults*)r_eax;
        if (defaults && defaults->m_Count == 2) {
            if (!defaults->m_Values) {
                defaults->m_Values = (bool**)sub_0043CE20(8, 4);
                memset(defaults->m_Values, 0, defaults->m_Count * 4);
            }
            defaults->m_Values[0] = (bool*)sub_0043CE20(1, 4);
            *defaults->m_Values[0] = true;
        }
    }
    int mem5 = sub_0043CE20(16, 4);
    r_eax = mem5 ? (((Object*)mem5)->sub_00522F80((int)sub_004FB480)) : 0;
    sub_00492270((int)DAT_007C9990, (int)DAT_007C999C, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 2, 2);
    r_eax = sub_00487F40((int)DAT_00741340, (int)DAT_00741334);
    {
        ArgDefaults* defaults = (ArgDefaults*)r_eax;
        if (defaults && defaults->m_Count == 2) {
            if (!defaults->m_Values) {
                defaults->m_Values = (bool**)sub_0043CE20(8, 4);
                memset(defaults->m_Values, 0, defaults->m_Count * 4);
            }
            defaults->m_Values[0] = (bool*)sub_0043CE20(1, 4);
            *defaults->m_Values[0] = true;
            defaults->m_Values[1] = (bool*)sub_0043CE20(1, 4);
            *defaults->m_Values[1] = true;
        }
    }
    int mem6 = sub_0043CE20(16, 4);
    r_eax = mem6 ? (((Object*)mem6)->sub_00523020((int)sub_004FE3E0)) : 0;
    sub_00492270((int)DAT_007C997C, (int)DAT_007C9988, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 3, 3);
    int mem7 = sub_0043CE20(16, 4);
    r_eax = mem7 ? (((Object*)mem7)->sub_00523170((int)sub_004FA230)) : 0;
    sub_00492270((int)DAT_007C9958, (int)DAT_007C9964, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 3, 3);
    int mem8 = sub_0043CE20(16, 4);
    r_eax = mem8 ? (((Object*)mem8)->sub_00523200((int)sub_004FA210)) : 0;
    sub_00492270((int)DAT_007C9934, (int)DAT_007C9940, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 4, 4);
    int mem9 = sub_0043CE20(16, 4);
    r_eax = mem9 ? (((Object*)mem9)->sub_00446B20((int)sub_004F9D10)) : 0;
    sub_00492270((int)DAT_007C9910, (int)DAT_007C991C, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 3, 3);
}
