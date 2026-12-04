// bin: proto
// va: 0x0002D450
// what: Returns the distance between two 3D points.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <math.h>

extern "C" float __fastcall sub_0002D450(char* self, int edx_unused, int a4)
{
    int t1000;
    float t1;
    float t2;
    float t3;
    double t9;
    t1000 = (int)((int)(a4));
    t1 = (float)((float)*(float*)((char*)((int)(self))) - (float)*(float*)((char*)(t1000)));
    t2 = (float)((float)*(float*)((char*)((int)(self)) + 4) - (float)*(float*)((char*)(t1000) + 4));
    t3 = (float)((float)*(float*)((char*)((int)(self)) + 8) - (float)*(float*)((char*)(t1000) + 8));
    t9 = (double)sqrt((double)((((t3 * t3) + (t1 * t1)) + (t2 * t2))));
    return (float)(t9);
}
