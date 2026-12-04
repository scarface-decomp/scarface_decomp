// bin: proto
// va: 0x0025DAD0
// what: Finds the vehicle shader parameter with the given ID in its second parameter table, calls its setter with the value and marks the shader changed.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_gm1 { void m(unsigned int); };
typedef void (il2c_gm1::*il2c_gp1)(unsigned int);

extern "C" unsigned char DAT_0048E150[];

extern "C" bool __fastcall sub_0025DAD0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    bool t1009;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    bool t1019;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002)));
    t1004 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1003) + 64))))();
    if (t1004 != (int)0) {
        t1007 = (int)(*(int*)((char*)(t1004)));
        if (t1007 != (int)0) {
            t1008 = (int)((int)(a4));
            do {
                if (t1007 == t1008) {
                    t1011 = (int)((int)(a8));
                    t1012 = (int)(*(int*)((char*)(t1004) + 12));
                    t1013 = (int)(t1012 + t1002);
                    (((il2c_gm1*)(t1013))->*(*(il2c_gp1*)&(*(int*)((char*)(t1004) + 8))))((unsigned int)(t1011));
                    t1017 = (int)((int)(*(int*)DAT_0048E150));
                    t1018 = (int)(t1017 + (int)1);
                    *(int*)DAT_0048E150 = (int)(t1018);
                    if (t1018 == (int)(-1)) {
                        t1018 = (int)((int)0);
                        *(int*)DAT_0048E150 = (int)(t1018);
                    }
                    *(int*)((char*)(t1002) + 12) = (int)(t1018);
                    *(int*)DAT_0048E150 = (int)((int)(*(int*)DAT_0048E150) + (int)1);
                    t1019 = true;
                    return (bool)(t1019);
                }
                t1007 = (int)(*(int*)((char*)(t1004) + 24));
                t1004 = (int)(t1004 + (int)24);
            } while (t1007 != (int)0);
        }
    }
    t1009 = false;
    return (bool)(t1009);
}
