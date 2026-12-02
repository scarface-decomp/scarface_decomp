// bin: xb
// va: 0x0028D090
// what: Allocates a block aligned to the given boundary (at least 4) and keeps the original pointer just before it.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

extern "C" int __cdecl sub_002FE138(...);

extern "C" int __cdecl sub_0028D090(int value, int value2)
{
    int value3 = value2;
    if ((unsigned int)value3 < 4) {
        value3 = 4;
    }
    int value4 = value + value3;
    if (value4 == 0) {
        value4 = 1;
    }
    int value5 = (int)sub_002FE138((unsigned int)value4);
    int value6 = value5;
    int result = value6 - (int)(value5 % (unsigned int)value3) + value3;
    *(int*)((char*)result - 4) = value6;
    return result;
}
