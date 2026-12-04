// bin: proto
// va: 0x000B76E0
// what: Passes a copy of the given 4x4 matrix to the linked item and also to the part at +8.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" void __cdecl sub_000413C0(...);
struct C_000abf00 { int sub_000ABF00(unsigned int); };

extern "C" void __fastcall sub_000B76E0(char* value, int unused, int obj)
{
    int v_l64[16];
    int value2 = *(int*)((char*)(int)value + 4);
    if (value2 != 0) {
        memcpy((void*)(int)&v_l64, (void*)obj, (unsigned int)64);
        sub_000413C0((unsigned int)value2, (unsigned int)(int)&v_l64);
    }
    ((C_000abf00*)((int)value + 8))->sub_000ABF00((unsigned int)obj);
    return;
}
