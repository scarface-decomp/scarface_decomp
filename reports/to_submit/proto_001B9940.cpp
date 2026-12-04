// bin: proto
// va: 0x001B9940
// what: Gets a matrix from the object, copies its own 4x4 matrix, and passes both to another object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_001b8eb0 { void sub_001B8EB0(unsigned int); };
struct C_00200e50 { int sub_00200E50(unsigned int, unsigned int); };

extern "C" void __fastcall sub_001B9940(char* value, int unused, int obj)
{
    int v_l64[16];
    int v_l128[16];
    ((C_001b8eb0*)(int)value)->sub_001B8EB0((unsigned int)(int)&v_l64);
    memcpy((void*)(int)&v_l128, (void*)((int)value + 48), (unsigned int)64);
    ((C_00200e50*)obj)->sub_00200E50((unsigned int)(int)&v_l64, (unsigned int)(int)&v_l128);
    return;
}
