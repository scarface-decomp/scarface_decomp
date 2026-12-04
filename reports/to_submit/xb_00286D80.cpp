// bin: xb
// va: 0x00286D80
// what: Works out a frame from its stored value through two of its own methods and applies it to the pose animation.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { double m(unsigned int); };
typedef double (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_vc1 {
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
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual int s27(float);
};

struct C_00286410 { int sub_00286410(unsigned int); };

extern "C" void __fastcall sub_00286D80(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    double t3;
    int t1009;
    int t1010;
    int t1013;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 56));
    t1004 = (int)(*(int*)((char*)(t1002)));
    t3 = (double)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1004) + 60))))((unsigned int)(t1003));
    t1009 = (int)(t1002);
    t1010 = (int)((il2c_vc1*)(t1009))->s27((float)((t3)));
    t1013 = (int)(t1002);
    ((C_00286410*)(t1013))->sub_00286410((unsigned int)(t1010));
    return;
}
