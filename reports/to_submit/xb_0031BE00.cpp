// bin: xb
// va: 0x0031BE00
// what: Clears a block of 20 global values to zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048F0B8;
extern "C" int DAT_0048F0BC;
extern "C" int DAT_0048F0C0;
extern "C" int DAT_0048F0C4;
extern "C" int DAT_0048F0C8;
extern "C" int DAT_0048F0CC;
extern "C" int DAT_0048F0D0;
extern "C" int DAT_0048F0D4;
extern "C" int DAT_0048F0D8;
extern "C" int DAT_0048F0DC;
extern "C" int DAT_0048F0E0;
extern "C" int DAT_0048F0E4;
extern "C" int DAT_0048F0E8;
extern "C" int DAT_0048F0EC;
extern "C" int DAT_0048F0F0;
extern "C" int DAT_0048F0F4;
extern "C" int DAT_0048F0F8;
extern "C" int DAT_0048F0FC;
extern "C" int DAT_0048F100;
extern "C" int DAT_0048F104;

extern "C" int __cdecl sub_0031BE00(void)
{
    DAT_0048F0B8 = 0;
    DAT_0048F0BC = 0;
    DAT_0048F0C0 = 0;
    DAT_0048F0C4 = 0;
    DAT_0048F0C8 = 0;
    DAT_0048F0CC = 0;
    DAT_0048F0D0 = 0;
    DAT_0048F0D4 = 0;
    DAT_0048F0D8 = 0;
    DAT_0048F0DC = 0;
    DAT_0048F0E0 = 0;
    DAT_0048F0E4 = 0;
    DAT_0048F0E8 = 0;
    DAT_0048F0EC = 0;
    DAT_0048F0F0 = 0;
    DAT_0048F0F4 = 0;
    DAT_0048F0F8 = 0;
    DAT_0048F0FC = 0;
    DAT_0048F100 = 0;
    DAT_0048F104 = 0;
    return 0;
}
