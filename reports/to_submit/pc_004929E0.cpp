// bin: pc
// va: 0x004929E0
// what: Starts the script console: creates it, sets its prompt, print level and log buffer, and registers its clipboard, clear-screen and test commands.
// tool: Claude Opus 5.5 (from the packet's starter: calls nested as the source wrote them, the default-argument block as one inline helper)

// sub_004929E0 (PC 0x004929E0, 653 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: edi is not known here (left as 0).
// Note: esi is not known here (left as 0).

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
    int sub_00492850(int);
    int sub_004928D0(int);
    int sub_00492950(int);
    int sub_00494370();
    void sub_00494BC0(int, int, int, int, int);
    void sub_00494C40(int, int, int, int, int);
    void sub_00494CC0(int, int, int, int, int);
    void sub_00494D00(int, int, int, int, int, int);
    void sub_004950C0(int, int, int);
    void sub_004950F0(int, int, int);
};

extern "C" char DAT_0072FC64[];
extern "C" char DAT_0073A13C[];
extern "C" char DAT_0073A1D4[];
extern "C" char DAT_0073A1DC[];
extern "C" char DAT_0073A1EC[];
extern "C" char DAT_0073A204[];
extern "C" char DAT_0073A208[];
extern "C" char DAT_0073A214[];
extern "C" char DAT_0073A224[];
extern "C" char DAT_0073A238[];
extern "C" char DAT_0073A23C[];
extern "C" char DAT_0073A244[];
extern "C" char DAT_0073A254[];
extern "C" char DAT_007C2298[];
extern "C" char DAT_007C2310[];
extern "C" char DAT_007C2318[];
extern "C" char DAT_007C2320[];
extern "C" int DAT_00816278;
extern "C" bool DAT_0081627C;
extern "C" int DAT_00816680;
extern "C" char DAT_0081668C[];
extern "C" bool DAT_0081668D;
extern "C" char sub_004918C0[];
extern "C" char sub_004918D0[];
extern "C" char sub_005A4810[];
extern "C" char sub_005E1BB0[];
extern "C" char sub_006E41B0[];
extern "C" int __cdecl sub_0043CE20(int, int);
extern "C" int __cdecl sub_00487F40(int, int);
extern "C" void __cdecl sub_0048A9C0(void);
extern "C" void __cdecl sub_0048CF90(void);
extern "C" void __cdecl sub_004926D0(void);
extern "C" void __cdecl sub_00493F10(void);
extern "C" int __cdecl sub_00494580(void);
extern "C" void __cdecl sub_00495210(void);
extern "C" void __cdecl sub_004958D0(void);
extern "C" void __cdecl sub_00496680(void);
extern "C" int __cdecl sub_00498B10(int, int);
extern "C" void __cdecl sub_00498F70(void);
extern "C" int __cdecl sub_004C0D70(int, int);

void __cdecl sub_004929E0(void)
{
    int r_eax, r_edi;

    sub_0048CF90();
    sub_00496680();
    sub_0048A9C0();
    r_edi = 0;
    DAT_0081668D = true;
    DAT_00816278 = 0;
    DAT_0081627C = true;
    sub_00498F70();
    sub_00495210();
    sub_00493F10();
    r_eax = sub_0043CE20(4400, 3);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_00494370();
        DAT_00816680 = r_eax;
    } else {
        DAT_00816680 = r_edi;
    }
    ((Object*)sub_00494580())->sub_00494BC0(sub_00498B10((int)DAT_0073A244, 0), (int)sub_004918C0, (int)DAT_0073A254, 1, 1);
    ((Object*)sub_00494580())->sub_00494C40(sub_00498B10((int)DAT_0073A238, 0), (int)sub_005E1BB0, (int)DAT_0073A23C, 1, 1);
    ((Object*)sub_00494580())->sub_00494CC0(sub_00498B10((int)DAT_0073A214, 0), (int)sub_005A4810, (int)DAT_0073A224, 2, 2);
    sub_004926D0();
    int path = sub_004C0D70((int)DAT_0073A13C, (int)DAT_0073A208);
    ((Object*)(DAT_00816680 + 12))->sub_004950C0(sub_00498B10(path, 0), 1, (int)DAT_0073A204);
    ((Object*)(DAT_00816680 + 12))->sub_004950F0((int)DAT_0073A1EC, 4, (int)DAT_0081668C);
    ((Object*)(DAT_00816680 + 12))->sub_004950F0((int)DAT_0073A1DC, 2, (int)DAT_007C2298);
    sub_004958D0();
    {
        int memory = sub_0043CE20(16, 4);
        ((Object*)sub_00494580())->sub_00494D00(sub_00498B10((int)DAT_007C2320, 0), (int)DAT_0072FC64, memory ? ((Object*)memory)->sub_00492850((int)sub_005E1BB0) : 0, (int)DAT_0072FC64, 1, 1);
    }
    {
        int memory = sub_0043CE20(16, 4);
        ((Object*)sub_00494580())->sub_00494D00(sub_00498B10((int)DAT_007C2318, 0), (int)DAT_0072FC64, memory ? ((Object*)memory)->sub_004928D0((int)sub_006E41B0) : 0, (int)DAT_0072FC64, 1, 1);
    }
    {
        int memory = sub_0043CE20(16, 4);
        ((Object*)sub_00494580())->sub_00494D00(sub_00498B10((int)DAT_007C2310, 0), (int)DAT_0072FC64, memory ? ((Object*)memory)->sub_00492950((int)sub_004918D0) : 0, (int)DAT_0072FC64, 1, 2);
    }
    SetDefault<int>(0, (int)DAT_0073A1D4, 1, 0, 17);
}
