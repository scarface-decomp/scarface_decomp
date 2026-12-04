// bin: proto
// va: 0x00055E60
// what: Converts the object's first value and passes it, with its second value, to a helper.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0005A0A0(...);
extern "C" int __cdecl sub_002C96FE(...);

extern "C" void __cdecl sub_00055E60(int unused, int unused2, int obj)
{
    int value = *(int*)((char*)obj + 4);
    int value2 = (int)sub_002C96FE((unsigned int)value);
    int value3 = *(int*)((char*)obj + 8);
    sub_0005A0A0((unsigned int)value2, (unsigned int)value3);
    return;
}
