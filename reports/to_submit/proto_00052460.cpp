// bin: proto
// va: 0x00052460
// what: Returns true when the object's first entry is marked by any of three flags in its linked data.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0004eeb0 { int sub_0004EEB0(unsigned int); };

extern "C" bool __fastcall sub_00052460(char* value, int unused)
{
    int ptr2;
    int ptr3;
    int ptr = (int)((C_0004eeb0*)(int)value)->sub_0004EEB0((unsigned int)0);
    bool result = false;
    if (ptr != 0) {
        ptr2 = *(int*)((char*)(int)value + 0x80);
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
