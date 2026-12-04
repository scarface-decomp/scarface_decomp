// bin: proto
// va: 0x001F0720
// what: Calls a global handler's method with -1.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045E044;
struct C_0016d4c0 { int sub_0016D4C0(unsigned int); };

extern "C" void __cdecl sub_001F0720(void)
{
    ((C_0016d4c0*)DAT_0045E044)->sub_0016D4C0((unsigned int)-1);
    return;
}
