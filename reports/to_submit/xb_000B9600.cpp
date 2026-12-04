// bin: xb
// va: 0x000B9600
// what: Copies the 4x4 matrix of the object's linked item into the given matrix, returning true when there is one.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_00011770 { int sub_00011770(); };
struct C_002e43b0 { int sub_002E43B0(unsigned int); };

extern "C" bool __fastcall sub_000B9600(char* value, int unused, int obj)
{
    int ptr = *(int*)(int)value;
    if (ptr != 0) {
        ptr = (int)((C_00011770*)*(int*)ptr)->sub_00011770();
        if (ptr != 0) {
            memcpy((void*)obj, (void*)(int)((C_002e43b0*)ptr)->sub_002E43B0((unsigned int)0), (unsigned int)64);
            return (bool)true;
        }
    }
    return (bool)false;
}
