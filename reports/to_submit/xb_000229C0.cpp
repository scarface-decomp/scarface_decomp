// bin: xb
// va: 0x000229C0
// what: Clears a 64-byte name buffer in the object and copies up to 63 characters of the given text into it, returning true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_002FC450(...);

extern "C" bool __fastcall sub_000229C0(char* value, int unused, int value2)
{
    int ptr = (int)value + 28;
    memset((void*)ptr, 0, (unsigned int)64);
    sub_002FC450((unsigned int)ptr, (unsigned int)value2, (unsigned int)63);
    return (bool)true;
}
