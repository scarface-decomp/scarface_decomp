// bin: xb
// va: 0x0028D270
// what: Copies the oldest record from the controller's ring buffer without removing it, returning false when it is empty.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" bool __fastcall sub_0028D270(char* value, int unused, int obj, int value2)
{
    int value3 = *(int*)((char*)(int)value + 0x1c);
    if (value3 == *(int*)((char*)(int)value + 0x20)) {
        return (bool)false;
    }
    memcpy((void*)obj, (void*)*(int*)((char*)*(int*)((char*)(int)value + 0x24) + value3 * 4), (unsigned int)value2);
    return (bool)true;
}
