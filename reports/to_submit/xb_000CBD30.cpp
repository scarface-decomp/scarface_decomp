// bin: xb
// va: 0x000CBD30
// what: Returns the start of the chosen run of set bytes in the object's byte array, or 0 when there is no such run.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000CBD30(char* value, int unused)
{
    int ptr;
    int value2 = *(int*)((char*)(int)value + 0x280);
    unsigned char flag = 0;
    int index = 0;
    int index2 = 0;
    if ((unsigned int)value2 > 0) {
        ptr = *(int*)((char*)(int)value + 0x284);
        do {
            if (*(unsigned char*)((char*)ptr + index2) == 0) {
                flag = 0;
            } else if (flag == 0) {
                if (index == *(int*)((char*)(int)value + 0x278)) {
                    return ptr + index2;
                }
                ++index;
                flag = 1;
            }
            ++index2;
        } while ((unsigned int)index2 < (unsigned int)value2);
    }
    return 0;
}
