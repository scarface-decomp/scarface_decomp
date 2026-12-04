// bin: xb
// va: 0x002D3910
// what: Returns the entry after the given one in a ring buffer of 12-byte entries, or null when the given one is the last filled entry.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_002D3910(char* value, int unused, int value2)
{
    int value3 = (value2 - (int)value) / 12;
    int value4 = *(unsigned char*)((char*)(int)value + 0x79) + *(unsigned char*)((char*)(int)value + 0x78) + -1;
    int value5 = *(unsigned char*)((char*)(int)value + 0x7a);
    if (value3 == value4 % value5) {
        return 0;
    }
    unsigned int value6 = (value3 + 1) % (unsigned int)value5;
    return (int)value + (((int)value6 + ((int)value6 << 1)) << 2);
}
