// bin: xb
// va: 0x000D6E70
// what: Fills a temporary table with fixed groups of numbered entries, each group headed by a separate label, then finishes it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004875D0;
extern "C" int DAT_004875D4;
extern "C" int DAT_004875D8;
extern "C" int DAT_004875DC;
extern "C" int DAT_004875E0;
extern "C" int DAT_004875E4;
extern "C" int DAT_004875E8;
struct C_000d7e20 { void sub_000D7E20(unsigned int); };
struct C_000d7e80 { void sub_000D7E80(); };
struct C_000d7e90 { void sub_000D7E90(unsigned int); };
struct C_000d7ed0 { void sub_000D7ED0(unsigned int); };
struct C_000d7f60 { int sub_000D7F60(); };

extern "C" void __cdecl sub_000D6E70(int value)
{
    int v_l12[2];
    ((C_000d7ed0*)(int)&v_l12)->sub_000D7ED0((unsigned int)value);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)0);
    ((C_000d7e20*)(int)&v_l12)->sub_000D7E20((unsigned int)DAT_004875D0);
    ((C_000d7e80*)(int)&v_l12)->sub_000D7E80();
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)3);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)4);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)5);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)6);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)7);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)8);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)9);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)26);
    ((C_000d7e20*)(int)&v_l12)->sub_000D7E20((unsigned int)DAT_004875D4);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)0);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)1);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)2);
    ((C_000d7e20*)(int)&v_l12)->sub_000D7E20((unsigned int)DAT_004875D8);
    ((C_000d7e80*)(int)&v_l12)->sub_000D7E80();
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)11);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)12);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)13);
    ((C_000d7e20*)(int)&v_l12)->sub_000D7E20((unsigned int)DAT_004875DC);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)10);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)39);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)40);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)41);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)14);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)15);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)16);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)17);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)18);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)19);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)20);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)21);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)22);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)23);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)24);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)25);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)26);
    ((C_000d7e20*)(int)&v_l12)->sub_000D7E20((unsigned int)DAT_004875E0);
    ((C_000d7e80*)(int)&v_l12)->sub_000D7E80();
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)11);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)16);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)22);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)17);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)23);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)18);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)24);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)19);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)25);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)12);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)13);
    ((C_000d7e20*)(int)&v_l12)->sub_000D7E20((unsigned int)DAT_004875E4);
    ((C_000d7e80*)(int)&v_l12)->sub_000D7E80();
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)22);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)23);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)24);
    ((C_000d7e90*)(int)&v_l12)->sub_000D7E90((unsigned int)25);
    ((C_000d7e20*)(int)&v_l12)->sub_000D7E20((unsigned int)DAT_004875E8);
    ((C_000d7f60*)(int)&v_l12)->sub_000D7F60();
    return;
}
