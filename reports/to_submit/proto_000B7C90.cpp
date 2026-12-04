// bin: proto
// va: 0x000B7C90
// what: Calls four setup routines with fixed settings.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_0020DD00(...);
extern "C" int __cdecl sub_0020DD80(...);
extern "C" void __cdecl sub_00240730(...);
extern "C" void __cdecl sub_00240930(...);

extern "C" void __cdecl sub_000B7C90(void)
{
    sub_00240930();
    sub_00240730((unsigned int)2, (unsigned int)8520, (unsigned int)0, (unsigned int)0);
    sub_0020DD00((unsigned int)50, (unsigned int)32, (unsigned int)32768, (unsigned int)0, (unsigned int)30);
    sub_0020DD80((unsigned int)0, (unsigned int)0);
    return;
}
