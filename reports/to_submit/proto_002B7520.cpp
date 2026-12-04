// bin: proto
// va: 0x002B7520
// what: Sets the physics object's 4x4 transform, keeps a second converted copy of it and updates its bounds.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_00053790 { int sub_00053790(unsigned int, unsigned int); };
struct C_00201200 { void sub_00201200(); };

extern "C" void __fastcall sub_002B7520(char* value, int unused, int obj)
{
    int ptr = (int)value + 32;
    int ptr2 = (int)value + 96;
    memcpy((void*)ptr, (void*)obj, (unsigned int)64);
    memcpy((void*)ptr2, (void*)ptr, (unsigned int)64);
    ((C_00201200*)ptr2)->sub_00201200();
    int value2 = *(int*)((char*)(int)value + 0x1c) + 28;
    int ptr3 = (int)value + 4;
    *(unsigned char*)((char*)(int)value + 0xa0) = 1;
    ((C_00053790*)ptr3)->sub_00053790((unsigned int)ptr, (unsigned int)value2);
    return;
}
