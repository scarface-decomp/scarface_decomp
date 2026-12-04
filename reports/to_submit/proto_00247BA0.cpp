// bin: proto
// va: 0x00247BA0
// what: Brings the camera's matrix up to date if needed, transforms the given point by it and passes the result on with a second value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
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
    virtual int s18(int, int);
};

struct C_00200ae0 { void sub_00200AE0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00247BA0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    unsigned char t1004;
    int t1005;
    int t1010;
    int v_l12[3];
    int t1011;
    int t1017;
    int t1018;
    t1002 = (int)((int)(self));
    t1004 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 204));
    if (t1004 == (unsigned char)0) {
        t1005 = (int)(*(int*)((char*)(t1002)));
        (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1005) + 112))))();
    }
    t1010 = (int)((int)&v_l12);
    t1011 = (int)(t1002 + (int)76);
    ((C_00200ae0*)(t1011))->sub_00200AE0((unsigned int)(a4), (unsigned int)(t1010));
    t1017 = (int)((int)&v_l12);
    t1018 = (int)(t1002);
    ((il2c_vc1*)(t1018))->s18((int)(t1017), (int)(a8));
    return;
}
