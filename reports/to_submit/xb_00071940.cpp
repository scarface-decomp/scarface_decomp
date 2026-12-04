// bin: xb
// va: 0x00071940
// what: Returns a copy of the first word (up to the first space) of the object's text.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_000694E0(...);
extern "C" int __cdecl sub_002FC2A0(...);
extern "C" void __cdecl sub_002FC450(...);

extern "C" int __cdecl sub_00071940(int unused, int unused2, int obj)
{
    int ptr;
    int value3;
    int value = *(int*)((char*)obj + 4);
    int value2 = (int)sub_002FC2A0((unsigned int)value, (unsigned int)32);
    if (value2 == 0) {
        ptr = *(int*)((char*)obj + 4);
        value3 = (int)strlen((char*)ptr);
    } else {
        value3 = value2 - *(int*)((char*)obj + 4);
    }
    int value4 = value3;
    int ptr2 = (int)sub_000694E0((unsigned int)(value4 + 1));
    int value5 = *(int*)((char*)obj + 4);
    int result = ptr2;
    sub_002FC450((unsigned int)result, (unsigned int)value5, (unsigned int)value4);
    *(unsigned char*)((char*)result + value4) = 0;
    return result;
}
