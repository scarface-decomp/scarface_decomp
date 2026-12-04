// bin: xb
// va: 0x00189420
// what: Ground object: when its on/off state changes, records the new state and runs the matching switch-on or switch-off step.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();

struct C_0002a0d0 { void sub_0002A0D0(unsigned int); };
struct C_000ce360 { void sub_000CE360(); };
struct C_00189360 { int sub_00189360(); };
struct C_001893c0 { int sub_001893C0(); };

extern "C" void __fastcall sub_00189420(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1013;
    int t1017;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    t1005 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1004) + 184))))();
    t1008 = (int)((int)(a4));
    if ((unsigned char)(t1005) != (unsigned char)(t1008)) {
        t1009 = (int)(t1003);
        ((C_0002a0d0*)(t1009))->sub_0002A0D0((unsigned int)(t1008));
        t1013 = (int)(*(int*)((char*)(t1003) + 176));
        ((C_000ce360*)(t1013))->sub_000CE360();
        t1017 = (int)(t1003);
        if ((unsigned char)(t1008) != (unsigned char)0) {
            ((C_00189360*)(t1017))->sub_00189360();
            return;
        }
        t1005 = (int)((C_001893c0*)(t1017))->sub_001893C0();
    }
    return;
}
