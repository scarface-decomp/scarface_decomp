// bin: proto
// va: 0x00155EF0
// what: Copies a 4x4 matrix from the linked object into the controller at +76, then runs an update.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_001557f0 { void sub_001557F0(); };

extern "C" void __fastcall sub_00155EF0(char* value, int unused)
{
    memcpy((void*)((int)value + 76), (void*)(*(int*)((char*)(int)value + 0x90) + 48), (unsigned int)64);
    ((C_001557f0*)(int)value)->sub_001557F0();
    return;
}
