// bin: xb
// va: 0x000A7310
// what: Looks up the index of the given name in the object's linked table, returning -1 when it is missing or out of range.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0004B410(...);
struct C_002786c0 { int sub_002786C0(unsigned int); };

extern "C" int __fastcall sub_000A7310(char* value, int unused, int value2, int unused2)
{
    int value3;
    int ptr2;
    int result = -1;
    if (value2 == 0) {
        return -1;
    }
    int ptr = *(int*)((char*)(int)value + 0x80);
    if (ptr != 0) {
        if (*(unsigned char*)ptr != 0) {
            value3 = *(int*)((char*)(int)value + 0x84);
            if (value3 != 0) {
                ptr2 = (int)sub_0004B410((unsigned int)ptr, (unsigned int)value3);
                if (ptr2 != 0) {
                    result = (int)((C_002786c0*)ptr2)->sub_002786C0((unsigned int)value2);
                    if (result < 0 || (unsigned int)result >= (unsigned int)*(int*)((char*)ptr2 + 0xc)) {
                        result |= -1;
                    }
                }
            }
        }
    }
    return result;
}
