// bin: proto
// va: 0x00280A30
// what: Under its lock, clears one of the socket connection's status flags.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0023F180(...);
extern "C" void __cdecl sub_0023F190(...);

extern "C" void __fastcall sub_00280A30(char* value, int unused)
{
    int value2 = (int)value + 67752;
    sub_0023F190((unsigned int)value2);
    *(unsigned char*)((char*)(int)value + 0x10892) = 0;
    sub_0023F180((unsigned int)value2);
    return;
}
