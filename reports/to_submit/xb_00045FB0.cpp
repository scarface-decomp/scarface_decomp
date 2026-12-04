// bin: xb
// va: 0x00045FB0
// what: Copies a 4x4 matrix passed by value into the slot at the given index of the object's matrix table.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_00045FB0(char* value, int unused, int value2, int value3, int unused2, int unused3, int unused4, int unused5, int unused6, int unused7, int unused8, int unused9, int unused10, int unused11, int unused12, int unused13, int unused14, int unused15, int unused16)
{
    int result = *(int*)((char*)(int)value + 0x38);
    memcpy((void*)*(int*)((char*)result + value2 * 4), (void*)(int)&value3, (unsigned int)64);
    return result;
}
