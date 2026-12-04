// bin: proto
// va: 0x0018B850
// what: Converts a value from the given message and passes it with two more of the message's values to one of the HUD's methods.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0017bf60 { int sub_0017BF60(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl sub_002C96FE(...);

extern "C" void __cdecl sub_0018B850(int obj, int unused, int obj2)
{
    int value = *(int*)((char*)obj2 + 8);
    int value2 = (int)sub_002C96FE((unsigned int)value);
    int value3 = *(int*)((char*)obj2 + 0x10);
    int value4 = *(int*)((char*)obj2 + 0xc);
    ((C_0017bf60*)obj)->sub_0017BF60((unsigned int)value2, (unsigned int)value4, (unsigned int)value3);
    return;
}
