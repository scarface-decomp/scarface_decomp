// bin: proto
// va: 0x000B7D70
// what: Returns the low bit of a flag byte in the given entry of the object's array of 112-byte records.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_000B7D70(char* value, int unused, int value2)
{
    int value3 = *(int*)((char*)(int)value + 0xc);
    int ptr = value2 * 112;
    unsigned char flag = *(unsigned char*)((char*)ptr + value3 + 108);
    unsigned char flag2 = (unsigned char)(flag & 1);
    return (bool)flag2;
}
