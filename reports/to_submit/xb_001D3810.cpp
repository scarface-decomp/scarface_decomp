// bin: xb
// va: 0x001D3810
// what: Says whether it is daytime on the game clock (hour 7 to 22); true when there is no game clock.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048F0B0;
extern "C" void __cdecl sub_00047E90(...);

extern "C" bool __cdecl sub_001D3810(void)
{
    int value2;
    int value3;
    int value4;
    int value = DAT_0048F0B0;
    if (value != 0) {
        sub_00047E90((unsigned int)(int)&value4, (unsigned int)(int)&value3, (unsigned int)(int)&value2);
        value = value4;
        if ((unsigned int)value < 7 || (unsigned int)value > 22) {
            return (bool)false;
        }
    }
    return (bool)true;
}
