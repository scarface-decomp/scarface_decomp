// bin: proto
// va: 0x00067740
// what: Returns a new buffer, twice the text's length, holding the text as converted by a helper.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_0005F150(...);
extern "C" void __cdecl sub_0006B2E0(...);

extern "C" int __cdecl sub_00067740(int unused, int unused2, int obj)
{
    int value = (int)strlen((char*)*(int*)((char*)obj + 4));
    int value2 = (int)sub_0005F150((unsigned int)(value + value + 1));
    int value3 = *(int*)((char*)obj + 4);
    int result = value2;
    sub_0006B2E0((unsigned int)result, (unsigned int)value3);
    return result;
}
