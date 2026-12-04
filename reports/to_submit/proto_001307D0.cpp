// bin: proto
// va: 0x001307D0
// what: Trims a ring buffer so its count stays below its limit, clearing it entirely when the limit is zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_00130530 { int sub_00130530(unsigned int); };

extern "C" void __fastcall sub_001307D0(char* value, int unused)
{
    unsigned char flag2;
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0xa0);
    if (flag > 0) {
        flag2 = *(unsigned char*)((char*)(int)value + 0xa2);
        if (flag2 <= 0) {
            *(unsigned char*)((char*)(int)value + 0xa0) = 0;
            *(unsigned char*)((char*)(int)value + 0xa1) = 0;
            *(unsigned char*)((char*)(int)value + 0xa2) = 0;
            memset((void*)(int)value, 0, (unsigned int)160);
            return;
        }
        if (flag >= flag2) {
            *(unsigned char*)((char*)(int)value + 0xa0) = (unsigned char)(flag2 - 1);
            *(int*)&flag2 = (int)((C_00130530*)(int)value)->sub_00130530((unsigned int)((int)value + 164));
        }
    }
    return;
}
