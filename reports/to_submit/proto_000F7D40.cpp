// bin: proto
// va: 0x000F7D40
// what: Returns a name from the object's linked record: the second name when the mode is 0 and that name is not empty, otherwise the first.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_000F7D40(char* value, int unused, int value2)
{
    int ptr;
    int ptr2;
    int value3;
    int result;
    if (value2 == 0) {
        ptr = *(int*)((char*)*(int*)((char*)(int)value + 0x78) + 0x54);
        ptr2 = ptr + 84;
        value3 = (int)strlen((char*)ptr2);
        value2 = value3;
        result = ptr + 48;
        if (value3 != 0) {
            result = ptr2;
        }
        return result;
    }
    return *(int*)((char*)*(int*)((char*)(int)value + 0x78) + 0x54) + 48;
}
