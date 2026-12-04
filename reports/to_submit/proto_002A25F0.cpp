// bin: proto
// va: 0x002A25F0
// what: Calls the reflected method it wraps on the given audio channel object with two arguments.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);


extern "C" void __fastcall sub_002A25F0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1000;
    int t1002;
    int t1003;
    int t1004;
    t1000 = (int)((int)(a8));
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a12));
    t1004 = (int)((int)(a4));
    (((il2c_gm0*)(t1004))->*(*(il2c_gp0*)&(*(int*)((char*)(t1002) + 24))))((unsigned int)(t1000), (unsigned int)(t1003));
    return;
}
