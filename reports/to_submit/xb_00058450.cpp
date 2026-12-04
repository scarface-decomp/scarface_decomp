// bin: xb
// va: 0x00058450
// what: Resets several of the object's values and flags, then resets every 48-byte entry in its list along with each entry's linked object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17(int);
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
    virtual int s18(int);
};

extern "C" unsigned char DAT_0039D664[];
struct C_001de0e0 { int sub_001DE0E0(); };

extern "C" int __fastcall sub_00058450(char* self, int edx_unused)
{
    float t1001;
    int t1005;
    unsigned char t1006;
    unsigned char t1008;
    int t1009;
    float t1010;
    unsigned char t1011;
    unsigned char t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1025;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t4;
    int t1034;
    int t1035;
    int t1038;
    int t1040;
    int t1045;
    t1001 = (float)((float)0);
    t1005 = (int)((int)(self));
    t1006 = (unsigned char)(*(unsigned char*)((char*)(t1005) + 129));
    t1008 = (unsigned char)(*(unsigned char*)((char*)(t1005) + 128));
    t1009 = (int)(*(int*)((char*)(t1005)));
    *(float*)((char*)(t1005) + 108) = (float)(t1001);
    *(float*)((char*)(t1005) + 112) = (float)(t1001);
    *(float*)((char*)(t1005) + 120) = (float)(t1001);
    t1010 = (float)((float)(*(float*)DAT_0039D664));
    t1011 = (unsigned char)(t1008 & (unsigned char)251);
    t1012 = (unsigned char)(t1006 & (unsigned char)254);
    *(unsigned char*)((char*)(t1005) + 129) = (unsigned char)(t1012);
    *(unsigned char*)((char*)(t1005) + 128) = (unsigned char)(t1011);
    *(float*)((char*)(t1005) + 116) = (float)(t1010);
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1009) + 32))))((unsigned int)((int)1));
    t1016 = (int)(*(int*)((char*)(t1005) + 88));
    t1017 = (int)(*(int*)((char*)(t1005) + 92));
    t1018 = (int)(t1017 - t1016);
    t1025 = (int)(t1018 / (int)48);
    if (t1025 > (int)0) {
        t1028 = (int)((int)0);
        t1029 = (int)(t1025);
        do {
            t1032 = (int)(*(int*)((char*)(t1005) + 88));
            *(unsigned char*)((char*)(t1032) + t1028 + 44) = (unsigned char)((int)0);
            t1033 = (int)(*(int*)((char*)(t1005) + 88));
            t4 = (int)(t1033 + t1028);
            t1034 = (int)(t4 + (int)12);
            t1035 = (int)((C_001de0e0*)(t1034))->sub_001DE0E0();
            t1038 = (int)(t1035);
            t1040 = (int)(t1038);
            ((il2c_vc1*)(t1040))->s17((int)((int)0));
            t1045 = (int)(t1038);
            t1025 = (int)((il2c_vc2*)(t1045))->s18((int)((int)0));
            t1028 = (int)(t1028 + (int)48);
            t1029 = (int)(t1029 - (int)1);
        } while (t1029 != (int)0);
    }
    return (int)(t1025);
}
