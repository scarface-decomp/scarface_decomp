// bin: proto
// va: 0x001F78B0
// what: Runs a setup call, passes the value to each child condition and runs a finishing call, bracketed by two calls on the given object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int);
};

struct C_001f9b70 { int sub_001F9B70(); };

extern "C" void __fastcall sub_001F78B0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1005;
    int t1006;
    int t1010;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    int t1026;
    int t1030;
    int t1034;
    t1001 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005)));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1006) + 52))))((unsigned int)(t1001));
    t1010 = (int)(t1001);
    ((C_001f9b70*)(t1010))->sub_001F9B70();
    t1015 = (int)((int)0);
    t1016 = (int)(t1005);
    t1017 = (int)((il2c_vc1*)(t1016))->s8((int)(t1015));
    if (t1017 != (int)0) {
        do {
            t1021 = (int)(t1017);
            ((il2c_vc2*)(t1021))->s4((int)(t1005), (int)(t1001));
            t1015 = (int)(t1015 + (int)1);
            t1026 = (int)(t1005);
            t1017 = (int)((il2c_vc3*)(t1026))->s8((int)(t1015));
        } while (t1017 != (int)0);
    }
    t1030 = (int)(t1005);
    ((il2c_vc4*)(t1030))->s14((int)(t1001));
    t1034 = (int)(t1001);
    ((C_001f9b70*)(t1034))->sub_001F9B70();
    return;
}
