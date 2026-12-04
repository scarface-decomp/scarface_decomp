// bin: proto
// va: 0x0023EFA0
// what: Turns a length and two angles into x, y and z coordinates (spherical to flat coordinates).
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <math.h>

extern "C" int __cdecl sub_0023EFA0(float x, float x2, float x3, int obj, int obj2, int obj3)
{
    double f = (double)sin((double)x3);
    *(float*)obj = (float)((double)cos((double)x2) * (f * x));
    *(float*)obj2 = (float)((double)sin((double)x2) * (f * x));
    *(float*)obj3 = (float)((double)cos((double)x3) * x);
    return obj;
}
