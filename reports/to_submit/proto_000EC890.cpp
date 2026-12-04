// bin: proto
// va: 0x000EC890
// what: Goes through every 84-byte entry of the object's wrapping buffer and stops each one's part that is active.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ec720 { int sub_000EC720(); };
struct C_00105190 { void sub_00105190(); };
struct C_00105320 { int sub_00105320(); };

extern "C" int __fastcall sub_000EC890(char* value, int unused)
{
    int index2;
    int value3;
    int value4;
    int ptr2;
    int ptr3;
    int ptr = (int)value + 4;
    int result = (int)((C_000ec720*)ptr)->sub_000EC720();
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
            if ((unsigned char)(int)((C_00105320*)ptr3)->sub_00105320() != 0) {
                ((C_00105190*)ptr3)->sub_00105190();
            }
            result = value2;
            ++index;
            index2 += 84;
        } while ((unsigned int)index < (unsigned int)result);
    }
    return result;
}
