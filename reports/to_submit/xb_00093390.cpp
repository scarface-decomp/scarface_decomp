// bin: xb
// va: 0x00093390
// what: Returns the type bits of the item in the given slot, 1 when the slot is used but empty, or 4096 when it is unused.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00093390(char* value, int unused, int value2)
{
    int ptr;
    if (*(unsigned char*)((char*)(int)(unsigned char)value2 + (int)value + 60) != 0) {
        ptr = *(int*)((char*)(int)value + (unsigned char)value2 * 4 + 12);
        if (ptr != 0) {
            return (*(int*)((char*)ptr + 0x20) << 13) >> 13;
        }
        return 1;
    }
    return 4096;
}
