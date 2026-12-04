// bin: proto
// va: 0x001ECD90
// what: Calls one of ten virtual methods on the object, chosen by its state number.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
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
    virtual int s8();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9();
};
struct il2c_vc6 {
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
    virtual int s10();
};
struct il2c_vc7 {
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
    virtual int s11(int);
};
struct il2c_vc8 {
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
    virtual int s12();
};
struct il2c_vc9 {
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
    virtual int s13();
};


extern "C" void __fastcall sub_001ECD90(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1008;
    int t1012;
    int t1016;
    int t1020;
    int t1024;
    int t1028;
    int t1031;
    int t1033;
    int t1037;
    int t1041;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 8) == (int)1) {
        t1003 = (int)(*(int*)((char*)(t1002)));
        (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1003) + 16))))();
    }
    if ((int)*(int*)((char*)(t1002) + 8) == (int)2) {
        t1008 = (int)(t1002);
        ((il2c_vc1*)(t1008))->s5();
    }
    if ((int)*(int*)((char*)(t1002) + 8) == (int)3) {
        t1012 = (int)(t1002);
        ((il2c_vc2*)(t1012))->s6();
    }
    if ((int)*(int*)((char*)(t1002) + 8) == (int)4) {
        t1016 = (int)(t1002);
        ((il2c_vc3*)(t1016))->s7();
    }
    if ((int)*(int*)((char*)(t1002) + 8) == (int)5) {
        t1020 = (int)(t1002);
        ((il2c_vc4*)(t1020))->s8();
    }
    if ((int)*(int*)((char*)(t1002) + 8) == (int)6) {
        t1024 = (int)(t1002);
        ((il2c_vc5*)(t1024))->s9();
    }
    if ((int)*(int*)((char*)(t1002) + 8) == (int)7) {
        t1028 = (int)(t1002);
        ((il2c_vc6*)(t1028))->s10();
    }
    if ((int)*(int*)((char*)(t1002) + 8) == (int)8) {
        t1031 = (int)((int)(a4));
        t1033 = (int)(t1002);
        ((il2c_vc7*)(t1033))->s11((int)(t1031));
    }
    if ((int)*(int*)((char*)(t1002) + 8) == (int)9) {
        t1037 = (int)(t1002);
        ((il2c_vc8*)(t1037))->s12();
    }
    if ((int)*(int*)((char*)(t1002) + 8) == (int)10) {
        t1041 = (int)(t1002);
        ((il2c_vc9*)(t1041))->s13();
    }
    return;
}
