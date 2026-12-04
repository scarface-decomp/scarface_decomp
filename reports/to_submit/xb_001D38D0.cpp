// bin: xb
// va: 0x001D38D0
// what: Returns the game clock time as hours times 100 plus minutes, for example 1430.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00047E90(...);

extern "C" int __cdecl sub_001D38D0(void)
{
    int value;
    int value2;
    int value3;
    sub_00047E90((unsigned int)(int)&value3, (unsigned int)(int)&value2, (unsigned int)(int)&value);
    return value3 * 100 + value2;
}
