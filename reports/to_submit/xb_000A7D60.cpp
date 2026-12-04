// bin: xb
// va: 0x000A7D60
// what: Works out an output matrix from the given one, combined with a bone's matrix from the second object when a bone index is set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_002434d0 { int sub_002434D0(); };
struct C_002439b0 { void sub_002439B0(unsigned int, unsigned int); };

extern "C" bool __fastcall sub_000A7D60(char* value, int unused, int obj, int obj2, int obj3)
{
    int value2 = *(int*)(int)value;
    if (value2 < 0) {
        memcpy((void*)obj3, (void*)obj, (unsigned int)64);
        return (bool)true;
    }
    ((C_002439b0*)obj3)->sub_002439B0((unsigned int)((value2 << 6) + *(int*)((char*)obj2 + 0x10)), (unsigned int)obj);
    ((C_002434d0*)obj3)->sub_002434D0();
    return (bool)true;
}
