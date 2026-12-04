// bin: xb
// va: 0x001A62C0
// what: Returns true when the object's field at +0x98 is set, or when both the argument and its flag at +0x160 are set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001A62C0(char* value, int unused, int value2)
{
    unsigned char flag;
    if ((unsigned char)value2 != 0) {
        flag = *(unsigned char*)((char*)(int)value + 0x160);
    } else {
        flag = 0;
    }
    if (*(int*)((char*)(int)value + 0x98) == 0) {
        if (flag == 0) {
            return 0;
        }
    }
    return 1;
}
