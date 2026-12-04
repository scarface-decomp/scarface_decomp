// bin: xb
// va: 0x000D6C70
// what: Copies a 4x4 matrix (64 bytes) into the object at +8 and marks it as set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_000D6C70(char* value, int unused, int obj)
{
    memcpy((void*)((int)value + 8), (void*)obj, (unsigned int)64);
    *(unsigned char*)((char*)(int)value + 0x48) = 1;
    return (int)value;
}
