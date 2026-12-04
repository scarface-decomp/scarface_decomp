// bin: proto
// va: 0x00047010
// what: Pushes a copy of the object's current 308-byte state onto its stack of saved states.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_00047010(char* value, int unused)
{
    memcpy((void*)(*(int*)((char*)(int)value + 0xbac) * 308 + (int)value + 524), (void*)((int)value + 168), (unsigned int)308);
    *(int*)((char*)(int)value + 0xbac) = *(int*)((char*)(int)value + 0xbac) + 1;
    return (int)value;
}
