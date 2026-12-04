// bin: xb
// va: 0x000D7840
// what: Combines the given matrix with a joint's rotation-only matrix and its inverse from the character's skeleton, writing the result back into the given matrix.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_002439b0 { int sub_002439B0(unsigned int, unsigned int); };
struct C_00243d60 { void sub_00243D60(); };

extern "C" int __fastcall sub_000D7840(char* value, int unused, int value2, int obj)
{
    int v_l128[16];
    int v_l64[16];
    int v_l192[16];
    int ptr;
    int value3;
    int ptr2;
    int result = *(int*)(int)value;
    if (result != 0) {
        result = *(int*)((char*)*(int*)((char*)result + 0x178) + 0x13c);
        if (result != 0) {
            memcpy((void*)(int)&v_l128, (void*)(((int)*(unsigned short*)((char*)*(int*)((char*)result + 0x24) + value2 * 2) << 6) + *(int*)((char*)result + 0x18)), (unsigned int)64);
            *(float*)&v_l128[12] = (float)0;
            *(float*)&v_l128[13] = (float)0;
            *(float*)&v_l128[14] = (float)0;
            memcpy((void*)(int)&v_l64, (void*)(int)&v_l128, (unsigned int)64);
            ((C_00243d60*)(int)&v_l64)->sub_00243D60();
            memcpy((void*)(int)&v_l192, (void*)(int)&v_l128, (unsigned int)64);
            ptr = (int)&v_l192;
            ((C_002439b0*)ptr)->sub_002439B0((unsigned int)ptr, (unsigned int)obj);
            value3 = (int)&v_l64;
            ptr2 = (int)&v_l192;
            result = (int)((C_002439b0*)ptr2)->sub_002439B0((unsigned int)ptr2, (unsigned int)value3);
            memcpy((void*)obj, (void*)(int)&v_l192, (unsigned int)64);
        }
    }
    return result;
}
