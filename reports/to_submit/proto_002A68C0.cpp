// bin: proto
// va: 0x002A68C0
// what: Decodes a whole-number argument from the given data and calls the wrapped method with it on the audio channel object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);

extern "C" int __cdecl sub_00293AC0(...);
struct C_00293bf0 { void sub_00293BF0(unsigned int, unsigned int); };
struct C_00293ed0 { void sub_00293ED0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl sub_0029BA30(...);
struct C_002a1fd0 { int sub_002A1FD0(); };

extern "C" void __fastcall sub_002A68C0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int t1006;
    int t1008;
    int v_l96[12];
    int t1014;
    int v_l48[12];
    int t1018;
    int t1019;
    int v_l112[2];
    int t1023;
    int t1024;
    int v_l104[2];
    int t1028;
    int t1031;
    int t1032;
    int t1035;
    int t1036;
    int t1039;
    int t1040;
    int v_l128[4];
    int t1043;
    int v_l140[3];
    int t1044;
    int t1045;
    int v_l152;
    int v_l148[2];
    int t1046;
    int t1047;
    int t1051;
    int t1052;
    int t1056;
    t1006 = (int)((int)(self));
    t1008 = (int)((int)&v_l96);
    ((C_00293ed0*)(t1008))->sub_00293ED0((unsigned int)(a8), (unsigned int)(a12), (unsigned int)((int)0));
    t1014 = (int)((int)&v_l48);
    ((C_00293ed0*)(t1014))->sub_00293ED0((unsigned int)(a16), (unsigned int)(a20), (unsigned int)((int)1));
    t1018 = (int)((int)&v_l96);
    t1019 = (int)((int)&v_l112);
    ((C_00293bf0*)(t1019))->sub_00293BF0((unsigned int)(t1018), (unsigned int)((int)0));
    t1023 = (int)((int)&v_l48);
    t1024 = (int)((int)&v_l104);
    ((C_00293bf0*)(t1024))->sub_00293BF0((unsigned int)(t1023), (unsigned int)((int)0));
    t1028 = (int)sub_00293AC0();
    t1031 = (int)(t1028);
    t1032 = (int)sub_00293AC0();
    t1035 = (int)(t1032);
    t1036 = (int)sub_00293AC0();
    t1039 = (int)(t1036);
    t1040 = (int)sub_00293AC0();
    (*(int*)&v_l128[0]) = (int)(t1040);
    t1043 = (int)((int)&v_l112);
    (*(int*)&v_l140[0]) = (int)(t1043);
    t1044 = (int)((int)0);
    t1045 = (int)((int)&v_l152);
    (*(int*)&v_l140[2]) = (int)(t1044);
    (*(int*)&v_l148[0]) = (int)(t1044);
    (*(int*)&v_l148[1]) = (int)(t1044);
    t1046 = (int)((int)&v_l140);
    t1047 = (int)((int)&v_l128);
    (*(int*)&v_l128[1]) = (int)(t1039);
    (*(int*)&v_l128[2]) = (int)(t1035);
    (*(int*)&v_l128[3]) = (int)(t1031);
    (*(int*)&v_l140[1]) = (int)(t1047);
    sub_0029BA30((unsigned int)(t1046), (unsigned int)(t1045));
    t1051 = (int)(v_l152);
    t1052 = (int)((int)(a4));
    (((il2c_gm0*)(t1052))->*(*(il2c_gp0*)&(*(int*)((char*)(t1006) + 24))))((unsigned int)(t1051));
    t1056 = (int)((int)&v_l148);
    ((C_002a1fd0*)(t1056))->sub_002A1FD0();
    return;
}
