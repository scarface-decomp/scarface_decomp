// bin: proto
// va: 0x00026F40
// what: Sets the game object's 4x4 transform and stores its heading angle worked out from the matrix.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
#include <math.h>

extern "C" int __fastcall sub_00026F40(char* value, int unused, int obj)
{
    memcpy((void*)((int)value + 48), (void*)obj, (unsigned int)64);
    *(float*)((char*)(int)value + 0x70) = (float)(double)atan2((double)*(float*)((char*)obj + 4), (double)*(float*)((char*)obj + 0x14));
    return (int)value;
}
