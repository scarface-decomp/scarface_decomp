// bin: xb
// va: 0x0004A510
// what: Packs three byte values into one colour value, passes it on, and stores it with a byte and a number in a global object.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

extern "C" int DAT_00475768;
struct C_0003e420 { void sub_0003E420(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl sub_0004A510(int value, int value2, int value3, int value4, int value5, int value6)
{
    int value7 = ((((value3 | -256) << 8) | value4) << 8) | value5;
    ((C_0003e420*)*(int*)((char*)DAT_00475768 + 0x10))->sub_0003E420((unsigned int)value, (unsigned int)value2, (unsigned int)value7, (unsigned int)value6);
    int result = *(int*)((char*)DAT_00475768 + 0x1c);
    float f = *(float*)&value6;
    *(int*)((char*)result + 0xc38) = value7;
    *(unsigned char*)((char*)result + 0xc40) = (unsigned char)value;
    *(float*)((char*)result + 0xc3c) = f;
    return result;
}
