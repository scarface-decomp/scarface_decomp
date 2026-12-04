// bin: proto
// va: 0x0024C0C0
// what: Returns the entry for the object's 16-bit handle from a global pointer table, or null when the handle is zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048CF38;

extern "C" int __fastcall sub_0024C0C0(char* value, int unused)
{
    unsigned short value2 = *(unsigned short*)(int)value;
    if (value2 == 0) {
        return 0;
    }
    return DAT_0048CF38 + ((int)value2 << 2) + -4;
}
