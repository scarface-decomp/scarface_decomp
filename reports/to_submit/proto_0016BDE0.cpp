// bin: proto
// va: 0x0016BDE0
// what: Passes the input to the subtitle base first; if it is not handled, calls a global input routine for this HUD and returns false.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int, unsigned int);
struct C_000d9240 { int sub_000D9240(); };
struct C_0016e830 { int sub_0016E830(unsigned int); };

extern "C" bool __fastcall sub_0016BDE0(char* value, int unused, int value2)
{
    int value3;
    if ((unsigned char)(int)((C_0016e830*)(int)value)->sub_0016E830((unsigned int)value2) != 0) {
        return (bool)true;
    }
    if ((int)value != 0) {
        value3 = (int)value + 64;
    } else {
        value3 = 0;
    }
    ((C_000d9240*)(int)sub_000D8FA0(123, value3, 0))->sub_000D9240();
    return (bool)false;
}
