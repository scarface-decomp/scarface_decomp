// bin: xb
// va: 0x00248D20
// what: Sets two global values to 63 and 0.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004585B8;
extern "C" unsigned char DAT_00493B98;

extern "C" void __cdecl sub_00248D20(void)
{
    DAT_004585B8 = 63;
    DAT_00493B98 = 0;
    return;
}
