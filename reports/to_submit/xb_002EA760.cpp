// bin: xb
// va: 0x002EA760
// what: Sets the object's 4x4 matrix, keeps a second copy run through a matrix routine, marks it changed and updates its linked part.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_0005dd70 { int sub_0005DD70(unsigned int, unsigned int); };
struct C_00243d60 { void sub_00243D60(); };

extern "C" void __fastcall sub_002EA760(char* value, int unused, int obj)
{
    int ptr = (int)value + 32;
    int ptr2 = (int)value + 96;
    memcpy((void*)ptr, (void*)obj, (unsigned int)64);
    memcpy((void*)ptr2, (void*)ptr, (unsigned int)64);
    ((C_00243d60*)ptr2)->sub_00243D60();
    int value2 = *(int*)((char*)(int)value + 0x1c) + 28;
    int ptr3 = (int)value + 4;
    *(unsigned char*)((char*)(int)value + 0xa0) = 1;
    ((C_0005dd70*)ptr3)->sub_0005DD70((unsigned int)ptr, (unsigned int)value2);
    return;
}
