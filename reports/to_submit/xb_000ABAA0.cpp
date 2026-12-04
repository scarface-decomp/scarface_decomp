// bin: xb
// va: 0x000ABAA0
// what: Creates several global memory pools of fixed-size blocks and finishes with a further setup step.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004241A0;
extern "C" int DAT_004241A4;
extern "C" int DAT_004241A8;
extern "C" int DAT_004241AC;
extern "C" int DAT_004241B8;
extern "C" int DAT_004241BC;
struct C_00026990 { void sub_00026990(); };
struct C_000269a0 { void sub_000269A0(unsigned int); };
struct C_000269c0 { void sub_000269C0(unsigned int, unsigned int); };
struct C_00026d00 { void sub_00026D00(); };
extern "C" int __cdecl sub_00028810(...);
extern "C" int __cdecl sub_00028860(...);
extern "C" int __cdecl sub_000BC4D0(...);
struct C_000ce360 { int sub_000CE360(); };
struct C_000d7830 { void sub_000D7830(unsigned int); };

extern "C" void __cdecl sub_000ABAA0(void)
{
    int v_l12[2];
    int value = DAT_004241A4;
    int value2 = (int)sub_00028810((unsigned int)value, (unsigned int)57344, (unsigned int)12, (unsigned int)16);
    int ptr = (int)&v_l12;
    DAT_004241A0 = value2;
    ((C_00026d00*)ptr)->sub_00026D00();
    ((C_000d7830*)(int)&v_l12)->sub_000D7830((unsigned int)16);
    ((C_000269c0*)(int)&v_l12)->sub_000269C0((unsigned int)1, (unsigned int)36);
    ((C_000269c0*)(int)&v_l12)->sub_000269C0((unsigned int)1, (unsigned int)8);
    ((C_000269c0*)(int)&v_l12)->sub_000269C0((unsigned int)1, (unsigned int)96);
    ((C_000269c0*)(int)&v_l12)->sub_000269C0((unsigned int)4, (unsigned int)124);
    ((C_000269a0*)(int)&v_l12)->sub_000269A0((unsigned int)300);
    ((C_000269a0*)(int)&v_l12)->sub_000269A0((unsigned int)16);
    ((C_000269a0*)(int)&v_l12)->sub_000269A0((unsigned int)8);
    int value3 = (int)((C_000ce360*)(int)&v_l12)->sub_000CE360();
    int value4 = DAT_004241A0;
    int value5 = DAT_004241AC;
    int value6 = (int)sub_00028860((unsigned int)value5, (unsigned int)10, (unsigned int)(value3 + 32), (unsigned int)value4, (unsigned int)16);
    int ptr2 = (int)&v_l12;
    DAT_004241A8 = value6;
    ((C_00026990*)ptr2)->sub_00026990();
    ((C_000269c0*)(int)&v_l12)->sub_000269C0((unsigned int)1, (unsigned int)96);
    ((C_000269c0*)(int)&v_l12)->sub_000269C0((unsigned int)1, (unsigned int)124);
    ((C_000269a0*)(int)&v_l12)->sub_000269A0((unsigned int)4);
    ((C_000269a0*)(int)&v_l12)->sub_000269A0((unsigned int)2);
    int value7 = (int)((C_000ce360*)(int)&v_l12)->sub_000CE360();
    int value8 = DAT_004241A0;
    int value9 = DAT_004241BC;
    DAT_004241B8 = (int)sub_00028860((unsigned int)value9, (unsigned int)10, (unsigned int)(value7 + 32), (unsigned int)value8, (unsigned int)16);
    sub_000BC4D0();
    return;
}
