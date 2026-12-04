// bin: proto
// va: 0x00217B60
// what: Stores the sine and cosine of the given angle on the object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <math.h>

extern "C" void __fastcall sub_00217B60(char* value, int unused, float x)
{
    *(float*)((char*)(int)value + 0x44) = (float)(double)sin((double)x);
    *(float*)((char*)(int)value + 0x48) = (float)(double)cos((double)x);
    return;
}
