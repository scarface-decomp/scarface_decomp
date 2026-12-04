// bin: proto
// va: 0x000B9160
// what: Clears the byte flag at +0x19.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_000B9160(char* value, int unused)
{
    *(unsigned char*)((char*)(int)value + 0x19) = 0;
    return;
}
