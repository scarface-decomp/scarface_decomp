// bin: proto
// va: 0x000EDAF0
// what: Stores a newly allocated copy of the given text in the object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_00025140(...);

extern "C" bool __fastcall sub_000EDAF0(char* value, int unused, int obj)
{
    int ptr = (int)sub_00025140((unsigned int)((int)strlen((char*)obj) + 1), (unsigned int)10);
    int cursor = obj;
    *(int*)((char*)(int)value + 0x40) = ptr;
    int cursor2 = ptr;
    do {
        *(unsigned char*)&ptr = *(unsigned char*)cursor;
        ++cursor;
        *(unsigned char*)cursor2 = (unsigned char)ptr;
        ++cursor2;
    } while ((unsigned char)ptr != 0);
    return (bool)(unsigned char)ptr;
}
