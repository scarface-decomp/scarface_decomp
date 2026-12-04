// bin: proto
// va: 0x000263B0
// what: While the object's source reports state 4, keeps processing its pending job; then clears the job's busy flag.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_vc0 {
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
    virtual int s13();
};

struct C_0020dd20 { void sub_0020DD20(); };
extern "C" void __cdecl sub_002AFCE0(...);

extern "C" int __fastcall sub_000263B0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1009;
    unsigned char t1010;
    int t1017;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1003 != (int)0) {
        t1004 = (int)(*(int*)((char*)(t1002) + 16));
        t1006 = (int)((il2c_vc0*)(t1004))->s13();
        if (t1006 == (int)4) {
            for (;;) {
                t1009 = (int)(*(int*)((char*)(t1002) + 36));
                t1010 = (unsigned char)(*(unsigned char*)((char*)(t1009) + 4));
                if (t1010 == (unsigned char)0) {
                    ((C_0020dd20*)(t1009))->sub_0020DD20();
                    sub_002AFCE0();
                    t1017 = (int)(*(int*)((char*)(t1002) + 16));
                    t1006 = (int)((il2c_vc1*)(t1017))->s13();
                    if (t1006 == (int)4) {
                        continue;
                    }
                }
                break;
            }
        }
        t1003 = (int)(*(int*)((char*)(t1002) + 36));
        *(unsigned char*)((char*)(t1003) + 4) = (unsigned char)((int)0);
    }
    return (int)(t1003);
}
