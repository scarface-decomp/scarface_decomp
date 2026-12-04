// bin: xb
// va: 0x00320930
// what: Fills a global table of 12-byte entries with copies of four starting values.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004582B8;
extern "C" int DAT_004582BC;
extern "C" int DAT_004582C0;
extern "C" int DAT_004582C4;
extern "C" int DAT_004582C8;
extern "C" int DAT_004582D4;
extern "C" int DAT_004582E0;
extern "C" int DAT_004582EC;
extern "C" int DAT_004582F8;
extern "C" int DAT_00458304;
extern "C" int DAT_00458310;
extern "C" int DAT_0045831C;
extern "C" int DAT_00458328;
extern "C" int DAT_00458334;
extern "C" int DAT_00458340;
extern "C" int DAT_0045834C;
extern "C" int DAT_00458358;
extern "C" int DAT_00458364;
extern "C" int DAT_00458370;
extern "C" int DAT_0045837C;
extern "C" int DAT_00458388;
extern "C" int DAT_00458394;
extern "C" int DAT_004583A0;
extern "C" int DAT_004583AC;

extern "C" int __cdecl sub_00320930(void)
{
    int value = DAT_004582B8;
    int value2 = DAT_004582C4;
    DAT_004582C8 = value;
    DAT_004582D4 = value;
    DAT_004582E0 = value;
    DAT_004582EC = value;
    DAT_004582F8 = value;
    DAT_00458304 = value;
    DAT_00458310 = value;
    DAT_0045831C = value;
    int value3 = DAT_004582BC;
    DAT_00458328 = value3;
    DAT_00458334 = value3;
    DAT_00458340 = value3;
    DAT_0045834C = value3;
    DAT_00458358 = value3;
    DAT_00458364 = value3;
    DAT_00458370 = value3;
    DAT_0045837C = value3;
    int result = DAT_004582C0;
    DAT_00458388 = result;
    DAT_00458394 = value2;
    DAT_004583A0 = result;
    DAT_004583AC = value2;
    return result;
}
