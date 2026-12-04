// bin: xb
// va: 0x001E4140
// what: When enabled, allocates a small record of three of its values and appends it to a list fetched from its owner, if there is room.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000275B0(...);
struct C_001e3f60 { int sub_001E3F60(); };

extern "C" int __fastcall sub_001E4140(char* value, int unused)
{
    int ptr;
    int ptr2;
    int ptr3;
    int result = *(int*)((char*)(int)value + 0x84);
    if (result != 0) {
        ptr = (int)sub_000275B0((unsigned int)12, (unsigned int)9);
        *(int*)ptr = *(int*)((char*)(int)value + 0xc);
        ptr2 = *(int*)((char*)(int)value + 0x98);
        *(int*)((char*)ptr + 8) = ptr2;
        *(int*)((char*)ptr + 4) = *(int*)((char*)(int)value + 0xa0);
        result = (int)((C_001e3f60*)ptr2)->sub_001E3F60();
        ptr3 = *(int*)((char*)result + 4);
        if ((unsigned int)ptr3 < (unsigned int)*(int*)((char*)result + 8)) {
            *(int*)((char*)result + 4) = ptr3 + 4;
            if (ptr3 != 0) {
                *(int*)ptr3 = ptr;
            }
        }
    }
    return result;
}
