// bin: proto
// va: 0x002584D0
// what: Copies the particle emitter's 4x4 transform matrix into the given output.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_002584D0(char* value, int unused, int obj)
{
    memcpy((void*)obj, (void*)((int)value + 56), (unsigned int)64);
    return obj;
}
