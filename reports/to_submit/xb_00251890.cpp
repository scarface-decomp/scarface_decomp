// bin: xb
// va: 0x00251890
// what: Returns the number of the block that the given address falls in within the memory pool.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00251890(char* value, int unused, int value2)
{
    int value3 = value2 - *(int*)((char*)(int)value + 0x18);
    unsigned int value4 = value3 / *(unsigned int*)((char*)(int)value + 0x1c);
    value3 % *(unsigned int*)((char*)(int)value + 0x1c);
    return (int)value4;
}
