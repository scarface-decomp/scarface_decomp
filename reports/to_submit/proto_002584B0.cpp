// bin: proto
// va: 0x002584B0
// what: Returns one flag bit from the particle emitter's attached object, or false when it has none.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_002584B0(char* value, int unused)
{
    unsigned char flag;
    unsigned char flag2;
    unsigned char flag3;
    int ptr = *(int*)((char*)(int)value + 0xb0);
    if (ptr != 0) {
        flag = *(unsigned char*)((char*)ptr + 0x16);
        flag2 = (unsigned char)(flag >> 2);
        flag3 = (unsigned char)(flag2 & 1);
        return (bool)flag3;
    }
    bool result = false;
    return result;
}
