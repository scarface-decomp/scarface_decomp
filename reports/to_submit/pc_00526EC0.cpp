// bin: pc
// va: 0x00526EC0
// what: Registers the CheckForNPCResponse script function and its response-weight setting, and readies its argument defaults.
// tool: Claude Opus 5.5 (the packet's starter, with the default-argument block written as one inline helper)

// sub_00526EC0 (PC 0x00526EC0, 165 bytes)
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
    int sub_005269B0(int);
};

extern "C" char DAT_0072FC64[];
extern "C" char DAT_00741A90[];
extern "C" char DAT_007CAC64[];
extern "C" char DAT_007CAC78[];
extern "C" char sub_00536690[];
extern "C" int __cdecl sub_0043CE20(int, int);
extern "C" int __cdecl sub_00487F40(int, int);
extern "C" void __cdecl sub_00491A30(int, int, int, int, int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00526EC0(void)
{
    int r_eax;

    sub_00495A00((int)DAT_007CAC78, 2, 0, 0, 180, 0, 0, 0, 0);
    int mem1 = sub_0043CE20(16, 4);
    r_eax = mem1 ? (((Object*)mem1)->sub_005269B0((int)sub_00536690)) : 0;
    sub_00491A30((int)DAT_007CAC64, (int)DAT_0072FC64, r_eax, (int)DAT_0072FC64, 4, 5);
    SetDefaultText(0, (int)DAT_00741A90, 4, 0, DAT_0072FC64);
}
