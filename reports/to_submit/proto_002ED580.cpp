// bin: proto
// va: 0x002ED580
// what: Sets twenty-four global entries to copies of four default values when the game starts.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00428CB0;
extern "C" int DAT_00428CB4;
extern "C" int DAT_00428CB8;
extern "C" int DAT_00428CBC;
extern "C" int DAT_00428CC0;
extern "C" int DAT_00428CCC;
extern "C" int DAT_00428CD8;
extern "C" int DAT_00428CE4;
extern "C" int DAT_00428CF0;
extern "C" int DAT_00428CFC;
extern "C" int DAT_00428D08;
extern "C" int DAT_00428D14;
extern "C" int DAT_00428D20;
extern "C" int DAT_00428D2C;
extern "C" int DAT_00428D38;
extern "C" int DAT_00428D44;
extern "C" int DAT_00428D50;
extern "C" int DAT_00428D5C;
extern "C" int DAT_00428D68;
extern "C" int DAT_00428D74;
extern "C" int DAT_00428D80;
extern "C" int DAT_00428D8C;
extern "C" int DAT_00428D98;
extern "C" int DAT_00428DA4;

extern "C" int __cdecl sub_002ED580(void)
{
    int value = DAT_00428CB0;
    int value2 = DAT_00428CBC;
    DAT_00428CC0 = value;
    DAT_00428CCC = value;
    DAT_00428CD8 = value;
    DAT_00428CE4 = value;
    DAT_00428CF0 = value;
    DAT_00428CFC = value;
    DAT_00428D08 = value;
    DAT_00428D14 = value;
    int value3 = DAT_00428CB4;
    DAT_00428D20 = value3;
    DAT_00428D2C = value3;
    DAT_00428D38 = value3;
    DAT_00428D44 = value3;
    DAT_00428D50 = value3;
    DAT_00428D5C = value3;
    DAT_00428D68 = value3;
    DAT_00428D74 = value3;
    int result = DAT_00428CB8;
    DAT_00428D80 = result;
    DAT_00428D8C = value2;
    DAT_00428D98 = result;
    DAT_00428DA4 = value2;
    return result;
}
