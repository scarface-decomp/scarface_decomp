// bin: proto
// va: 0x00249100
// what: Copies the oldest controller reading in the ring buffer without removing it; returns false when the buffer is empty.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" bool __fastcall sub_00249100(char* value, int unused, int obj, int value2)
{
    int value3 = *(int*)((char*)(int)value + 0x1c);
    if (value3 == *(int*)((char*)(int)value + 0x20)) {
        return (bool)false;
    }
    memcpy((void*)obj, (void*)*(int*)((char*)*(int*)((char*)(int)value + 0x24) + value3 * 4), (unsigned int)value2);
    return (bool)true;
}
