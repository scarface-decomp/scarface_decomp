// bin: proto
// va: 0x0020B670
// what: Asks each registered entry's handler for a match to the given value and returns the first one found, or zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00464C88;
struct C_0024acd0 { int sub_0024ACD0(unsigned int); };
struct C_0024ad40 { int sub_0024AD40(unsigned int); };

extern "C" int __cdecl sub_0020B670(int value)
{
    int ptr;
    int ptr2;
    int value3;
    int ptr3;
    int result;
    int value2 = DAT_00464C88;
    int index = 0;
    if ((unsigned int)value2 > 0) {
        do {
            ptr = *(int*)((char*)(index * 4) + 0x464c34);
            ptr2 = *(int*)((char*)ptr + 0xc);
            if (ptr2 != 0) {
                value3 = (int)((C_0024ad40*)ptr2)->sub_0024AD40((unsigned int)value);
            } else {
                value3 = value2 | -1;
            }
            ptr3 = *(int*)((char*)ptr + 0xc);
            if (ptr3 != 0) {
                result = (int)((C_0024acd0*)ptr3)->sub_0024ACD0((unsigned int)value3);
                if (result != 0) {
                    return result;
                }
            }
            value2 = DAT_00464C88;
            ++index;
        } while ((unsigned int)index < (unsigned int)value2);
    }
    result = 0;
    return result;
}
