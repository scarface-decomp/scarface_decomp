// bin: proto
// va: 0x001AAC90
// what: When the object has an owner, allocates a 12-byte record of three of its fields and appends it to a list if there is room.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025140(...);
struct C_001aaaa0 { int sub_001AAAA0(); };

extern "C" int __fastcall sub_001AAC90(char* value, int unused)
{
    int ptr;
    int ptr2;
    int ptr3;
    int result = *(int*)((char*)(int)value + 0x88);
    if (result != 0) {
        ptr = (int)sub_00025140((unsigned int)12, (unsigned int)9);
        *(int*)ptr = *(int*)((char*)(int)value + 0xc);
        ptr2 = *(int*)((char*)(int)value + 0x9c);
        *(int*)((char*)ptr + 8) = ptr2;
        *(int*)((char*)ptr + 4) = *(int*)((char*)(int)value + 0xa4);
        result = (int)((C_001aaaa0*)ptr2)->sub_001AAAA0();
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
