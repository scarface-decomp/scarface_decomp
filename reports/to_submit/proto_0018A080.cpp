// bin: proto
// va: 0x0018A080
// what: Converts a value from the given message and passes it with a second value to one of the object's methods.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0016d670 { int sub_0016D670(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl sub_002C96FE(...);

extern "C" void __cdecl sub_0018A080(int obj, int unused, int obj2)
{
    int value = *(int*)((char*)obj2 + 8);
    int value2 = (int)sub_002C96FE((unsigned int)value);
    int value3 = *(int*)((char*)obj2 + 0xc);
    ((C_0016d670*)obj)->sub_0016D670((unsigned int)value2, (unsigned int)value3, (unsigned int)0);
    return;
}
