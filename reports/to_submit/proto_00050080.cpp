// bin: proto
// va: 0x00050080
// what: Caps the byte value in each 48-byte entry so it is no greater than a scaled copy of that entry's float.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_00380194;

extern "C" int __fastcall sub_00050080(char* value, int unused)
{
    int index;
    float f;
    int value2;
    int value3;
    int value4;
    int result = *(int*)((char*)(int)value + 4);
    if ((unsigned int)result >= 1) {
        index = 0;
        if ((unsigned int)result > 0) {
            f = DAT_00380194;
            result = (int)value + 48;
            do {
                value2 = *(unsigned char*)result;
                value3 = (int)(*(float*)((char*)result + 4) * f);
                if (value2 > value3) {
                    *(unsigned char*)result = (unsigned char)value3;
                }
                value4 = *(int*)((char*)(int)value + 4);
                ++index;
                result += 48;
            } while ((unsigned int)index < (unsigned int)value4);
        }
    }
    return result;
}
