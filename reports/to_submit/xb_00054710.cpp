// bin: xb
// va: 0x00054710
// what: Copies a 4x4 matrix out of the given object into another.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __stdcall sub_00058900(unsigned int);

extern "C" void __stdcall sub_00054710(int obj, int obj2)
{
    sub_00058900(0);
    memcpy((void*)obj2, (void*)(obj + 8), (unsigned int)64);
    return;
}
