// bin: proto
// va: 0x001F7770
// what: Passes the condition and a value to each of its child objects in turn; always returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int);
};
struct il2c_vc2 {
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


extern "C" bool __fastcall sub_001F7770(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    int t1012;
    int t1017;
    bool t1022;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    t1005 = (int)((int)0);
    t1006 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1004) + 32))))((unsigned int)(t1005));
    if (t1006 != (int)0) {
        t1010 = (int)((int)(a4));
        do {
            t1012 = (int)(t1006);
            ((il2c_vc1*)(t1012))->s2((int)(t1003), (int)(t1010));
            t1005 = (int)(t1005 + (int)1);
            t1017 = (int)(t1003);
            t1006 = (int)((il2c_vc2*)(t1017))->s8((int)(t1005));
        } while (t1006 != (int)0);
    }
    t1022 = true;
    return (bool)(t1022);
}
