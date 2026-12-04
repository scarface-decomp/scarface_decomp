// bin: proto
// va: 0x0020CD60
// what: Adds a record of a 4x4 matrix and two values to the object's list of up to 100 entries.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_0020CD60(char* value, int unused, int value2, int unused2, int unused3, int unused4, int unused5, int unused6, int unused7, int unused8, int unused9, int unused10, int unused11, int unused12, int unused13, int unused14, int unused15, int unused16, int value3, int value4)
{
    int value5 = *(int*)((char*)(int)value + 0x4dd8);
    if (value5 < 100) {
        *(unsigned char*)((char*)(value5 * 76) + (int)value + 12328) = 1;
        memcpy((void*)(*(int*)((char*)(int)value + 0x4dd8) * 76 + (int)value + 12332), (void*)(int)&value2, (unsigned int)64);
        *(int*)((char*)(*(int*)((char*)(int)value + 0x4dd8) * 76) + (int)value + 12396) = value3;
        *(int*)((char*)(*(int*)((char*)(int)value + 0x4dd8) * 76) + (int)value + 12400) = value4;
        *(int*)((char*)(int)value + 0x4dd8) = *(int*)((char*)(int)value + 0x4dd8) + 1;
    }
    return (int)value;
}
