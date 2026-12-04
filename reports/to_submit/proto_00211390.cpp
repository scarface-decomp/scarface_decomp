// bin: proto
// va: 0x00211390
// what: Copies a 4x4 matrix from a global renderer, transforms it and passes it with a value to the given object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" unsigned char DAT_00464CA0[];
struct C_00200960 { void sub_00200960(); };
struct C_002016d0 { int sub_002016D0(unsigned int, unsigned int); };
struct C_00211d50 { int sub_00211D50(); };

extern "C" void __stdcall sub_00211390(int value, int obj)
{
    int v_l64[16];
    memcpy((void*)(int)&v_l64, (void*)(int)((C_00211d50*)*(int*)*(int*)DAT_00464CA0)->sub_00211D50(), (unsigned int)64);
    ((C_00200960*)(int)&v_l64)->sub_00200960();
    ((C_002016d0*)obj)->sub_002016D0((unsigned int)value, (unsigned int)(int)&v_l64);
    return;
}
