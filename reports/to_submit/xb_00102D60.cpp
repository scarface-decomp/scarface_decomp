// bin: xb
// va: 0x00102D60
// what: Goes through every entry in the object's ring of 84-byte entries and stops the timer in each one that is running.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00102bf0 { int sub_00102BF0(); };
struct C_00120590 { void sub_00120590(); };
struct C_00120860 { int sub_00120860(); };

extern "C" int __fastcall sub_00102D60(char* value, int unused)
{
    int index2;
    int value3;
    int value4;
    int ptr2;
    int ptr3;
    int ptr = (int)value + 4;
    int result = (int)((C_00102bf0*)ptr)->sub_00102BF0();
    int index = 0;
    int value2 = result;
    if ((unsigned int)result > 0) {
        index2 = 0;
        do {
            value3 = *(int*)ptr;
            value4 = (*(int*)((char*)ptr + 0xc) - value3) / 84;
            if (index < value4) {
                ptr2 = value3 + index2;
            } else {
                ptr2 = (index - value4) * 84 + *(int*)((char*)ptr + 8);
            }
            ptr3 = ptr2 + 76;
            if ((unsigned char)(int)((C_00120860*)ptr3)->sub_00120860() != 0) {
                ((C_00120590*)ptr3)->sub_00120590();
            }
            result = value2;
            ++index;
            index2 += 84;
        } while ((unsigned int)index < (unsigned int)result);
    }
    return result;
}
