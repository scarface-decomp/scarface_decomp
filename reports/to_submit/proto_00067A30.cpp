// bin: proto
// va: 0x00067A30
// what: Unlinks the entry from its list and from a global hash table, then tells its owner.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0044FE60;
struct C_00067a90 { int sub_00067A90(); };

extern "C" int __fastcall sub_00067A30(char* value, int unused)
{
    int ptr = *(int*)((char*)(int)value + 8);
    if (ptr != 0) {
        *(int*)((char*)ptr + 0xc) = *(int*)((char*)(int)value + 0xc);
    }
    int ptr2 = *(int*)((char*)(int)value + 0xc);
    if (ptr2 != 0) {
        *(int*)((char*)ptr2 + 8) = *(int*)((char*)(int)value + 8);
    }
    int result = DAT_0044FE60 + (((int)((unsigned int)*(int*)(int)value >> 2) & 511) << 2);
    if (*(int*)result == (int)value) {
        *(int*)result = *(int*)((char*)(int)value + 8);
    }
    int ptr3 = *(int*)((char*)(int)value + 4);
    if (ptr3 != 0) {
        return (int)((C_00067a90*)ptr3)->sub_00067A90();
    }
    return result;
}
