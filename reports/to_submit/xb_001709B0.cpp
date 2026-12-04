// bin: xb
// va: 0x001709B0
// what: Returns the heading angle of a two-number direction, or a default value when both numbers are zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <math.h>
extern "C" float DAT_0039D584;

extern "C" float __fastcall sub_001709B0(char* value, int unused)
{
    if (!(*(float*)(int)value != (float)0)) {
        if (!(*(float*)((char*)(int)value + 4) != (float)0)) {
            return DAT_0039D584;
        }
    }
    return (float)(double)atan2((double)-*(float*)(int)value, (double)*(float*)((char*)(int)value + 4));
}
