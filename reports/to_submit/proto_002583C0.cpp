// bin: proto
// va: 0x002583C0
// what: Writes the sprite particle emitter's transform, combined with its extra matrix, into the given 4x4 matrix.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_00200e50 { void sub_00200E50(unsigned int, unsigned int); };

extern "C" int __fastcall sub_002583C0(char* value, int unused, int obj)
{
    int v_l64[16];
    ((C_00200e50*)(int)&v_l64)->sub_00200E50((unsigned int)((int)value + 56), (unsigned int)((int)value + 232));
    memcpy((void*)obj, (void*)(int)&v_l64, (unsigned int)64);
    return obj;
}
