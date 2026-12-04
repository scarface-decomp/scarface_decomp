// bin: proto
// va: 0x002A66D0
// what: Decodes a whole number and a decimal number from the given data and calls the wrapped method with them on the audio channel object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);

extern "C" int __cdecl sub_00293AC0(...);
struct C_00293bf0 { void sub_00293BF0(unsigned int, unsigned int); };
struct C_00293ed0 { void sub_00293ED0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl sub_0029BA30(...);
struct C_002a1fd0 { int sub_002A1FD0(); };

extern "C" void __fastcall sub_002A66D0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int t1000;
    int t1006;
    int t1007;
    int t1008;
    int v_l48[12];
    int t1012;
    int t1013;
    int v_l84[2];
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int v_l64[4];
    int t1032;
    int v_l76[3];
    int t1033;
    int t1034;
    int v_l92[2];
    int t1035;
    int t1036;
    int t1040;
    int t1041;
    int t1045;
    int t1046;
    int t1047;
    int t1051;
    t1000 = (int)((int)(a12));
    t1006 = (int)((int)(self));
    t1007 = (int)((int)(a8));
    t1008 = (int)((int)&v_l48);
    ((C_00293ed0*)(t1008))->sub_00293ED0((unsigned int)(t1007), (unsigned int)(t1000), (unsigned int)((int)0));
    t1012 = (int)((int)&v_l48);
    t1013 = (int)((int)&v_l84);
    ((C_00293bf0*)(t1013))->sub_00293BF0((unsigned int)(t1012), (unsigned int)((int)0));
    t1017 = (int)sub_00293AC0();
    t1020 = (int)(t1017);
    t1021 = (int)sub_00293AC0();
    t1024 = (int)(t1021);
    t1025 = (int)sub_00293AC0();
    t1028 = (int)(t1025);
    t1029 = (int)sub_00293AC0();
    (*(int*)&v_l64[0]) = (int)(t1029);
    t1032 = (int)((int)&v_l84);
    (*(int*)&v_l76[0]) = (int)(t1032);
    t1033 = (int)((int)0);
    t1034 = (int)((int)&a8);
    (*(int*)&v_l76[2]) = (int)(t1033);
    (*(int*)&v_l92[0]) = (int)(t1033);
    (*(int*)&v_l92[1]) = (int)(t1033);
    t1035 = (int)((int)&v_l76);
    t1036 = (int)((int)&v_l64);
    (*(int*)&v_l64[1]) = (int)(t1028);
    (*(int*)&v_l64[2]) = (int)(t1024);
    (*(int*)&v_l64[3]) = (int)(t1020);
    (*(int*)&v_l76[1]) = (int)(t1036);
    sub_0029BA30((unsigned int)(t1035), (unsigned int)(t1034));
    t1040 = (int)((int)&a12);
    t1041 = (int)((int)&v_l76);
    sub_0029BA30((unsigned int)(t1041), (unsigned int)(t1040));
    t1045 = (int)((int)(a12));
    t1046 = (int)((int)(a8));
    t1047 = (int)((int)(a4));
    (((il2c_gm0*)(t1047))->*(*(il2c_gp0*)&(*(int*)((char*)(t1006) + 24))))((unsigned int)(t1046), (unsigned int)(t1045));
    t1051 = (int)((int)&v_l92);
    ((C_002a1fd0*)(t1051))->sub_002A1FD0();
    return;
}
