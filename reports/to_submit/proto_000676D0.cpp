// bin: proto
// va: 0x000676D0
// what: When the text starts with a marker byte of 1, returns a new copy of what follows up to the first space; otherwise returns the text itself.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_0005F150(...);
extern "C" int __cdecl sub_002C9560(...);
extern "C" void __cdecl sub_002C9710(...);

extern "C" int __cdecl sub_000676D0(int unused, int unused2, int obj)
{
    int value;
    int value2;
    int ptr;
    int value3;
    int ptr2;
    int result = *(int*)((char*)obj + 4);
    if (*(unsigned char*)result == 1) {
        value = (int)sub_002C9560((unsigned int)result, (unsigned int)32);
        if (value != 0) {
            value2 = value - *(int*)((char*)obj + 4);
        } else {
            value2 = (int)strlen((char*)*(int*)((char*)obj + 4)) + 1;
        }
        ptr = (int)sub_0005F150((unsigned int)value2);
        value3 = *(int*)((char*)obj + 4);
        ptr2 = ptr;
        sub_002C9710((unsigned int)ptr2, (unsigned int)(value3 + 1), (unsigned int)(value2 + -1));
        *(unsigned char*)((char*)ptr2 + value2 - 1) = 0;
        result = ptr2;
    }
    return result;
}
