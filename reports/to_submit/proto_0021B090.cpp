// bin: proto
// va: 0x0021B090
// what: Copies one row of pixels into the image being built and moves on to the next row.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_0021B090(char* value, int unused, int obj)
{
    memcpy((void*)*(int*)((char*)(int)value + 0xc), (void*)obj, (unsigned int)(*(int*)((char*)*(int*)((char*)(int)value + 4) + 0xc) << 2));
    int value2 = *(int*)((char*)(int)value + 0xc) + *(int*)((char*)(int)value + 0x14);
    int value3 = *(int*)((char*)(int)value + 0x10) + 1;
    *(int*)((char*)(int)value + 0xc) = value2;
    *(int*)((char*)(int)value + 0x10) = value3;
    return (int)value;
}
