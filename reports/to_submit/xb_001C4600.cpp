// bin: xb
// va: 0x001C4600
// what: Sets the object's three values and flags, also storing the first value as the current one unless flag 16 is set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001C4600(char* value, int unused, float x, float x2, float x3, int value2)
{
    unsigned char flag = (unsigned char)((unsigned char)value2 & 16);
    float f = x;
    *(float*)((char*)(int)value + 0xc) = x3;
    *(float*)((char*)(int)value + 4) = f;
    *(int*)((char*)(int)value + 0x24) = value2;
    *(float*)((char*)(int)value + 8) = x2;
    if (flag != 0) {
        f = (float)0;
    }
    *(float*)((char*)(int)value + 0x10) = f;
    return value2;
}
