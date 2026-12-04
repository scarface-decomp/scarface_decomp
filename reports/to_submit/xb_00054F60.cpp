// bin: xb
// va: 0x00054F60
// what: Sets the character renderable's 4x4 transform matrix and marks it as changed.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_00054F60(char* value, int unused, int obj)
{
    memcpy((void*)((int)value + 20), (void*)obj, (unsigned int)64);
    *(unsigned char*)((char*)(int)value + 0x81) = (unsigned char)(*(unsigned char*)((char*)(int)value + 0x81) | 2);
    return (int)value;
}
