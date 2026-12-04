// bin: xb
// va: 0x000A0CF0
// what: Returns one of two values from the object's linked part, picked by a flag on its owner, or 0 when it has no linked part.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000A0CF0(char* value, int unused)
{
    int ptr2;
    int result;
    int ptr = *(int*)((char*)(int)value + 4);
    if (ptr != 0) {
        ptr2 = *(int*)(int)value;
        if (ptr2 != 0) {
            if (*(unsigned char*)((char*)ptr2 + 0x5ba) == 0) {
                result = *(int*)((char*)ptr + 0xc);
                if (result != 0) {
                    return result;
                }
            }
        }
        return *(int*)((char*)ptr + 8);
    }
    result = 0;
    return result;
}
