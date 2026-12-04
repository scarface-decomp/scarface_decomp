// bin: proto
// va: 0x000C51F0
// what: Copies the given 4x4 matrix into the object and marks it as set.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_000C51F0(char* value, int unused, int obj)
{
    memcpy((void*)((int)value + 8), (void*)obj, (unsigned int)64);
    *(unsigned char*)((char*)(int)value + 0x48) = 1;
    return (int)value;
}
