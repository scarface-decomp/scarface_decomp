// bin: xb
// va: 0x002428E0
// what: Counts one more user of the timer and, for the first, reads and stores the performance counter frequency.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00492EE8;
extern "C" int DAT_00492EF0;
extern "C" int DAT_00492EF4;
extern "C" int __stdcall sub_003093C3(unsigned int);

extern "C" int __cdecl sub_002428E0(void)
{
    int v_l8[2];
    int value;
    int value2;
    int result = DAT_00492EE8 + 1;
    DAT_00492EE8 = result;
    if (result == 1) {
        result = (int)sub_003093C3((int)&v_l8);
        value = *(int*)&v_l8[0];
        value2 = *(int*)&v_l8[1];
        DAT_00492EF0 = value;
        DAT_00492EF4 = value2;
    }
    return result;
}
