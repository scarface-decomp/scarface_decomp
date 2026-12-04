// bin: xb
// va: 0x0028D2B0
// what: Takes the oldest record out of the controller's ring buffer, returning false when it is empty.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" bool __fastcall sub_0028D2B0(char* value, int unused, int obj)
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
