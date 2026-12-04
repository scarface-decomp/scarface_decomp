// bin: xb
// va: 0x000988B0
// what: Returns 1 when the given vector's second component is above the cosine of a fixed angle, working that cosine out once.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <math.h>
extern "C" double DAT_003A4878;
extern "C" float DAT_00481BC0;
extern "C" unsigned char DAT_00481BC4[];

extern "C" int __cdecl sub_000988B0(int obj)
{
    int value;
    double f;
    unsigned char flag = *(unsigned char*)DAT_00481BC4;
    int result = 1;
    if (((unsigned char)result & flag) == 0) {
        value = *(int*)DAT_00481BC4;
        f = (double)cos(DAT_003A4878);
        *(int*)DAT_00481BC4 = value | result;
        DAT_00481BC0 = (float)f;
    }
    if (!(*(float*)((char*)obj + 4) > DAT_00481BC0)) {
        result = 0;
    }
    return result;
}
