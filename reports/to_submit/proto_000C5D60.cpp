// bin: proto
// va: 0x000C5D60
// what: Transforms the given 4x4 matrix by a skeleton joint's rotation, then by the inverse of that rotation.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_00200e50 { int sub_00200E50(unsigned int, unsigned int); };
struct C_00201200 { void sub_00201200(); };

extern "C" void __fastcall sub_000C5D60(char* value, int unused, int value2, int obj)
{
    int v_l128[16];
    int v_l64[16];
    int v_l192[16];
    int ptr = *(int*)((char*)*(int*)((char*)*(int*)(int)value + 0x180) + 0x148);
    memcpy((void*)(int)&v_l128, (void*)(((int)*(unsigned short*)((char*)*(int*)((char*)ptr + 0x24) + value2 * 2) << 6) + *(int*)((char*)ptr + 0x18)), (unsigned int)64);
    *(float*)&v_l128[12] = (float)0;
    *(float*)&v_l128[13] = (float)0;
    *(float*)&v_l128[14] = (float)0;
    memcpy((void*)(int)&v_l64, (void*)(int)&v_l128, (unsigned int)64);
    ((C_00201200*)(int)&v_l64)->sub_00201200();
    memcpy((void*)(int)&v_l192, (void*)(int)&v_l128, (unsigned int)64);
    int ptr2 = (int)&v_l192;
    ((C_00200e50*)ptr2)->sub_00200E50((unsigned int)ptr2, (unsigned int)obj);
    int value3 = (int)&v_l64;
    int ptr3 = (int)&v_l192;
    ((C_00200e50*)ptr3)->sub_00200E50((unsigned int)ptr3, (unsigned int)value3);
    memcpy((void*)obj, (void*)(int)&v_l192, (unsigned int)64);
    return;
}
