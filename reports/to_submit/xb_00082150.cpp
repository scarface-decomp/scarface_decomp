// bin: xb
// va: 0x00082150
// what: Writes a value read through a chain of the object's links, or a global default when any link is missing.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00480FB8;

extern "C" int __fastcall sub_00082150(char* value, int unused, int obj)
{
    int ptr2;
    int value2;
    int ptr3;
    int ptr = *(int*)((char*)(int)value + 0x10);
    if (ptr != 0) {
        ptr2 = *(int*)((char*)ptr + 0x28);
        if (ptr2 != 0) {
            value2 = *(int*)((char*)ptr2 + 0x3c);
            if (value2 != 0) {
                ptr3 = value2 + -16;
                if (ptr3 != 0) {
                    *(int*)obj = *(int*)((char*)ptr3 + 0x2c);
                    return obj;
                }
            }
        }
    }
    *(int*)obj = DAT_00480FB8;
    return obj;
}
