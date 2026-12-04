// bin: proto
// va: 0x00021A90
// what: Returns the result of a lookup on the given text, or 0 when the text is missing or empty.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_0020AEB0(...);

extern "C" int __cdecl sub_00021A90(int obj)
{
    int ptr2;
    int ptr = obj;
    if (ptr != 0) {
        ptr2 = (int)strlen((char*)ptr);
        obj = ptr2;
        if (ptr2 != 0) {
            return (int)sub_0020AEB0((unsigned int)ptr);
        }
    }
    return 0;
}
