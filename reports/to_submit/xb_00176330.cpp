// bin: xb
// va: 0x00176330
// what: Copies a 4x4 matrix from the linked object into this one at +0x48 and then refreshes it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_001752d0 { void sub_001752D0(); };

extern "C" void __fastcall sub_00176330(char* value, int unused)
{
    memcpy((void*)((int)value + 72), (void*)(*(int*)((char*)(int)value + 0x8c) + 52), (unsigned int)64);
    ((C_001752d0*)(int)value)->sub_001752D0();
    return;
}
