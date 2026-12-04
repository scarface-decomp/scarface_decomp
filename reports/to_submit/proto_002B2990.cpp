// bin: proto
// va: 0x002B2990
// what: Appends a 72-byte record to a fixed-size array when there is room; returns false when it is full.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" bool __fastcall sub_002B2990(char* value, int unused, int obj)
{
    int value2 = *(int*)((char*)(int)value + 8);
    int ptr = *(int*)((char*)(int)value + 4);
    if ((unsigned int)ptr < (unsigned int)value2) {
        *(int*)((char*)(int)value + 4) = ptr + 72;
        if (ptr != 0) {
            memcpy((void*)ptr, (void*)obj, (unsigned int)72);
        }
        return (bool)true;
    }
    return (bool)false;
}
