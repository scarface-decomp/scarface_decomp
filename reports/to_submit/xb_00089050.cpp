// bin: xb
// va: 0x00089050
// what: Sets the object's 4x4 matrix, passes a copy to its linked part, updates a second part with it, and refreshes the object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" void __cdecl sub_000486B0(...);
struct C_00088ad0 { int sub_00088AD0(); };
struct C_000b9640 { void sub_000B9640(unsigned int); };

extern "C" void __fastcall sub_00089050(char* value, int unused, int obj)
{
    int v_l64[16];
    int ptr2;
    int value3;
    int ptr = (int)value + 84;
    memcpy((void*)ptr, (void*)obj, (unsigned int)64);
    int value2 = *(int*)((char*)(int)value + 0xc8);
    if (value2 != 0) {
        ptr2 = (int)&v_l64;
        memcpy((void*)ptr2, (void*)obj, (unsigned int)64);
        value3 = (int)&v_l64;
        sub_000486B0((unsigned int)value2, (unsigned int)value3);
    }
    int ptr3 = (int)value + 208;
    ((C_000b9640*)ptr3)->sub_000B9640((unsigned int)obj);
    ((C_00088ad0*)(int)value)->sub_00088AD0();
    return;
}
