// bin: proto
// va: 0x0008D1B0
// what: Returns true when the given vector's second component is above the cosine of a fixed angle, working that cosine out once.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <math.h>
extern "C" double DAT_00383DC0;
extern "C" float DAT_004541EC;
extern "C" unsigned char DAT_004541F0[];

extern "C" int __cdecl sub_0008D1B0(int obj)
{
    int value;
    double f;
    unsigned char flag = *(unsigned char*)DAT_004541F0;
    int result = 1;
    if (((unsigned char)result & flag) == 0) {
        value = *(int*)DAT_004541F0;
        f = (double)cos(DAT_00383DC0);
        *(int*)DAT_004541F0 = value | result;
        DAT_004541EC = (float)f;
    }
    if (!(*(float*)((char*)obj + 4) > DAT_004541EC)) {
        result = 0;
    }
    return result;
}
