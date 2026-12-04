// bin: xb
// va: 0x00124110
// what: Gawk-at-corpse task: starts the task and sets a time 20 to 40 seconds from now.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004879E8;
extern "C" int __cdecl sub_00107B00(...);
extern "C" void __cdecl sub_00109480(...);

extern "C" int __fastcall sub_00124110(char* value, int unused)
{
    int value2;
    if ((int)value != 0) {
        value2 = (int)value + 84;
    } else {
        value2 = 0;
    }
    sub_00109480((unsigned int)value2);
    int value3 = *(int*)((char*)DAT_004879E8 + 0x2c);
    int result = (int)sub_00107B00((unsigned int)20000, (unsigned int)40000) + value3;
    *(int*)((char*)(int)value + 0x60) = result;
    return result;
}
