// bin: xb
// va: 0x001957E0
// what: Returns true for messages 68, 69, 71 and 77; otherwise marks the awaited message as received when it matches and returns that flag.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_001957E0(char* value, int unused, int value2)
{
    unsigned char flag;
    unsigned char flag2;
    unsigned char flag3;
    unsigned char flag4;
    unsigned char flag5;
    if (value2 != 68) {
        if (value2 != 69) {
            if (value2 != 77) {
                if (value2 != 71) {
                    flag = *(unsigned char*)((char*)(int)value + 0x5a);
                    flag2 = (unsigned char)(flag & 2);
                    if (flag2 == 0) {
                        if (value2 != -1) {
                            if (*(int*)((char*)(int)value + 0x50) == value2) {
                                flag = (unsigned char)(flag | 2);
                                *(int*)((char*)(int)value + 0x50) = -1;
                                *(unsigned char*)((char*)(int)value + 0x5a) = flag;
                            }
                        }
                    }
                    flag3 = *(unsigned char*)((char*)(int)value + 0x5a);
                    flag4 = (unsigned char)(flag3 >> 1);
                    flag5 = (unsigned char)(flag4 & 1);
                    return (bool)flag5;
                }
            }
        }
    }
    bool result = true;
    return result;
}
