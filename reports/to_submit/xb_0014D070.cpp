// bin: xb
// va: 0x0014D070
// what: Trims a 20-item history buffer to its allowed size, or clears it when the size is zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_0014cdd0 { int sub_0014CDD0(unsigned int); };

extern "C" void __fastcall sub_0014D070(char* value, int unused)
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
            *(int*)&flag2 = (int)((C_0014cdd0*)(int)value)->sub_0014CDD0((unsigned int)((int)value + 164));
        }
    }
    return;
}
