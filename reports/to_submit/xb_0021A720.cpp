// bin: xb
// va: 0x0021A720
// what: Passes 16 to one of two physics settings and 0 to the other, depending on whether one of its readings is below a threshold.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { double m(); };
typedef double (il2c_gm0::*il2c_gp0)();

extern "C" unsigned char DAT_0039D850[];
struct C_000ab140 { void sub_000AB140(unsigned int); };
struct C_000ab160 { int sub_000AB160(unsigned int); };

extern "C" int __fastcall sub_0021A720(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    double t2;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    t1006 = (int)((int)0);
    t1007 = (int)((int)0);
    t2 = (double)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1004) + 188))))();
    if ((float)(*(float*)DAT_0039D850) > (float)(t2)) {
        t1007 = (int)((int)16);
    } else {
        t1006 = (int)((int)16);
    }
    t1011 = (int)(*(int*)((char*)(t1003) + 172));
    if (t1011 != (int)0) {
        t1012 = (int)(*(int*)((char*)(t1003) + 196));
        if (t1012 != (int)0) {
            t1013 = (int)(t1012 + (int)72);
            if (t1013 != (int)0) {
                ((C_000ab140*)(t1013))->sub_000AB140((unsigned int)(t1006));
            }
        }
        t1011 = (int)(*(int*)((char*)(t1003) + 172));
        if (t1011 != (int)0) {
            t1017 = (int)(*(int*)((char*)(t1003) + 196));
            if (t1017 != (int)0) {
                t1018 = (int)(t1017 + (int)72);
                if (t1018 != (int)0) {
                    t1011 = (int)((C_000ab160*)(t1018))->sub_000AB160((unsigned int)(t1007));
                }
            }
        }
    }
    return (int)(t1011);
}
