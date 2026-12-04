// bin: proto
// va: 0x00021A60
// what: Stores the result of processing the given text in another global, when the text is not empty.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int DAT_00464C30;
extern "C" int __cdecl sub_00058B50(...);

extern "C" void __cdecl sub_00021A60(int obj)
{
    int ptr2;
    int ptr = obj;
    if (ptr != 0) {
        ptr2 = (int)strlen((char*)ptr);
        obj = ptr2;
        if (ptr2 != 0) {
            ptr2 = (int)sub_00058B50((unsigned int)ptr);
            DAT_00464C30 = ptr2;
        }
    }
    return;
}
