// bin: xb
// va: 0x000EA340
// what: Sets up an object with default values: several flags set to 1, counters cleared, an index of -1, and a 256-byte block zeroed.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" float DAT_0039D664;
struct C_000eb530 { void sub_000EB530(unsigned int, unsigned int); };

extern "C" int __fastcall sub_000EA340(char* value, int unused)
{
    ((C_000eb530*)(int)value)->sub_000EB530((unsigned int)0, (unsigned int)1065353216);
    float f = DAT_0039D664;
    *(int*)((char*)(int)value + 0x34) = 1;
    *(int*)((char*)(int)value + 0x44) = 1;
    *(int*)((char*)(int)value + 0x48) = 1;
    *(int*)((char*)(int)value + 0x4c) = 1;
    *(int*)((char*)(int)value + 0x28) = 0;
    *(int*)((char*)(int)value + 0x2c) = 0;
    *(int*)((char*)(int)value + 0x40) = 0;
    *(int*)((char*)(int)value + 0x68) = 0;
    *(int*)((char*)(int)value + 0x6c) = 0;
    *(int*)((char*)(int)value + 0x70) = 0;
    *(unsigned char*)((char*)(int)value + 0x174) = 0;
    *(unsigned char*)((char*)(int)value + 0x175) = 0;
    *(unsigned char*)((char*)(int)value + 0x176) = 0;
    *(unsigned char*)((char*)(int)value + 0x177) = 0;
    int ptr = (int)value + 116;
    *(int*)((char*)(int)value + 0x3c) = -1;
    *(float*)((char*)(int)value + 0x54) = f;
    memset((void*)ptr, 0, (unsigned int)256);
    return (int)value;
}
