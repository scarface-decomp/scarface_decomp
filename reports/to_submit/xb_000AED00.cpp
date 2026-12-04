// bin: xb
// va: 0x000AED00
// what: Calls a step on the object and returns true when its linked parts exist and two of its flags are set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ae1f0 { int sub_000AE1F0(unsigned int, unsigned int); };

extern "C" bool __fastcall sub_000AED00(char* value, int unused)
{
    int ptr2;
    int ptr = *(int*)((char*)(int)value + 0xc);
    bool result = false;
    if (ptr != 0) {
        ptr2 = *(int*)((char*)ptr + 4);
        if (ptr2 != 0) {
            if (*(int*)((char*)ptr2 + 0x1c) != 0) {
                if (*(unsigned char*)((char*)(int)value + 0x254) != 0) {
                    if (*(unsigned char*)((char*)(int)value + 0x260) != 0) {
                        ((C_000ae1f0*)(int)value)->sub_000AE1F0((unsigned int)0, (unsigned int)0);
                        result = true;
                    }
                }
            }
        }
    }
    return result;
}
