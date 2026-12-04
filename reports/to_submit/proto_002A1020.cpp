// bin: proto
// va: 0x002A1020
// what: Calls the reflected method it wraps on the given audio channel object, with no arguments.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();


extern "C" void __fastcall sub_002A1020(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)(a4));
    (((il2c_gm0*)(t1002))->*(*(il2c_gp0*)&(*(int*)((char*)(t1001) + 24))))();
    return;
}
