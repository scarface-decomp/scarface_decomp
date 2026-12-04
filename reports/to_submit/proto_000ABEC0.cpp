// bin: proto
// va: 0x000ABEC0
// what: Copies the 4x4 matrix of the object's linked item into the given buffer, returning true when there is one.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_00011cc0 { int sub_00011CC0(); };
struct C_002b15f0 { int sub_002B15F0(unsigned int); };

extern "C" bool __fastcall sub_000ABEC0(char* value, int unused, int obj)
{
    int ptr = *(int*)(int)value;
    if (ptr != 0) {
        ptr = (int)((C_00011cc0*)*(int*)ptr)->sub_00011CC0();
        if (ptr != 0) {
            memcpy((void*)obj, (void*)(int)((C_002b15f0*)ptr)->sub_002B15F0((unsigned int)0), (unsigned int)64);
            return (bool)true;
        }
    }
    return (bool)false;
}
