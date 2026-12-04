// bin: proto
// va: 0x0020DB10
// what: Sets a global to 69, clears eight global values and sets a ready flag; returns zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00429334;
extern "C" int DAT_00464CB0;
extern "C" int DAT_00464CB4;
extern "C" int DAT_00464CB8;
extern "C" int DAT_00464CBC;
extern "C" int DAT_00464CC0;
extern "C" int DAT_00464CC4;
extern "C" int DAT_00464CC8;
extern "C" int DAT_00464CCC;
extern "C" unsigned char DAT_00464CD0;

extern "C" int __cdecl sub_0020DB10(void)
{
    DAT_00429334 = 69;
    DAT_00464CB0 = 0;
    DAT_00464CB4 = 0;
    DAT_00464CB8 = 0;
    DAT_00464CBC = 0;
    DAT_00464CC0 = 0;
    DAT_00464CC4 = 0;
    DAT_00464CC8 = 0;
    DAT_00464CCC = 0;
    DAT_00464CD0 = 1;
    return 0;
}
