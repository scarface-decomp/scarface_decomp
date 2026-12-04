// bin: xb
// va: 0x00011810
// what: Fills a matrix from the given object's linked source when its mode is 1 and the source exists, otherwise sets the matrix to identity.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_00242eb0 { int sub_00242EB0(); };
struct C_002e43b0 { int sub_002E43B0(unsigned int); };

extern "C" void __fastcall sub_00011810(char* value, int unused, int obj)
{
    int ptr;
    if (*(int*)((char*)(int)value + 0x1c) == 1) {
        ptr = *(int*)((char*)(int)value + 0x18);
        if (ptr == 0) {
            return;
        }
        memcpy((void*)obj, (void*)(int)((C_002e43b0*)ptr)->sub_002E43B0((unsigned int)0), (unsigned int)64);
        return;
    }
    ((C_00242eb0*)obj)->sub_00242EB0();
    return;
}
