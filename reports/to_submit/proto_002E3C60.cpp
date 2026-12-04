// bin: proto
// va: 0x002E3C60
// what: Fills a table of twenty global numbers with their starting values when the game starts.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_00380198;
extern "C" float DAT_003841CC;
extern "C" float DAT_003841D8;
extern "C" float DAT_003853EC;
extern "C" float DAT_003854B8;
extern "C" float DAT_003854BC;
extern "C" float DAT_003854C0;
extern "C" float DAT_003854C4;
extern "C" float DAT_003854C8;
extern "C" float DAT_003854CC;
extern "C" float DAT_003854D0;
extern "C" float DAT_003854D4;
extern "C" float DAT_003854D8;
extern "C" float DAT_003854DC;
extern "C" float DAT_003854E0;
extern "C" float DAT_003854E4;
extern "C" float DAT_003854E8;
extern "C" float DAT_003FFB30;
extern "C" float DAT_003FFB34;
extern "C" float DAT_00459D68;
extern "C" float DAT_00459D6C;
extern "C" float DAT_00459D70;
extern "C" float DAT_00459D74;
extern "C" float DAT_00459D78;
extern "C" float DAT_00459D7C;
extern "C" float DAT_00459D80;
extern "C" float DAT_00459D84;
extern "C" float DAT_00459D88;
extern "C" float DAT_00459D8C;
extern "C" float DAT_00459D90;
extern "C" float DAT_00459D94;
extern "C" float DAT_00459D98;
extern "C" float DAT_00459D9C;
extern "C" float DAT_00459DA0;
extern "C" float DAT_00459DA4;
extern "C" float DAT_00459DA8;
extern "C" float DAT_00459DAC;
extern "C" float DAT_00459DB0;
extern "C" float DAT_00459DB4;

extern "C" void __cdecl sub_002E3C60(void)
{
    DAT_00459D68 = (float)0;
    DAT_00459D6C = DAT_003854E8;
    DAT_00459D70 = DAT_003854E4;
    DAT_00459D74 = DAT_003FFB34;
    DAT_00459D78 = DAT_003FFB30;
    DAT_00459D7C = DAT_003853EC;
    DAT_00459D80 = DAT_003854E0;
    DAT_00459D84 = DAT_003854DC;
    DAT_00459D88 = DAT_003854D8;
    DAT_00459D8C = DAT_003854D4;
    DAT_00459D90 = DAT_00380198;
    DAT_00459D94 = DAT_003854D0;
    DAT_00459D98 = DAT_003854CC;
    DAT_00459D9C = DAT_003841D8;
    DAT_00459DA0 = DAT_003841CC;
    DAT_00459DA4 = DAT_003854C8;
    DAT_00459DA8 = DAT_003854C4;
    DAT_00459DAC = DAT_003854C0;
    DAT_00459DB0 = DAT_003854BC;
    DAT_00459DB4 = DAT_003854B8;
    return;
}
