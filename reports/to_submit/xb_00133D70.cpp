// bin: xb
// va: 0x00133D70
// what: Puts the character's first AI layer on its set task and passes two values to that task.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048A0A0;
struct C_00146970 { int sub_00146970(unsigned int, unsigned int); };
struct C_00166f70 { void sub_00166F70(unsigned int, unsigned int); };
struct C_00167030 { int sub_00167030(unsigned int, unsigned int); };

extern "C" void __cdecl sub_00133D70(int obj, int value, int value2)
{
    int value3 = DAT_0048A0A0;
    ((C_00166f70*)obj)->sub_00166F70((unsigned int)1, (unsigned int)value3);
    int ptr = (int)((C_00167030*)obj)->sub_00167030((unsigned int)1, (unsigned int)1);
    ((C_00146970*)ptr)->sub_00146970((unsigned int)value, (unsigned int)value2);
    return;
}
