// bin: proto
// va: 0x0027AA20
// what: Cleans up the given 288-byte record: resets it, frees its extra buffer if it has one, then zeroes it and returns 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" void __cdecl sub_0027A660(...);
extern "C" void __cdecl sub_00288E00(...);

extern "C" int __cdecl sub_0027AA20(int obj, int obj2)
{
    sub_0027A660((unsigned int)obj, (unsigned int)obj2, (unsigned int)32767, (unsigned int)-1);
    if (*(int*)((char*)obj + 0x220) != 0) {
        sub_00288E00((unsigned int)obj, (unsigned int)*(int*)((char*)obj + 0x224));
        *(int*)((char*)obj + 0x224) = 0;
        *(int*)((char*)obj + 0x220) = 0;
    }
    memset((void*)obj2, 0, (unsigned int)288);
    return 0;
}
