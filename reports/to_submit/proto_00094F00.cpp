// bin: proto
// va: 0x00094F00
// what: Returns one of two values from the object's second linked item, choosing by the state of its first linked item, or 0 without one.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0009fe50 { int sub_0009FE50(); };

extern "C" int __fastcall sub_00094F00(char* value, int unused)
{
    int ptr;
    int ptr2;
    int result;
    if (*(int*)((char*)(int)value + 4) != 0) {
        ptr = *(int*)(int)value;
        if (ptr != 0) {
            if ((unsigned char)(int)((C_0009fe50*)ptr)->sub_0009FE50() == 0) {
                ptr2 = *(int*)((char*)(int)value + 4);
                result = *(int*)((char*)ptr2 + 0xc);
                if (result != 0) {
                    return result;
                }
                return *(int*)((char*)ptr2 + 8);
            }
        }
        return *(int*)((char*)*(int*)((char*)(int)value + 4) + 8);
    }
    result = 0;
    return result;
}
