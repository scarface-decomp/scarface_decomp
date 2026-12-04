// bin: xb
// va: 0x00222360
// what: Ends any pending meta-game activity: finishes or cancels the stored item through two managers, clears the pending flags and moves on.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00490E68;
extern "C" unsigned char DAT_00490E70;
extern "C" unsigned char DAT_00490E71;
extern "C" int DAT_00491EF8;
struct C_001e3970 { void sub_001E3970(); };
extern "C" int __cdecl sub_001E3AA0(...);
extern "C" void __cdecl sub_001E4870(...);
extern "C" void __cdecl sub_001E4920(...);
extern "C" void __cdecl sub_002216B0(...);
struct C_00226020 { void sub_00226020(unsigned int); };
struct C_002260a0 { void sub_002260A0(unsigned int); };
extern "C" int __cdecl sub_002A9290(...);

extern "C" void __stdcall sub_00222360(int value, int unused, int unused2)
{
    sub_002A9290((unsigned int)11);
    if (DAT_00490E70 != 0) {
        ((C_002260a0*)DAT_00491EF8)->sub_002260A0((unsigned int)DAT_00490E68);
        sub_001E4920((unsigned int)DAT_00490E68);
        DAT_00490E68 = 0;
        DAT_00490E70 = 0;
    }
    if (DAT_00490E71 != 0) {
        ((C_00226020*)DAT_00491EF8)->sub_00226020((unsigned int)DAT_00490E68);
        sub_001E4870((unsigned int)DAT_00490E68);
        ((C_001e3970*)(int)sub_001E3AA0())->sub_001E3970();
        DAT_00490E68 = 0;
        DAT_00490E71 = 0;
    }
    sub_002216B0((unsigned int)value);
    sub_002A9290();
    return;
}
