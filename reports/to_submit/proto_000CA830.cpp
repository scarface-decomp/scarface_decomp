// bin: proto
// va: 0x000CA830
// what: Stores the given byte and the given angle wrapped into the range from minus pi to pi.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" double __cdecl sub_0008CA40(...);

extern "C" void __fastcall sub_000CA830(char* value, int unused, int value2, int value3)
{
    *(unsigned char*)((char*)(int)value + 0xc) = (unsigned char)value2;
    *(float*)((char*)(int)value + 0x10) = (float)(double)sub_0008CA40((unsigned int)-1068953637, (unsigned int)1078530011, (unsigned int)value3);
    return;
}
