// bin: proto
// va: 0x002167D0
// what: Returns false when any item in the object's list answers false to a check, otherwise true.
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
    virtual void s22();
    virtual void s23();
    virtual int s24();
};


extern "C" bool __fastcall sub_002167D0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    bool t1016;
    bool t1020;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 8));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1003) + 4));
    t1007 = (int)(t1005 >> (int)2);
    t1008 = (int)((int)0);
    if ((unsigned int)(t1007) > (unsigned int)0) {
        do {
            t1009 = (int)(*(int*)((char*)(t1003) + 4));
            t1010 = (int)(*(int*)((char*)(t1009) + (t1008)*4));
            if (t1010 != (int)0 && (t1009 = (int)((il2c_vc0*)(t1010))->s24(), (unsigned char)(t1009) == (unsigned char)0)) {
                t1020 = false;
                return (bool)(t1020);
            }
            t1008 = (int)(t1008 + (int)1);
        } while ((unsigned int)(t1008) < (unsigned int)(t1007));
    }
    t1016 = true;
    return (bool)(t1016);
}
