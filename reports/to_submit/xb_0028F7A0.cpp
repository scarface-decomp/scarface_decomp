// bin: xb
// va: 0x0028F7A0
// what: Returns the entry in a global table that the object's 16-bit index refers to, or 0 when the index is zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004BC2E4;

extern "C" int __fastcall sub_0028F7A0(char* value, int unused)
{
    unsigned short value2 = *(unsigned short*)(int)value;
    if (value2 == 0) {
        return 0;
    }
    return DAT_004BC2E4 + ((int)value2 << 2) + -4;
}
