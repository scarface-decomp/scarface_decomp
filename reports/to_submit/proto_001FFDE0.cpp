// bin: proto
// va: 0x001FFDE0
// what: Increases a global start count and, on the first call, reads a 64-bit value from the system into two globals.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00463B80;
extern "C" int DAT_00463B88;
extern "C" int DAT_00463B8C;
extern "C" int __stdcall sub_002D7585(unsigned int);

extern "C" int __cdecl sub_001FFDE0(void)
{
    int v_l8[2];
    int value;
    int value2;
    int result = DAT_00463B80 + 1;
    DAT_00463B80 = result;
    if (result == 1) {
        result = (int)sub_002D7585((int)&v_l8);
        value = *(int*)&v_l8[0];
        value2 = *(int*)&v_l8[1];
        DAT_00463B88 = value;
        DAT_00463B8C = value2;
    }
    return result;
}
