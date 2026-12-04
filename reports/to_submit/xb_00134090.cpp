// bin: xb
// va: 0x00134090
// what: Puts the character's second AI layer on its set task and gives it a target, using the character's own target when the value is -1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048A0A4;
struct C_000f2af0 { int sub_000F2AF0(); };
struct C_0013cb00 { int sub_0013CB00(unsigned int); };
struct C_0013ccf0 { int sub_0013CCF0(unsigned int); };
struct C_001655c0 { int sub_001655C0(); };
struct C_00166f70 { void sub_00166F70(unsigned int, unsigned int); };
struct C_00167030 { int sub_00167030(unsigned int, unsigned int); };

extern "C" void __cdecl sub_00134090(int obj, int value)
{
    ((C_00166f70*)obj)->sub_00166F70((unsigned int)2, (unsigned int)DAT_0048A0A4);
    int ptr = (int)((C_00167030*)obj)->sub_00167030((unsigned int)2, (unsigned int)1);
    if (value == -1) {
        ((C_0013ccf0*)ptr)->sub_0013CCF0((unsigned int)(int)((C_000f2af0*)(int)((C_001655c0*)obj)->sub_001655C0())->sub_000F2AF0());
        return;
    }
    ((C_0013cb00*)ptr)->sub_0013CB00((unsigned int)value);
    return;
}
