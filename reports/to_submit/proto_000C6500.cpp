// bin: proto
// va: 0x000C6500
// what: Sets the object's 16-bit value at +2 to the given value when the type is 1.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_000C6500(char* value, int unused, int value2, int value3)
{
    if (value2 == 1) {
        *(unsigned short*)((char*)(int)value + 2) = (unsigned short)value3;
    }
    return;
}
