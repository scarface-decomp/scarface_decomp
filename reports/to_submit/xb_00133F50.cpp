// bin: xb
// va: 0x00133F50
// what: Puts the character's second AI layer on its set task and passes it a value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048A0A4;
struct C_0013cb10 { int sub_0013CB10(unsigned int); };
struct C_00166f70 { void sub_00166F70(unsigned int, unsigned int); };
struct C_00167030 { int sub_00167030(unsigned int, unsigned int); };

extern "C" void __cdecl sub_00133F50(int obj, int value)
{
    int value2 = DAT_0048A0A4;
    ((C_00166f70*)obj)->sub_00166F70((unsigned int)2, (unsigned int)value2);
    int ptr = (int)((C_00167030*)obj)->sub_00167030((unsigned int)2, (unsigned int)1);
    ((C_0013cb10*)ptr)->sub_0013CB10((unsigned int)value);
    return;
}
