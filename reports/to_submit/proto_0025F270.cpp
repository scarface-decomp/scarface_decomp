// bin: proto
// va: 0x0025F270
// what: Copies the texture's 256-entry palette into the given buffer, if it has one, and returns 256.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_0031aae0 { int sub_0031AAE0(unsigned int, unsigned int); };

extern "C" int __fastcall sub_0025F270(char* value, int unused, int obj)
{
    int value2 = *(int*)((char*)(int)value + 0x68);
    if (value2 != 0) {
        memcpy((void*)obj, (void*)(int)((C_0031aae0*)(int)value)->sub_0031AAE0((unsigned int)value2, (unsigned int)0), (unsigned int)1024);
    }
    return 256;
}
