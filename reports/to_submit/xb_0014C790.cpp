// bin: xb
// va: 0x0014C790
// what: Clears a 20-item history buffer and its count, start and size bytes.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_0014C790(char* value, int unused)
{
    *(unsigned char*)((char*)(int)value + 0xa0) = 0;
    *(unsigned char*)((char*)(int)value + 0xa1) = 0;
    *(unsigned char*)((char*)(int)value + 0xa2) = 0;
    memset((void*)(int)value, 0, (unsigned int)160);
    return 0;
}
