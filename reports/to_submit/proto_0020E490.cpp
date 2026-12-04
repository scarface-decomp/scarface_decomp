// bin: proto
// va: 0x0020E490
// what: Returns which block of the memory pool an address falls in, from its offset and the block size.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0020E490(char* value, int unused, int value2)
{
    int value3 = value2 - *(int*)((char*)(int)value + 0x18);
    unsigned int value4 = value3 / *(unsigned int*)((char*)(int)value + 0x1c);
    value3 % *(unsigned int*)((char*)(int)value + 0x1c);
    return (int)value4;
}
