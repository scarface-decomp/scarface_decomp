// bin: proto
// va: 0x0025F240
// what: Copies the given number of 32-bit colour entries into the texture's palette, if it has one.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_0031aae0 { int sub_0031AAE0(unsigned int, unsigned int); };

extern "C" int __fastcall sub_0025F240(char* value, int unused, int value2, int obj)
{
    int result = *(int*)((char*)(int)value + 0x68);
    if (result != 0) {
        result = (int)((C_0031aae0*)(int)value)->sub_0031AAE0((unsigned int)result, (unsigned int)0);
        memcpy((void*)result, (void*)obj, (unsigned int)(value2 << 2));
    }
    return result;
}
