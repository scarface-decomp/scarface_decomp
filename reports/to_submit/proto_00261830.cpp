// bin: proto
// va: 0x00261830
// what: Stores two given 4x4 matrices in the rendering context.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_00261830(char* value, int unused, int obj, int obj2)
{
    memcpy((void*)((int)value + 92), (void*)obj, (unsigned int)64);
    memcpy((void*)((int)value + 156), (void*)obj2, (unsigned int)64);
    return (int)value;
}
