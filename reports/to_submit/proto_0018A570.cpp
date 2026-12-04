// bin: proto
// va: 0x0018A570
// what: Turns a setting of the global HUD object off, runs one of its methods, then turns the setting back on.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045E07C;
struct C_0016f030 { void sub_0016F030(); };
struct C_0016f3d0 { int sub_0016F3D0(unsigned int); };

extern "C" void __cdecl sub_0018A570(void)
{
    int ptr = DAT_0045E07C;
    ((C_0016f3d0*)ptr)->sub_0016F3D0((unsigned int)0);
    ((C_0016f030*)ptr)->sub_0016F030();
    ((C_0016f3d0*)ptr)->sub_0016F3D0((unsigned int)1);
    return;
}
