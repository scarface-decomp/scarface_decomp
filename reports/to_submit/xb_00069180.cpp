// bin: xb
// va: 0x00069180
// what: Writes a 4-byte value into the object's buffer at its current position and marks the current slot as used.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_00068f90 { void sub_00068F90(unsigned int); };

extern "C" int __fastcall sub_00069180(char* value, int unused, int value2)
{
    int value3 = *(int*)((char*)(int)value + 0x2464) + 4;
    *(int*)((char*)(int)value + 0x2468) = 4;
    ((C_00068f90*)(int)value)->sub_00068F90((unsigned int)value3);
    memcpy((void*)(*(int*)((char*)(int)value + 0x2464) + *(int*)(int)value), (void*)(int)&value2, (unsigned int)*(int*)((char*)(int)value + 0x2468));
    int result = *(int*)((char*)(int)value + 0x246c);
    *(unsigned char*)((char*)result + (int)value + 8280) = 1;
    return result;
}
