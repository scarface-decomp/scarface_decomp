// bin: xb
// va: 0x00088080
// what: Passes a copy of a 4x4 matrix to the object's linked part when it has one.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_000486B0(...);

extern "C" int __fastcall sub_00088080(char* value, int unused, int obj)
{
    int v_l64[16];
    int result = *(int*)((char*)(int)value + 4);
    if (result != 0) {
        memcpy((void*)(int)&v_l64, (void*)obj, (unsigned int)64);
        result = (int)sub_000486B0((unsigned int)result, (unsigned int)(int)&v_l64);
    }
    return result;
}
