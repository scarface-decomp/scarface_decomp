// bin: proto
// va: 0x002E9070
// what: Zeroes a block of twenty global values when the game starts.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004605D0;
extern "C" int DAT_004605D4;
extern "C" int DAT_004605D8;
extern "C" int DAT_004605DC;
extern "C" int DAT_004605E0;
extern "C" int DAT_004605E4;
extern "C" int DAT_004605E8;
extern "C" int DAT_004605EC;
extern "C" int DAT_004605F0;
extern "C" int DAT_004605F4;
extern "C" int DAT_004605F8;
extern "C" int DAT_004605FC;
extern "C" int DAT_00460600;
extern "C" int DAT_00460604;
extern "C" int DAT_00460608;
extern "C" int DAT_0046060C;
extern "C" int DAT_00460610;
extern "C" int DAT_00460614;
extern "C" int DAT_00460618;
extern "C" int DAT_0046061C;

extern "C" int __cdecl sub_002E9070(void)
{
    DAT_004605D0 = 0;
    DAT_004605D4 = 0;
    DAT_004605D8 = 0;
    DAT_004605DC = 0;
    DAT_004605E0 = 0;
    DAT_004605E4 = 0;
    DAT_004605E8 = 0;
    DAT_004605EC = 0;
    DAT_004605F0 = 0;
    DAT_004605F4 = 0;
    DAT_004605F8 = 0;
    DAT_004605FC = 0;
    DAT_00460600 = 0;
    DAT_00460604 = 0;
    DAT_00460608 = 0;
    DAT_0046060C = 0;
    DAT_00460610 = 0;
    DAT_00460614 = 0;
    DAT_00460618 = 0;
    DAT_0046061C = 0;
    return 0;
}
