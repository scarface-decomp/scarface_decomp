// bin: xb
// va: 0x002E9AF0
// what: Copies a set of vectors and a 3x3 block from the given data into the object, also keeping a second copy of the vectors.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_002E9AF0(char* value, int unused, int obj)
{
    *(int*)((char*)(int)value + 0x1c) = *(int*)obj;
    *(int*)((char*)(int)value + 0x20) = *(int*)((char*)obj + 4);
    *(int*)((char*)(int)value + 0x24) = *(int*)((char*)obj + 8);
    int ptr = obj + 12;
    memcpy((void*)((int)value + 40), (void*)ptr, (unsigned int)36);
    *(int*)((char*)(int)value + 0x4c) = *(int*)((char*)obj + 0x30);
    *(int*)((char*)(int)value + 0x50) = *(int*)((char*)obj + 0x34);
    *(int*)((char*)(int)value + 0x54) = *(int*)((char*)obj + 0x38);
    *(int*)((char*)(int)value + 0x58) = *(int*)obj;
    *(int*)((char*)(int)value + 0x5c) = *(int*)((char*)obj + 4);
    *(int*)((char*)(int)value + 0x60) = *(int*)((char*)obj + 8);
    *(int*)((char*)(int)value + 0x64) = *(int*)ptr;
    *(int*)((char*)(int)value + 0x68) = *(int*)((char*)ptr + 4);
    *(int*)((char*)(int)value + 0x6c) = *(int*)((char*)ptr + 8);
    *(int*)((char*)(int)value + 0x70) = *(int*)((char*)obj + 0x18);
    *(int*)((char*)(int)value + 0x74) = *(int*)((char*)obj + 0x1c);
    *(int*)((char*)(int)value + 0x78) = *(int*)((char*)obj + 0x20);
    return (int)value;
}
