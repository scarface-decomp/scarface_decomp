// bin: proto
// va: 0x00248F20
// what: Allocates memory aligned to the given boundary and stores the original address just before the returned block.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002CB418(...);

extern "C" int __cdecl sub_00248F20(int value, int value2)
{
    int value3 = value2;
    if ((unsigned int)value3 < 4) {
        value3 = 4;
    }
    int value4 = value + value3;
    if (value4 == 0) {
        value4 = 1;
    }
    int value5 = (int)sub_002CB418((unsigned int)value4);
    int value6 = value5;
    int result = value6 - (int)(value5 % (unsigned int)value3) + value3;
    *(int*)((char*)result - 4) = value6;
    return result;
}
