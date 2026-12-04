// bin: proto
// va: 0x0019D2F0
// what: When a global switch is on, returns the object's strength reduced by how far the given point is from it beyond an inner radius.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <math.h>
extern "C" unsigned char DAT_0037CD94[];
extern "C" unsigned char DAT_0041489C[];

extern "C" float __fastcall sub_0019D2F0(char* self, int edx_unused, int a4)
{
    unsigned char t1001;
    int t1002;
    float t2;
    float t3;
    float t4;
    double t10;
    t1001 = (unsigned char)((unsigned char)(*(unsigned char*)DAT_0041489C));
    if (t1001 != (unsigned char)0) {
        t1002 = (int)((int)(a4));
        t2 = (float)((float)*(float*)((char*)(t1002)) - (float)*(float*)((char*)((int)(self)) + 184));
        t3 = (float)((float)*(float*)((char*)(t1002) + 4) - (float)*(float*)((char*)((int)(self)) + 188));
        t4 = (float)((float)*(float*)((char*)(t1002) + 8) - (float)*(float*)((char*)((int)(self)) + 192));
        t10 = (double)sqrt((double)((((t4 * t4) + (t2 * t2)) + (t3 * t3))));
        if (t10 > (double)*(float*)((char*)((int)(self)) + 240)) {
            return (float)(((((double)*(float*)((char*)((int)(self)) + 236) - t10) / (double)(((float)*(float*)((char*)((int)(self)) + 236) - (float)*(float*)((char*)((int)(self)) + 240)))) * (double)*(float*)((char*)((int)(self)) + 232)));
        }
        return (float)(*(float*)((char*)((int)(self)) + 232));
    }
    return (float)((float)(*(float*)DAT_0037CD94));
}
