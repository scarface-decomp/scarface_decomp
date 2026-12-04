// bin: xb
// va: 0x000C5800
// what: Runs a fixed series of setup calls with constant values.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00251180(...);
extern "C" int __cdecl sub_00251200(...);
extern "C" void __cdecl sub_00284F60(...);
extern "C" void __cdecl sub_002A9290(...);

extern "C" void __cdecl sub_000C5800(void)
{
    sub_00284F60();
    sub_002A9290((unsigned int)2, (unsigned int)8520, (unsigned int)0, (unsigned int)0);
    sub_00251180((unsigned int)50, (unsigned int)78, (unsigned int)32768, (unsigned int)0, (unsigned int)30);
    sub_00251200((unsigned int)0, (unsigned int)0);
    return;
}
