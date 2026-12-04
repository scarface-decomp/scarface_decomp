// bin: proto
// va: 0x002ADA40
// what: Sets up an audio format from a description record's type and three numbers.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002985A0(...);
extern "C" int __cdecl sub_00298660(...);

extern "C" void __cdecl sub_002ADA40(int value, int obj)
{
    int value2 = (int)sub_002985A0((unsigned int)(obj + 4));
    int value3 = *(int*)((char*)obj + 0xc);
    int value4 = *(int*)((char*)obj + 8);
    int value5 = *(int*)((char*)obj + 0x10);
    sub_00298660((unsigned int)value, (unsigned int)value2, (unsigned int)value5, (unsigned int)value4, (unsigned int)value3);
    return;
}
