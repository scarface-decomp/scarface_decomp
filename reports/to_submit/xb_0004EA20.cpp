// bin: xb
// va: 0x0004EA20
// what: Saves a copy of the object's current 320-byte state block onto its stack of saved states and counts one more.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_0004EA20(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0xc18);
    memcpy((void*)(((value2 + (value2 << 2)) << 6) + (int)value + 536), (void*)((int)value + 168), (unsigned int)320);
    *(int*)((char*)(int)value + 0xc18) = *(int*)((char*)(int)value + 0xc18) + 1;
    return (int)value;
}
