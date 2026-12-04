// bin: xb
// va: 0x001341C0
// what: Puts the character's third AI layer on its set task and passes it a value through a third setter.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048A0A8;
struct C_00149740 { int sub_00149740(unsigned int); };
struct C_00166f70 { void sub_00166F70(unsigned int, unsigned int); };
struct C_00167030 { int sub_00167030(unsigned int, unsigned int); };

extern "C" void __cdecl sub_001341C0(int obj, int value)
{
    int value2 = DAT_0048A0A8;
    ((C_00166f70*)obj)->sub_00166F70((unsigned int)3, (unsigned int)value2);
    int ptr = (int)((C_00167030*)obj)->sub_00167030((unsigned int)3, (unsigned int)1);
    ((C_00149740*)ptr)->sub_00149740((unsigned int)value);
    return;
}
