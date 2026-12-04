// bin: xb
// va: 0x00023CC0
// what: When the given text is not empty, looks it up with another helper and stores the result in a global.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int DAT_00493FB8;
extern "C" int __cdecl sub_000631B0(...);

extern "C" void __cdecl sub_00023CC0(int obj)
{
    int ptr2;
    int ptr = obj;
    if (ptr != 0) {
        ptr2 = (int)strlen((char*)ptr);
        obj = ptr2;
        if (ptr2 != 0) {
            ptr2 = (int)sub_000631B0((unsigned int)ptr);
            DAT_00493FB8 = ptr2;
        }
    }
    return;
}
