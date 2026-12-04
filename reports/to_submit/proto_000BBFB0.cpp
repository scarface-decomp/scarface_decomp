// bin: proto
// va: 0x000BBFB0
// what: Returns a pointer to the start of the run of non-zero bytes in the object's buffer whose number equals the current selection, or null.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000BBFB0(char* value, int unused)
{
    int ptr;
    int value2 = *(int*)((char*)(int)value + 0xf4);
    unsigned char flag = 0;
    int index = 0;
    int index2 = 0;
    if ((unsigned int)value2 > 0) {
        ptr = *(int*)((char*)(int)value + 0xf8);
        do {
            if (*(unsigned char*)((char*)ptr + index2) == 0) {
                flag = 0;
            } else if (flag == 0) {
                if (index == *(int*)((char*)(int)value + 0xec)) {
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
