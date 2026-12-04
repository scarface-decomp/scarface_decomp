// bin: xb
// va: 0x0005CB50
// what: Returns true when any of three flags tied to the object's first entry is set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00058900 { int sub_00058900(unsigned int); };

extern "C" bool __fastcall sub_0005CB50(char* value, int unused)
{
    int ptr2;
    int ptr3;
    int ptr = (int)((C_00058900*)(int)value)->sub_00058900((unsigned int)0);
    bool result = false;
    if (ptr != 0) {
        ptr2 = *(int*)((char*)(int)value + 0x84);
        if (ptr2 != 0) {
            ptr3 = *(int*)((char*)*(int*)((char*)ptr2 + 0x14) + *(int*)((char*)ptr + 0x3c) * 4);
            result = *(bool*)*(int*)((char*)ptr3 + 0xc);
            if (result == 0) {
                result = *(unsigned char*)((char*)*(int*)((char*)*(int*)((char*)ptr + 0x98) + 0x48) + 8) != 0;
                if (result == 0) {
                    result = *(int*)((char*)ptr3 + 0x38) != 0;
                }
            }
        }
    }
    return result;
}
