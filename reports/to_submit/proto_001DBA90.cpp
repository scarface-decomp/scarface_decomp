// bin: proto
// va: 0x001DBA90
// what: Returns another value from the airplane's linked object, or zero when there is none.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001DBA90(char* value, int unused)
{
    int ptr;
    int ptr2;
    if (*(int*)((char*)(int)value + 0xa4) != 0) {
        ptr = *(int*)((char*)(int)value + 0xbc);
        if (ptr != 0) {
            ptr2 = ptr + 72;
            if (ptr2 != 0) {
                return *(int*)((char*)ptr2 + 0x20);
            }
        }
    }
    return 0;
}
