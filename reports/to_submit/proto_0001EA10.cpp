// bin: proto
// va: 0x0001EA10
// what: Sets the object's 4x4 matrix and passes it on to its two linked objects when they exist.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_000126B0(...);
extern "C" int __cdecl sub_000413C0(...);

extern "C" int __fastcall sub_0001EA10(char* value, int unused, int obj)
{
    int result = *(int*)((char*)(int)value + 0x44);
    int ptr = (int)value + 4;
    memcpy((void*)ptr, (void*)obj, (unsigned int)64);
    if (result != 0) {
        result = (int)sub_000413C0((unsigned int)result, (unsigned int)ptr);
    }
    int value2 = *(int*)((char*)(int)value + 0x48);
    if (value2 != 0) {
        result = (int)sub_000126B0((unsigned int)value2, (unsigned int)ptr);
    }
    return result;
}
