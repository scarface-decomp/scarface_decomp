// bin: proto
// va: 0x0009BE90
// what: Builds a 4x4 matrix: copies the given one when the object has no index, otherwise combines it with the indexed matrix from a table; returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_002009e0 { int sub_002009E0(); };
struct C_00200e50 { void sub_00200E50(unsigned int, unsigned int); };

extern "C" bool __fastcall sub_0009BE90(char* value, int unused, int obj, int obj2, int obj3)
{
    int value2 = *(int*)(int)value;
    if (value2 < 0) {
        memcpy((void*)obj3, (void*)obj, (unsigned int)64);
        return (bool)true;
    }
    ((C_00200e50*)obj3)->sub_00200E50((unsigned int)((value2 << 6) + *(int*)((char*)obj2 + 0x10)), (unsigned int)obj);
    ((C_002009e0*)obj3)->sub_002009E0();
    return (bool)true;
}
