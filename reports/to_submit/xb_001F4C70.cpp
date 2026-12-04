// bin: xb
// va: 0x001F4C70
// what: Multiplies a matrix it works out by its own stored 4x4 matrix and writes the result to the given matrix.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_001f38b0 { void sub_001F38B0(unsigned int); };
struct C_002439b0 { int sub_002439B0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_001F4C70(char* value, int unused, int obj)
{
    int v_l64[16];
    int v_l128[16];
    ((C_001f38b0*)(int)value)->sub_001F38B0((unsigned int)(int)&v_l64);
    memcpy((void*)(int)&v_l128, (void*)((int)value + 52), (unsigned int)64);
    ((C_002439b0*)obj)->sub_002439B0((unsigned int)(int)&v_l64, (unsigned int)(int)&v_l128);
    return;
}
