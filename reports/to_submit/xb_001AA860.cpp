// bin: xb
// va: 0x001AA860
// what: Stores the given text at +0x34, or clears it when the text is null or empty.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" void __fastcall sub_001AA860(char* value, int unused, int obj)
{
    int ptr2;
    int ptr = obj;
    if (ptr != 0) {
        ptr2 = (int)strlen((char*)ptr);
        obj = ptr2;
        if (ptr2 != 0) {
            *(int*)((char*)(int)value + 0x34) = ptr;
            return;
        }
    }
    *(int*)((char*)(int)value + 0x34) = 0;
    return;
}
