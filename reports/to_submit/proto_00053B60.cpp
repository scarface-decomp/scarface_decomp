// bin: proto
// va: 0x00053B60
// what: Copies a 112-byte block into the object and points each of its 16-byte list entries at that copy.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_00053B60(char* value, int unused, int value2, int unused2, int unused3, int unused4, int unused5, int unused6, int unused7, int unused8, int unused9, int unused10, int unused11, int unused12, int unused13, int unused14, int unused15, int unused16, int unused17, int unused18, int unused19, int unused20, int unused21, int unused22, int unused23, int unused24, int unused25, int unused26, int unused27, int unused28)
{
    int cursor;
    int ptr2;
    int value3 = *(int*)((char*)(int)value + 0x48) - *(int*)((char*)(int)value + 0x44);
    int ptr = (int)value + 80;
    int result = value3 >> 4;
    memcpy((void*)ptr, (void*)(int)&value2, (unsigned int)112);
    if (result > 0) {
        cursor = 0;
        do {
            ptr2 = *(int*)((char*)cursor + *(int*)((char*)(int)value + 0x44));
            cursor += 16;
            --result;
            *(int*)((char*)ptr2 + 0x44) = ptr;
        } while (result != 0);
    }
    return result;
}
