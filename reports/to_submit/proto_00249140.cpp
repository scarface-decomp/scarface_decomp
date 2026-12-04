// bin: proto
// va: 0x00249140
// what: Takes the oldest controller reading out of the ring buffer; returns false when the buffer is empty.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" bool __fastcall sub_00249140(char* value, int unused, int obj)
{
    int value2 = *(int*)((char*)(int)value + 0x1c);
    if (value2 == *(int*)((char*)(int)value + 0x20)) {
        return (bool)false;
    }
    memcpy((void*)obj, (void*)*(int*)((char*)*(int*)((char*)(int)value + 0x24) + value2 * 4), (unsigned int)*(int*)((char*)(int)value + 0x18));
    int value3 = *(int*)((char*)(int)value + 0x1c) + 1;
    value3 / *(unsigned int*)((char*)(int)value + 0x14);
    unsigned int value4 = value3 % *(unsigned int*)((char*)(int)value + 0x14);
    bool result = true;
    *(int*)((char*)(int)value + 0x1c) = value4;
    return result;
}
