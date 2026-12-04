// bin: proto
// va: 0x0019E600
// what: Clears three global values to zero and returns zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00460678;
extern "C" int DAT_0046067C;
extern "C" int DAT_00460680;

extern "C" int __cdecl sub_0019E600(void)
{
    DAT_00460678 = 0;
    DAT_0046067C = 0;
    DAT_00460680 = 0;
    return 0;
}
