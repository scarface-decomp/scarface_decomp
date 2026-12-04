// bin: xb
// va: 0x000481E0
// what: Passes six values to two parts of a global object and stores three of them in a third part.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00475768;
struct C_0003e630 { void sub_0003E630(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl sub_000481E0(int value, int value2, int value3, int value4, int value5, int value6)
{
    ((C_0003e630*)*(int*)((char*)DAT_00475768 + 0x10))->sub_0003E630((unsigned int)value, (unsigned int)value2, (unsigned int)value3, (unsigned int)value4, (unsigned int)value5, (unsigned int)value6);
    ((C_0003e630*)*(int*)((char*)DAT_00475768 + 0x14))->sub_0003E630((unsigned int)value, (unsigned int)value2, (unsigned int)value3, (unsigned int)value4, (unsigned int)value5, (unsigned int)value6);
    int result = *(int*)((char*)DAT_00475768 + 0x1c);
    float f = *(float*)&value3;
    *(int*)((char*)result + 0xc28) = value2;
    *(float*)((char*)result + 0xc2c) = f;
    *(float*)((char*)result + 0xc30) = *(float*)&value4;
    return result;
}
