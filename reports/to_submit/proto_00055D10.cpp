// bin: proto
// va: 0x00055D10
// what: Returns the 16-bit result of a helper given two values from the object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00059DB0(...);

extern "C" int __cdecl sub_00055D10(int unused, int unused2, int obj)
{
    int value = *(int*)((char*)obj + 4);
    int value2 = *(int*)((char*)obj + 8);
    return (int)(unsigned short)(int)sub_00059DB0((unsigned int)value, (unsigned int)value2);
}
