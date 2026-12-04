// bin: xb
// va: 0x000C6E30
// what: Clears a 48-byte block and a few fields of the object, setting one field to 1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_000C6E30(char* value, int unused)
{
    *(int*)((char*)(int)value + 0x34) = 0;
    *(unsigned char*)((char*)(int)value + 0x38) = 0;
    *(unsigned char*)((char*)(int)value + 0x39) = 0;
    *(int*)((char*)(int)value + 0x30) = 1;
    memset((void*)(int)value, 0, (unsigned int)48);
    return (int)value;
}
