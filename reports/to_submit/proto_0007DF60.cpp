// bin: proto
// va: 0x0007DF60
// what: Sets or clears the numbered flag (0 to 27) in the object's flag word.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_0007DF60(char* value, int unused, int value2, int value3)
{
    int value4;
    if ((unsigned int)value2 < 28) {
        if ((unsigned char)value3 != 0) {
            value4 = *(int*)((char*)(int)value + 0x38);
            *(int*)((char*)(int)value + 0x38) = ((((1 << value2) | value4) ^ value4) & 268435455) ^ value4;
            return;
        }
        *(int*)((char*)(int)value + 0x38) = *(int*)((char*)(int)value + 0x38) & (~(1 << value2) | -268435456);
    }
    return;
}
