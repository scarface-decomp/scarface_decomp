// bin: xb
// va: 0x00232F30
// what: Adds the given object's bits to a global flags value, stores them, and sets a global object's mode to 6.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0044EA80;
extern "C" int DAT_00492910;
extern "C" void __cdecl sub_0001E5C0(...);
extern "C" int __cdecl sub_0001E5D0(...);

extern "C" int __cdecl sub_00232F30(int obj)
{
    int value = (int)sub_0001E5D0();
    sub_0001E5C0((unsigned int)(*(int*)((char*)obj + 8) | value));
    int result = *(int*)((char*)obj + 8);
    DAT_0044EA80 = result | value;
    int ptr = DAT_00492910;
    *(int*)((char*)ptr + 0x10) = 6;
    *(int*)((char*)ptr + 0x1c) = result;
    return result;
}
