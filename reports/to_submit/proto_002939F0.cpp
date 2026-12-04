// bin: proto
// va: 0x002939F0
// what: Reads the given number of bytes from a memory buffer stream when it is in read mode and has enough left; returns true on success.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" bool __cdecl sub_002939F0(int obj, int obj2, int value)
{
    if (*(unsigned char*)((char*)obj + 0x2c) != 0) {
        return (bool)false;
    }
    int value2 = *(int*)((char*)obj + 0x24) + *(int*)((char*)obj + 0x20);
    int ptr = *(int*)((char*)obj + 0x28);
    if ((unsigned int)(value2 - ptr) < (unsigned int)value) {
        return (bool)false;
    }
    memcpy((void*)obj2, (void*)ptr, (unsigned int)value);
    *(int*)((char*)obj + 0x28) = *(int*)((char*)obj + 0x28) + value;
    return (bool)true;
}
