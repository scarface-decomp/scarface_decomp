// bin: xb
// va: 0x00292830
// what: Sets every one of the object's flags to 1, for its count of entries.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00292830(char* value, int unused)
{
    int value3;
    int value2 = *(int*)((char*)(int)value + 0x1c);
    int result = 0;
    if (value2 > 0) {
        do {
            *(unsigned char*)((char*)result + *(int*)((char*)(int)value + 0x10)) = 1;
            value3 = *(int*)((char*)(int)value + 0x1c);
            ++result;
        } while (result < value3);
    }
    return result;
}
