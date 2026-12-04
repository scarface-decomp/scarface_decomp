// bin: xb
// va: 0x00066AD0
// what: Reserves room for the given number of 16-byte entries in a list, returning true on success.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00027590(...);

extern "C" bool __fastcall sub_00066AD0(char* value, int unused, int value2)
{
    int value4;
    int value3 = value2;
    if (value3 != 0) {
        value4 = value3 << 4;
        value3 = (int)sub_00027590((unsigned int)value4);
        *(int*)(int)value = value3;
        if (value3 != 0) {
            *(int*)((char*)(int)value + 8) = value4 + value3;
            *(int*)((char*)(int)value + 4) = value3;
            return (bool)true;
        }
    } else {
        *(int*)(int)value = 0;
    }
    *(int*)((char*)(int)value + 4) = 0;
    *(int*)((char*)(int)value + 8) = 0;
    return (bool)false;
}
