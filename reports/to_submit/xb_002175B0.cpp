// bin: xb
// va: 0x002175B0
// what: Returns a second value from the airplane's physics object, or 0 when it has none.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_002175B0(char* value, int unused)
{
    int ptr;
    int ptr2;
    if (*(int*)((char*)(int)value + 0xac) != 0) {
        ptr = *(int*)((char*)(int)value + 0xc4);
        if (ptr != 0) {
            ptr2 = ptr + 72;
            if (ptr2 != 0) {
                return *(int*)((char*)ptr2 + 0x20);
            }
        }
    }
    return 0;
}
