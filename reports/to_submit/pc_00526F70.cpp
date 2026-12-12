// bin: pc
// va: 0x00526F70
// what: Registers the script commands of the AI task that builds action trees (retarget to a use position or angle,
// what: orient, play an animation, enter a looping state) and prepares the argument defaults of three of them.
// tool: Claude Opus 5.5 (the packet's starter, with the default-argument blocks written as one inline helper)

// sub_00526F70 (PC 0x00526F70, 670 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

#include <string.h>

struct ArgDefaults
{
    int m_Field00;
    void** m_Values;          // +0x04: one per argument
    unsigned char m_Count;    // +0x08: how many arguments
};

extern "C" int __cdecl sub_0043CE20(int, int);
extern "C" int __cdecl sub_00487F40(int, int);
extern "C" char DAT_0072FC64[];

// Gives a script method's argument a default value.
template <class T> __forceinline void SetDefault(int className, int methodName, unsigned char count, int index, const T& value)
{
    ArgDefaults* defaults = (ArgDefaults*)sub_00487F40(className, methodName);
    if (defaults && defaults->m_Count == count) {
        if (!defaults->m_Values) {
            defaults->m_Values = (void**)sub_0043CE20(count * 4, 4);
            memset(defaults->m_Values, 0, defaults->m_Count * 4);
        }
        defaults->m_Values[index] = (void*)sub_0043CE20(sizeof(T), 4);
        memcpy(defaults->m_Values[index], &value, sizeof(T));
    }
}

// The same for a text argument: an empty text leaves it without a default.
__forceinline void SetDefaultText(int className, int methodName, unsigned char count, int index, const char* value)
{
    ArgDefaults* defaults = (ArgDefaults*)sub_00487F40(className, methodName);
    if (defaults && defaults->m_Count == count) {
        if (!defaults->m_Values) {
            defaults->m_Values = (void**)sub_0043CE20(count * 4, 4);
            memset(defaults->m_Values, 0, defaults->m_Count * 4);
        }
        if (value != DAT_0072FC64) {
            defaults->m_Values[index] = (void*)sub_0043CE20(4, 4);
            memcpy(defaults->m_Values[index], &value, 4);
        }
    }
}

struct Object
{
    int sub_00446280(int);
    int sub_00526A60(int);
    int sub_00526AF0(int);
};

extern "C" char DAT_0072FC64[];
extern "C" char DAT_00741AA4[];
extern "C" char DAT_00741ACC[];
extern "C" char DAT_00741B00[];
extern "C" char DAT_00741B1C[];
extern "C" char DAT_007CAC88[];
extern "C" char DAT_007CACA4[];
extern "C" char DAT_007CACCC[];
extern "C" char DAT_007CACE8[];
extern "C" char DAT_007CAD1C[];
extern "C" char DAT_007CAD38[];
extern "C" char DAT_007CAD6C[];
extern "C" char DAT_007CAD88[];
extern "C" char DAT_007CAD9C[];
extern "C" char DAT_007CADB8[];
extern "C" char DAT_007CADCC[];
extern "C" char DAT_007CADE8[];
extern "C" char DAT_007CADFC[];
extern "C" char DAT_007CAE18[];
extern "C" char sub_004F7C60[];
extern "C" char sub_004F7CA0[];
extern "C" char sub_004F7CF0[];
extern "C" char sub_004F7F50[];
extern "C" char sub_004F7FA0[];
extern "C" char sub_004F8000[];
extern "C" char sub_004F8550[];
extern "C" int __cdecl sub_0043CE20(int, int);
extern "C" int __cdecl sub_00487F40(int, int);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

void __cdecl sub_00526F70(void)
{
    int r_eax;

    int mem1 = sub_0043CE20(16, 4);
    r_eax = mem1 ? (((Object*)mem1)->sub_00446280((int)sub_004F7C60)) : 0;
    sub_00492270((int)DAT_007CADFC, (int)DAT_007CAE18, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 2, 2);
    int mem2 = sub_0043CE20(16, 4);
    r_eax = mem2 ? (((Object*)mem2)->sub_00446280((int)sub_004F7CA0)) : 0;
    sub_00492270((int)DAT_007CADCC, (int)DAT_007CADE8, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 2, 2);
    int mem3 = sub_0043CE20(16, 4);
    r_eax = mem3 ? (((Object*)mem3)->sub_00526A60((int)sub_004F7F50)) : 0;
    sub_00492270((int)DAT_007CAD9C, (int)DAT_007CADB8, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 3, 3);
    int mem4 = sub_0043CE20(16, 4);
    r_eax = mem4 ? (((Object*)mem4)->sub_00446280((int)sub_004F7CF0)) : 0;
    sub_00492270((int)DAT_007CAD6C, (int)DAT_007CAD88, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 2, 2);
    int mem5 = sub_0043CE20(16, 4);
    r_eax = mem5 ? (((Object*)mem5)->sub_00526AF0((int)sub_004F8550)) : 0;
    sub_00492270((int)DAT_007CAD1C, (int)DAT_007CAD38, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 3, 4);
    SetDefaultText((int)DAT_00741B00, (int)DAT_00741B1C, 2, 1, DAT_0072FC64);
    int mem6 = sub_0043CE20(16, 4);
    r_eax = mem6 ? (((Object*)mem6)->sub_00526AF0((int)sub_004F7FA0)) : 0;
    sub_00492270((int)DAT_007CACCC, (int)DAT_007CACE8, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 3, 4);
    SetDefaultText((int)DAT_00741B00, (int)DAT_00741ACC, 2, 1, DAT_0072FC64);
    int mem7 = sub_0043CE20(16, 4);
    r_eax = mem7 ? (((Object*)mem7)->sub_00526AF0((int)sub_004F8000)) : 0;
    sub_00492270((int)DAT_007CAC88, (int)DAT_007CACA4, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 3, 4);
    SetDefaultText((int)DAT_00741B00, (int)DAT_00741AA4, 2, 1, DAT_0072FC64);
}
