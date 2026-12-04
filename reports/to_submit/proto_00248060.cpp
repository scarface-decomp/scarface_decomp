// bin: proto
// va: 0x00248060
// what: Sets the camera's matrix from the given one, copies it into its view, marks it current and counts the change.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_00200960 { void sub_00200960(); };

extern "C" int __fastcall sub_00248060(char* value, int unused, int obj)
{
    int ptr = (int)value + 140;
    memcpy((void*)ptr, (void*)obj, (unsigned int)64);
    int ptr2 = (int)value + 76;
    memcpy((void*)ptr2, (void*)ptr, (unsigned int)64);
    int ptr3 = ptr2;
    *(unsigned char*)((char*)(int)value + 0xcc) = 1;
    ((C_00200960*)ptr3)->sub_00200960();
    int result = *(int*)((char*)(int)value + 0xd8) + 1;
    *(int*)((char*)(int)value + 0xd8) = result;
    return result;
}
