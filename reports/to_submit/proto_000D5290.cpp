// bin: proto
// va: 0x000D5290
// what: Sets the byte at +0x24 to the given value and returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_000D5290(char* value, int unused, int value2)
{
    *(unsigned char*)((char*)(int)value + 0x24) = (unsigned char)value2;
    return (bool)true;
}
