// bin: xb
// va: 0x00315B40
// what: Fills a global table of 20 floats with their starting constant values.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_003A0FC8;
extern "C" float DAT_003A4C9C;
extern "C" float DAT_003A4CA8;
extern "C" float DAT_003A6424;
extern "C" float DAT_003A6510;
extern "C" float DAT_003A6514;
extern "C" float DAT_003A6518;
extern "C" float DAT_003A651C;
extern "C" float DAT_003A6520;
extern "C" float DAT_003A6524;
extern "C" float DAT_003A6528;
extern "C" float DAT_003A652C;
extern "C" float DAT_003A6530;
extern "C" float DAT_003A6534;
extern "C" float DAT_003A6538;
extern "C" float DAT_003A653C;
extern "C" float DAT_003A6540;
extern "C" float DAT_00424F8C;
extern "C" float DAT_00424F90;
extern "C" float DAT_00487680;
extern "C" float DAT_00487684;
extern "C" float DAT_00487688;
extern "C" float DAT_0048768C;
extern "C" float DAT_00487690;
extern "C" float DAT_00487694;
extern "C" float DAT_00487698;
extern "C" float DAT_0048769C;
extern "C" float DAT_004876A0;
extern "C" float DAT_004876A4;
extern "C" float DAT_004876A8;
extern "C" float DAT_004876AC;
extern "C" float DAT_004876B0;
extern "C" float DAT_004876B4;
extern "C" float DAT_004876B8;
extern "C" float DAT_004876BC;
extern "C" float DAT_004876C0;
extern "C" float DAT_004876C4;
extern "C" float DAT_004876C8;
extern "C" float DAT_004876CC;

extern "C" void __cdecl sub_00315B40(void)
{
    DAT_00487680 = (float)0;
    DAT_00487684 = DAT_003A6540;
    DAT_00487688 = DAT_003A653C;
    DAT_0048768C = DAT_00424F90;
    DAT_00487690 = DAT_00424F8C;
    DAT_00487694 = DAT_003A6424;
    DAT_00487698 = DAT_003A6538;
    DAT_0048769C = DAT_003A6534;
    DAT_004876A0 = DAT_003A6530;
    DAT_004876A4 = DAT_003A652C;
    DAT_004876A8 = DAT_003A0FC8;
    DAT_004876AC = DAT_003A6528;
    DAT_004876B0 = DAT_003A6524;
    DAT_004876B4 = DAT_003A4CA8;
    DAT_004876B8 = DAT_003A4C9C;
    DAT_004876BC = DAT_003A6520;
    DAT_004876C0 = DAT_003A651C;
    DAT_004876C4 = DAT_003A6518;
    DAT_004876C8 = DAT_003A6514;
    DAT_004876CC = DAT_003A6510;
    return;
}
