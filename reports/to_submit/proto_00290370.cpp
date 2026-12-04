// bin: proto
// va: 0x00290370
// what: Gives an image a palette: allocates a 768-byte table, copies in the given number of three-byte colours and marks the image as palettised.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" void __cdecl sub_0027A660(...);
extern "C" int __cdecl sub_00288DA0(...);

extern "C" void __cdecl sub_00290370(int obj, int obj2, int obj3, int value)
{
    int ptr;
    int value2;
    int value3;
    int value4;
    int value5;
    if (obj != 0) {
        if (obj2 != 0) {
            sub_0027A660((unsigned int)obj, (unsigned int)obj2, (unsigned int)4096, (unsigned int)0);
            ptr = (int)sub_00288DA0((unsigned int)obj, (unsigned int)768);
            *(int*)((char*)obj + 0x114) = ptr;
            memset((void*)ptr, 0, (unsigned int)768);
            memcpy((void*)*(int*)((char*)obj + 0x114), (void*)obj3, (unsigned int)(value + (value << 1)));
            *(int*)((char*)obj2 + 0x10) = *(int*)((char*)obj + 0x114);
            *(unsigned short*)((char*)obj + 0x118) = (unsigned short)value;
            value2 = *(int*)((char*)obj2 + 0xb8);
            *(unsigned short*)((char*)obj2 + 0x14) = (unsigned short)value;
            value3 = *(int*)((char*)obj2 + 8);
            value4 = value2 | 4096;
            value5 = value3 | 8;
            *(int*)((char*)obj2 + 0xb8) = value4;
            *(int*)((char*)obj2 + 8) = value5;
        }
    }
    return;
}
