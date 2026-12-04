// bin: proto
// va: 0x002A1030
// what: Calls the reflected method it wraps on the given audio channel object with one argument.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);


extern "C" void __fastcall sub_002A1030(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    int t1003;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)(a8));
    t1003 = (int)((int)(a4));
    (((il2c_gm0*)(t1003))->*(*(il2c_gp0*)&(*(int*)((char*)(t1001) + 24))))((unsigned int)(t1002));
    return;
}
