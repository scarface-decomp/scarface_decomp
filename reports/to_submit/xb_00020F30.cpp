// bin: xb
// va: 0x00020F30
// what: Builds a matrix from the object's own one moved to a point transformed by a looked-up object's matrix, and passes it to a linked object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_0002AC90(...);
extern "C" int __cdecl sub_000486B0(...);
struct C_00243170 { void sub_00243170(unsigned int); };
struct C_002435d0 { void sub_002435D0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00020F30(char* value, int unused)
{
    int v_l64[16];
    int v_l76[3];
    int ptr = (int)sub_0002AC90((unsigned int)*(int*)((char*)(int)value + 0x68));
    if (*(int*)((char*)(int)value + 0x44) != 0) {
        if (ptr != 0) {
            memcpy((void*)(int)&v_l64, (void*)((int)value + 4), (unsigned int)64);
            ((C_002435d0*)(ptr + 52))->sub_002435D0((unsigned int)((int)value + 108), (unsigned int)(int)&v_l76);
            ((C_00243170*)(int)&v_l64)->sub_00243170((unsigned int)(int)&v_l76);
            ptr = (int)sub_000486B0((unsigned int)*(int*)((char*)(int)value + 0x44), (unsigned int)(int)&v_l64);
        }
    }
    return;
}
