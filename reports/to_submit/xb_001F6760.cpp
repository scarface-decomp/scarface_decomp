// bin: xb
// va: 0x001F6760
// what: Returns true when the given object is not a certain global character, fails its own check and is not that character's linked object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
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
    virtual int s18();
};

extern "C" unsigned char DAT_0048A9D8[];
struct C_00164340 { int sub_00164340(); };
struct C_00166ce0 { int sub_00166CE0(); };

extern "C" bool __stdcall sub_001F6760(int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1005;
    int t1008;
    int t1011;
    int t1014;
    int t1015;
    bool t1018;
    bool t1020;
    t1001 = (int)((int)(a4));
    if (t1001 != (int)0) {
        t1002 = (int)((int)(*(int*)DAT_0048A9D8));
        t1003 = (int)(*(int*)((char*)(t1001) + 16));
        if (t1003 != (int)*(int*)((char*)(t1002) + 16)) {
            t1005 = (int)(t1001);
            t1003 = (int)((il2c_vc0*)(t1005))->s18();
            if ((unsigned char)(t1003) == (unsigned char)0) {
                t1008 = (int)((int)(*(int*)DAT_0048A9D8));
                t1003 = (int)((C_00164340*)(t1008))->sub_00164340();
                if ((unsigned char)(t1003) == (unsigned char)0 || (t1011 = (int)((int)(*(int*)DAT_0048A9D8)), t1003 = (int)((C_00166ce0*)(t1011))->sub_00166CE0(), !(t1003 != (int)0 && (t1014 = (int)((int)(*(int*)DAT_0048A9D8)), t1015 = (int)((C_00166ce0*)(t1014))->sub_00166CE0(), t1003 = (int)(*(int*)((char*)(t1015) + 16)), t1003 == (int)*(int*)((char*)(t1001) + 16))))) {
                    t1018 = true;
                    return (bool)(t1018);
                }
            }
        }
    }
    t1020 = false;
    return (bool)(t1020);
}
