// bin: proto
// va: 0x00042470
// what: With the manager's heap active, saves a copy of the manager's current state onto its stack of saved states.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0044A368;
struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { int sub_00024AD0(); };
struct C_00044d10 { int sub_00044D10(unsigned int); };
struct C_00047010 { void sub_00047010(); };

extern "C" void __cdecl sub_00042470(void)
{
    int value;
    ((C_00024ab0*)(int)&value)->sub_00024AB0((unsigned int)(int)((C_00044d10*)DAT_0044A368)->sub_00044D10((unsigned int)12));
    ((C_00047010*)*(int*)((char*)DAT_0044A368 + 0x2c))->sub_00047010();
    ((C_00024ad0*)(int)&value)->sub_00024AD0();
    return;
}
