// bin: xb
// va: 0x00021C10
// what: Asks a global manager about the given value using a particular memory heap, returning true when the answer is not negative.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0041A1F8;
extern "C" int DAT_004716C8;
struct C_00026ec0 { void sub_00026EC0(unsigned int); };
struct C_00026ee0 { int sub_00026EE0(); };
struct C_0023ae40 { int sub_0023AE40(unsigned int, unsigned int); };

extern "C" bool __cdecl sub_00021C10(int value)
{
    int value2;
    ((C_00026ec0*)(int)&value2)->sub_00026EC0((unsigned int)DAT_0041A1F8);
    int ptr = DAT_004716C8;
    bool result = false;
    if (ptr != 0) {
        result = (int)((C_0023ae40*)ptr)->sub_0023AE40((unsigned int)value, (unsigned int)0) >= 0;
    }
    ((C_00026ee0*)(int)&value2)->sub_00026EE0();
    return result;
}
