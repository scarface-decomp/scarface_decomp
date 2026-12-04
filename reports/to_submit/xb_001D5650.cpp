// bin: xb
// va: 0x001D5650
// what: Converts the game clock time to milliseconds since midnight, stores it and returns it, resetting the stored value above one day.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048F140;
extern "C" void __cdecl sub_00047E90(...);

extern "C" int __cdecl sub_001D5650(void)
{
    int value;
    int value2;
    int value3;
    sub_00047E90((unsigned int)(int)&value3, (unsigned int)(int)&value2, (unsigned int)(int)&value);
    int result = ((value3 * 60 + value2) * 60 + value) * 1000;
    DAT_0048F140 = result;
    if ((unsigned int)result > 86400000) {
        DAT_0048F140 = 0;
    }
    return result;
}
