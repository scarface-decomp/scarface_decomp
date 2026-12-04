// bin: proto
// va: 0x001E52E0
// what: Finishes any pending meta-game load or unload, clearing the pending flags, then runs the next step.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00462048;
extern "C" unsigned char DAT_00462050;
extern "C" unsigned char DAT_00462051;
extern "C" int DAT_00462ED0;
struct C_001aa580 { void sub_001AA580(); };
extern "C" int __cdecl sub_001AA860(...);
extern "C" void __cdecl sub_001AB3C0(...);
extern "C" void __cdecl sub_001AB470(...);
extern "C" int __cdecl sub_001E4810(...);
struct C_001e6c00 { void sub_001E6C00(unsigned int); };
struct C_001e8b40 { void sub_001E8B40(unsigned int); };

extern "C" void __stdcall sub_001E52E0(int value, int unused, int unused2)
{
    if (DAT_00462050 != 0) {
        ((C_001e8b40*)DAT_00462ED0)->sub_001E8B40((unsigned int)DAT_00462048);
        sub_001AB470((unsigned int)DAT_00462048);
        DAT_00462048 = 0;
        DAT_00462050 = 0;
    }
    if (DAT_00462051 != 0) {
        ((C_001e6c00*)DAT_00462ED0)->sub_001E6C00((unsigned int)DAT_00462048);
        sub_001AB3C0((unsigned int)DAT_00462048);
        ((C_001aa580*)(int)sub_001AA860())->sub_001AA580();
        DAT_00462048 = 0;
        DAT_00462051 = 0;
    }
    sub_001E4810((unsigned int)value);
    return;
}
