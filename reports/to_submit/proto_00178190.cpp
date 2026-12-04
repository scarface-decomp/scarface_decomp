// bin: proto
// va: 0x00178190
// what: Passes input to the subtitle base first; if it is not handled, calls two global input routines for the cash readout and returns false.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int);
struct C_000d9310 { int sub_000D9310(); };
struct C_0016e890 { int sub_0016E890(unsigned int); };

extern "C" bool __fastcall sub_00178190(char* value, int unused, int value2)
{
    int value3;
    int value4;
    if ((unsigned char)(int)((C_0016e890*)(int)value)->sub_0016E890((unsigned int)value2) != 0) {
        return (bool)true;
    }
    if ((int)value != 0) {
        value3 = (int)value + 64;
    } else {
        value3 = 0;
    }
    ((C_000d9310*)(int)sub_000D8FA0(12, value3))->sub_000D9310();
    if ((int)value != 0) {
        value4 = (int)value + 64;
    } else {
        value4 = 0;
    }
    ((C_000d9310*)(int)sub_000D8FA0(13, value4))->sub_000D9310();
    return (bool)false;
}
