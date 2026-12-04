// bin: xb
// va: 0x000DC720
// what: Stores a flag byte and an angle wrapped into the range minus pi to pi.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" double __cdecl sub_00098250(...);

extern "C" void __fastcall sub_000DC720(char* value, int unused, int value2, int value3)
{
    *(unsigned char*)((char*)(int)value + 0xc) = (unsigned char)value2;
    *(float*)((char*)(int)value + 0x10) = (float)(double)sub_00098250((unsigned int)-1068953637, (unsigned int)1078530011, (unsigned int)value3);
    return;
}
