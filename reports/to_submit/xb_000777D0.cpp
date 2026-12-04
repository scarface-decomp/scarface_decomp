// bin: xb
// va: 0x000777D0
// what: Lowers one or both of two counters on a global object, chosen by the bits of the given value, without going below zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00480FA8;

extern "C" int __cdecl sub_000777D0(int value)
{
    int value2;
    int value3;
    unsigned char flag = (unsigned char)((unsigned char)value & 1);
    int result = DAT_00480FA8;
    if (flag != 0) {
        value2 = *(int*)((char*)result + 0xf8c);
        if ((unsigned int)value2 > 0) {
            *(int*)((char*)result + 0xf8c) = value2 - 1;
        }
    }
    if (((unsigned char)value & 2) != 0) {
        value3 = *(int*)((char*)result + 0xf90);
        if ((unsigned int)value3 > 0) {
            *(int*)((char*)result + 0xf90) = value3 - 1;
        }
    }
    return result;
}
