// bin: xb
// va: 0x000AAD80
// what: Appends the given item to the list when it is set and there is room.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_000AAD80(char* value, int unused, int value2)
{
    int ptr;
    if (value2 != 0) {
        ptr = *(int*)((char*)(int)value + 4);
        if ((unsigned int)ptr < (unsigned int)*(int*)((char*)(int)value + 8)) {
            *(int*)((char*)(int)value + 4) = ptr + 4;
            if (ptr != 0) {
                *(int*)ptr = value2;
            }
        }
    }
    return;
}
