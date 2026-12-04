// bin: xb
// va: 0x0028CFC0
// what: Copies the given number of bytes from one buffer to another and returns the destination.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __cdecl sub_0028CFC0(int obj, int unused, int obj2, int unused2, int value)
{
    memcpy((void*)obj, (void*)obj2, (unsigned int)value);
    return obj;
}
