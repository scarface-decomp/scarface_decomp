// bin: proto
// va: 0x002490B0
// what: Adds one controller reading to the end of a ring buffer, dropping the oldest when it is full.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_002490B0(char* value, int unused, int obj)
{
    int value5;
    memcpy((void*)*(int*)((char*)*(int*)((char*)(int)value + 0x24) + *(int*)((char*)(int)value + 0x20) * 4), (void*)obj, (unsigned int)*(int*)((char*)(int)value + 0x18));
    int value2 = *(int*)((char*)(int)value + 0x20);
    int value3 = *(int*)((char*)(int)value + 0x14);
    unsigned int value4 = (value2 + 1) % (unsigned int)value3;
    int result = *(int*)((char*)(int)value + 0x1c);
    *(int*)((char*)(int)value + 0x20) = value4;
    if ((int)value4 == result) {
        value5 = result + 1;
        *(unsigned int*)&result = value5 / (unsigned int)value3;
        *(int*)((char*)(int)value + 0x1c) = value5 % (unsigned int)value3;
    }
    return result;
}
