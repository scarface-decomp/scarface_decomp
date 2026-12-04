// bin: proto
// va: 0x00262960
// what: Copies eight 124-byte entries and two trailing values from another object of the same kind into this one.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_00262960(char* value, int unused, int obj)
{
    memcpy((void*)((int)value + 4), (void*)(obj + 4), (unsigned int)124);
    memcpy((void*)((int)value + 128), (void*)(obj + 128), (unsigned int)124);
    memcpy((void*)((int)value + 252), (void*)(obj + 252), (unsigned int)124);
    memcpy((void*)((int)value + 376), (void*)(obj + 376), (unsigned int)124);
    memcpy((void*)((int)value + 500), (void*)(obj + 500), (unsigned int)124);
    memcpy((void*)((int)value + 624), (void*)(obj + 624), (unsigned int)124);
    memcpy((void*)((int)value + 748), (void*)(obj + 748), (unsigned int)124);
    memcpy((void*)((int)value + 872), (void*)(obj + 872), (unsigned int)124);
    *(int*)((char*)(int)value + 0x3e4) = *(int*)((char*)obj + 0x3e4);
    *(int*)((char*)(int)value + 0x3e8) = *(int*)((char*)obj + 0x3e8);
    return (int)value;
}
