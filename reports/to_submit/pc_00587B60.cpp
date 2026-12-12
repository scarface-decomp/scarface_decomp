// bin: pc
// va: 0x00587B60
// what: Gives a two-argument script method its default arguments: a whole number when it is not zero and a number
// what: when it differs from the usual value.
// tool: Claude Opus 5.5

// sub_00587B60 (PC 0x00587B60, 171 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: esi is not known here (left as 0).

extern "C" float DAT_0072F994;
extern "C" int __cdecl sub_0043CE20(int, int);
extern "C" int __cdecl sub_00487F40(int, int);

#include <string.h>

struct ArgDefaults
{
    int m_Field00;
    void** m_Values;          // +0x04: one per argument
    unsigned char m_Count;    // +0x08: how many arguments
};

void __cdecl sub_00587B60(int className, int methodName, int first, float second)
{
    ArgDefaults* defaults = (ArgDefaults*)sub_00487F40(className, methodName);
    if (defaults && defaults->m_Count == 2) {
        if (!defaults->m_Values) {
            defaults->m_Values = (void**)sub_0043CE20(8, 4);
            memset(defaults->m_Values, 0, defaults->m_Count * 4);
        }
        if (first) {
            defaults->m_Values[0] = (void*)sub_0043CE20(4, 4);
            *(int*)defaults->m_Values[0] = first;
        }
        if (second != DAT_0072F994) {
            defaults->m_Values[1] = (void*)sub_0043CE20(4, 4);
            *(float*)defaults->m_Values[1] = second;
        }
    }
}
