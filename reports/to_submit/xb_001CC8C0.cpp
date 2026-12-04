// bin: xb
// va: 0x001CC8C0
// what: Copies the given text into the object's character slots, padding with zeros, or fills them with spaces when there is no text.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct il2c_vc0 {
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

struct C_001975d0 { int sub_001975D0(); };
struct C_001cc870 { int sub_001CC870(unsigned int); };

extern "C" void __fastcall sub_001CC8C0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1012;
    int t1016;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1026;
    int t1029;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 124));
    if (t1003 != (int)0) {
        t1005 = (int)((int)(a4));
        if (t1005 == (int)0) {
            t1006 = (int)(t1002);
            ((C_001cc870*)(t1006))->sub_001CC870((unsigned int)((int)32));
            return;
        }
        t1012 = (int)(t1005);
        t1016 = (int)strlen((const char*)(t1012));
        t1018 = (int)(t1016);
        t1019 = (int)((int)0);
        t1020 = (int)((C_001975d0*)(t1003))->sub_001975D0();
        if (t1020 > (int)0) {
            for (;;) {
                if (t1019 < t1018) {
                    t1023 = (int)(*(signed char*)((char*)(t1019) + t1005));
                } else {
                    t1023 = (int)((int)0);
                }
                t1024 = (int)(*(int*)((char*)(t1002) + 124));
                t1026 = (int)((il2c_vc0*)(t1024))->s8((int)(t1019));
                *(int*)((char*)(t1026) + 8) = (int)(t1023);
                t1029 = (int)(*(int*)((char*)(t1002) + 124));
                t1019 = (int)(t1019 + (int)1);
                t1020 = (int)((C_001975d0*)(t1029))->sub_001975D0();
                if (t1019 >= t1020) {
                    break;
                }
                t1005 = (int)((int)(a4));
            }
        }
    }
    return;
}
