// bin: xb
// va: 0x0021FA00
// what: Clears every entry of a global table, setting each entry's short to 0 and its value to -1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00491488;

extern "C" int __cdecl sub_0021FA00(void)
{
    int value2;
    int value = DAT_00491488;
    int result = 0;
    if (value > 0) {
        value2 = -1;
        do {
            *(unsigned short*)((char*)(result * 8) + 0x490e78) = 0;
            *(int*)((char*)(result * 8) + 0x490e7c) = value2;
            ++result;
        } while (result < value);
    }
    return result;
}
