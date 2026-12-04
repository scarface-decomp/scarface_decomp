// bin: proto
// va: 0x001F8CC0
// what: Checks the given value against the fight node and each of its children, setting an output flag to false when a child fails.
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual int s22(int);
};

struct C_001f8390 { int sub_001F8390(unsigned int); };

extern "C" bool __fastcall sub_001F8CC0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    bool t1022;
    bool t1027;
    bool t1031;
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)(a8));
    t1006 = (int)((int)(self));
    *(unsigned char*)((char*)(t1003)) = (unsigned char)((int)1);
    t1007 = (int)((C_001f8390*)((int)(self)))->sub_001F8390((unsigned int)(t1001));
    if ((unsigned char)(t1007) != (unsigned char)0) {
        t1010 = (int)(*(int*)((char*)(t1006) + 44));
        t1012 = (int)((int)0);
        if (t1010 > (int)0) {
            for (;;) {
                t1013 = (int)(*(int*)((char*)(t1006) + 48));
                t1014 = (int)(*(int*)((char*)(t1013) + (t1012)*4));
                if (t1014 != (int)0 && (t1010 = (int)((il2c_vc0*)(t1014))->s22((int)(t1001)), (unsigned char)(t1010) == (unsigned char)0)) {
                    break;
                }
                t1018 = (int)(*(int*)((char*)(t1006) + 44));
                t1012 = (int)(t1012 + (int)1);
                if (t1012 >= t1018) {
                    t1022 = true;
                    return (bool)(t1022);
                    break;
                }
            }
            *(unsigned char*)((char*)(t1003)) = (unsigned char)((int)0);
        }
        t1027 = true;
        return (bool)(t1027);
    }
    t1031 = false;
    return (bool)(t1031);
}
