// bin: xb
// va: 0x00043D20
// what: Fills the given number of 112-byte slots with copies of one 112-byte record, returning the end of the filled area.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __cdecl sub_00043D20(int obj, int value, int obj2)
{
    int count;
    int result;
    if (value != 0) {
        count = value;
        result = obj;
        do {
            if (result != 0) {
                memcpy((void*)result, (void*)obj2, (unsigned int)112);
            }
            result += 112;
            --count;
        } while (count != 0);
        return result;
    }
    return obj;
}
