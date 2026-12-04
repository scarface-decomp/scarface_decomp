// bin: xb
// va: 0x00071A50
// what: When the object's text starts with a marker byte, returns a copy of the word after the marker, up to the first space.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_000694E0(...);
extern "C" int __cdecl sub_002FC2A0(...);
extern "C" void __cdecl sub_002FC450(...);

extern "C" int __cdecl sub_00071A50(int unused, int unused2, int obj)
{
    int value;
    int value2;
    int ptr;
    int value3;
    int ptr2;
    int result = *(int*)((char*)obj + 4);
    if (*(unsigned char*)result == 1) {
        value = (int)sub_002FC2A0((unsigned int)result, (unsigned int)32);
        if (value != 0) {
            value2 = value - *(int*)((char*)obj + 4);
        } else {
            value2 = (int)strlen((char*)*(int*)((char*)obj + 4)) + 1;
        }
        ptr = (int)sub_000694E0((unsigned int)value2);
        value3 = *(int*)((char*)obj + 4);
        ptr2 = ptr;
        sub_002FC450((unsigned int)ptr2, (unsigned int)(value3 + 1), (unsigned int)(value2 + -1));
        *(unsigned char*)((char*)ptr2 + value2 - 1) = 0;
        result = ptr2;
    }
    return result;
}
