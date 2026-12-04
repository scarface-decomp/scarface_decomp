// bin: xb
// va: 0x001BC5E0
// what: Runs the action for the chosen option (0 to 4) when none of five busy flags is set, otherwise returns the first set flag's index.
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
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual int s30();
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
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual int s31();
};

struct C_001bb530 { int sub_001BB530(); };
struct C_001bb8e0 { int sub_001BB8E0(); };
struct C_001bc440 { int sub_001BC440(); };

extern "C" int __fastcall sub_001BC5E0(char* self, int edx_unused, int a4)
{
    int t1000;
    unsigned char v_aedx;
    int t1003;
    int t1006;
    int t1010;
    int t1014;
    t1000 = (int)((int)0);
    for (;;) {
        v_aedx = (unsigned char)(*(unsigned char*)((char*)((int)(self)) + t1000 + 230));
        if (v_aedx == (unsigned char)0) {
            t1000 = (int)(t1000 + (int)1);
            if (t1000 < (int)5) {
                continue;
            }
            t1000 = (int)((int)(a4));
            switch ((unsigned int)(t1000)) {
              case 0:
                t1003 = (int)((C_001bc440*)((int)(self)))->sub_001BC440();
                return (int)(t1003);
              case 1:
                t1006 = (int)((C_001bb8e0*)((int)(self)))->sub_001BB8E0();
                return (int)(t1006);
              case 2:
                t1010 = (int)((il2c_vc0*)((int)(self)))->s30();
                return (int)(t1010);
              case 3:
                t1014 = (int)((il2c_vc1*)((int)(self)))->s31();
                return (int)(t1014);
              case 4:
                t1000 = (int)((C_001bb530*)((int)(self)))->sub_001BB530();
            }
        }
        break;
    }
    return (int)(t1000);
}
