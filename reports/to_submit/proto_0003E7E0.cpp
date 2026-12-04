// bin: proto
// va: 0x0003E7E0
// what: Fills an array with the given number of copies of a 112-byte record and returns the end of the array.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __cdecl sub_0003E7E0(int obj, int value, int obj2)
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
