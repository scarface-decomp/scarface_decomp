// bin: xb
// va: 0x002421B0
// what: Clears every slot of the table and resets its two counts to zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_002421B0(char* value, int unused)
{
    int value2;
    int result = 0;
    if (*(unsigned short*)((char*)(int)value + 0xc) > 0) {
        do {
            *(int*)((char*)*(int*)(int)value + result * 4) = 0;
            value2 = *(unsigned short*)((char*)(int)value + 0xc);
            ++result;
        } while ((unsigned int)result < (unsigned int)value2);
    }
    *(unsigned short*)((char*)(int)value + 0xe) = 0;
    *(unsigned short*)((char*)(int)value + 0x10) = 0;
    return result;
}
