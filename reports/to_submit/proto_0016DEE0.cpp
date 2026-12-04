// bin: proto
// va: 0x0016DEE0
// what: Passes input to the base HUD first; if unhandled and a flag is clear, calls one of two global routines depending on the HUD's mode.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int, unsigned int);
struct C_000d99e0 { int sub_000D99E0(); };
struct C_0016e3c0 { int sub_0016E3C0(unsigned int, unsigned int); };

extern "C" bool __fastcall sub_0016DEE0(char* value, int unused, int value2, int value3)
{
    int value4 = (int)((C_0016e3c0*)(int)value)->sub_0016E3C0((unsigned int)value2, (unsigned int)value3);
    if ((unsigned char)value4 != 0) {
        return (bool)true;
    }
    if ((unsigned char)value2 == 0) {
        value4 = *(int*)((char*)(int)value + 0xb0);
        if (value4 == 1) {
            ((C_000d99e0*)(int)sub_000D8FA0(128, value4, 0))->sub_000D99E0();
            return (bool)false;
        }
        if (value4 == 2) {
            value4 = (int)((C_000d99e0*)(int)sub_000D8FA0(129, 1, 0))->sub_000D99E0();
        }
    }
    return (bool)false;
}
