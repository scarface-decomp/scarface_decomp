// bin: xb
// va: 0x000C5250
// what: Passes a copy of a 4x4 matrix to the object's linked item and stores it in one of its parts.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" void __cdecl sub_000486B0(...);
struct C_000b9640 { int sub_000B9640(unsigned int); };

extern "C" void __fastcall sub_000C5250(char* value, int unused, int obj)
{
    int v_l64[16];
    int value2 = *(int*)((char*)(int)value + 4);
    if (value2 != 0) {
        memcpy((void*)(int)&v_l64, (void*)obj, (unsigned int)64);
        sub_000486B0((unsigned int)value2, (unsigned int)(int)&v_l64);
    }
    ((C_000b9640*)((int)value + 8))->sub_000B9640((unsigned int)obj);
    return;
}
