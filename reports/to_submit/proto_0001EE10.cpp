// bin: proto
// va: 0x0001EE10
// what: Places the object's attached item: copies the object's matrix, offsets it by a point from a linked transform and applies it to the item.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_00028120(...);
extern "C" int __cdecl sub_000413C0(...);
struct C_00200680 { void sub_00200680(unsigned int); };
struct C_00200ae0 { void sub_00200AE0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_0001EE10(char* value, int unused)
{
    int v_l64[16];
    int v_l76[3];
    int ptr = (int)sub_00028120((unsigned int)*(int*)((char*)(int)value + 0x68));
    if (*(int*)((char*)(int)value + 0x44) != 0) {
        if (ptr != 0) {
            memcpy((void*)(int)&v_l64, (void*)((int)value + 4), (unsigned int)64);
            ((C_00200ae0*)(ptr + 48))->sub_00200AE0((unsigned int)((int)value + 108), (unsigned int)(int)&v_l76);
            ((C_00200680*)(int)&v_l64)->sub_00200680((unsigned int)(int)&v_l76);
            ptr = (int)sub_000413C0((unsigned int)*(int*)((char*)(int)value + 0x44), (unsigned int)(int)&v_l64);
        }
    }
    return;
}
