// bin: proto
// va: 0x00011D30
// what: Writes the object's 4x4 matrix into the output: a linked transform's matrix in mode 1 (if any), otherwise the identity matrix.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_002003c0 { int sub_002003C0(); };
struct C_002b15f0 { int sub_002B15F0(unsigned int); };

extern "C" void __fastcall sub_00011D30(char* value, int unused, int obj)
{
    int ptr;
    if (*(int*)((char*)(int)value + 0x1c) == 1) {
        ptr = *(int*)((char*)(int)value + 0x18);
        if (ptr == 0) {
            return;
        }
        memcpy((void*)obj, (void*)(int)((C_002b15f0*)ptr)->sub_002B15F0((unsigned int)0), (unsigned int)64);
        return;
    }
    ((C_002003c0*)obj)->sub_002003C0();
    return;
}
