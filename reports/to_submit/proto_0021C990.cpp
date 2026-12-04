// bin: proto
// va: 0x0021C990
// what: Resizes a 32-bit image to the given width and height and copies the given pixel data into it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct il2c_gm0 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);


extern "C" void __fastcall sub_0021C990(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)(a8));
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1006)));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1007) + 28))))((unsigned int)(t1001), (unsigned int)(t1003));
    t1011 = (int)(*(int*)((char*)(t1006) + 32));
    t1012 = (int)(t1001);
    t1013 = (int)(t1012 * t1003);
    t1014 = (int)((int)(a12));
    t1015 = (int)(t1013 << (int)2);
    memcpy((void*)(t1011), (const void*)(t1014), (unsigned int)(t1015));
    return;
}
