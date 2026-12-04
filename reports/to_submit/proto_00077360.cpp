// bin: proto
// va: 0x00077360
// what: Returns true when any item in the object's list is in state 1 or 2.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_00077360(char* value, int unused)
{
    int value2;
    int ptr = *(int*)((char*)(int)value + 0xc);
    if (ptr != 0) {
        do {
            value2 = *(int*)((char*)ptr + 4);
            if (value2 == 1 || value2 == 2) {
                return (bool)true;
            }
            ptr = *(int*)((char*)ptr + 0x10);
        } while (ptr != 0);
    }
    return (bool)false;
}
