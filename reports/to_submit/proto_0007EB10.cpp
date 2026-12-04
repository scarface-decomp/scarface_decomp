// bin: proto
// va: 0x0007EB10
// what: Sets the object's 4x4 transform, passes it to its linked item and an inner part, then refreshes the object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" void __cdecl sub_000413C0(...);
struct C_0007e6e0 { int sub_0007E6E0(); };
struct C_000abf00 { void sub_000ABF00(unsigned int); };

extern "C" void __fastcall sub_0007EB10(char* value, int unused, int obj)
{
    int v_l64[16];
    int ptr2;
    int value3;
    int ptr = (int)value + 84;
    memcpy((void*)ptr, (void*)obj, (unsigned int)64);
    int value2 = *(int*)((char*)(int)value + 0xbc);
    if (value2 != 0) {
        ptr2 = (int)&v_l64;
        memcpy((void*)ptr2, (void*)obj, (unsigned int)64);
        value3 = (int)&v_l64;
        sub_000413C0((unsigned int)value2, (unsigned int)value3);
    }
    int ptr3 = (int)value + 200;
    ((C_000abf00*)ptr3)->sub_000ABF00((unsigned int)obj);
    ((C_0007e6e0*)(int)value)->sub_0007E6E0();
    return;
}
