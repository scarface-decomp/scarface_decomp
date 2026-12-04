// bin: proto
// va: 0x00201830
// what: Sets up a global table of 129 entries with a fresh value and cleared fields, resets three counters and marks it ready.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00463FC8;
extern "C" int DAT_004647E0;
extern "C" int DAT_004647E4;
extern "C" int DAT_004647E8;
extern "C" int DAT_004647EC;
extern "C" unsigned char DAT_004647F0;
struct C_001b7a10 { void sub_001B7A10(); };
extern "C" int __cdecl sub_00248FA0(...);

extern "C" void __cdecl sub_00201830(void)
{
    DAT_004647F0 = 1;
    int value = (int)sub_00248FA0();
    DAT_00463FC8 = value;
    DAT_004647E0 = value;
    DAT_004647E4 = 0;
    DAT_004647E8 = 0;
    DAT_004647EC = 0;
    int cursor = 0;
    do {
        *(int*)((char*)cursor + 0x463fd4) = 0;
        *(int*)((char*)cursor + 0x463fdc) = 0;
        *(int*)((char*)cursor + 0x463fd8) = 0;
        *(int*)((char*)cursor + 0x463fd0) = value;
        cursor += 16;
    } while ((unsigned int)cursor < 2064);
    ((C_001b7a10*)cursor)->sub_001B7A10();
    return;
}
