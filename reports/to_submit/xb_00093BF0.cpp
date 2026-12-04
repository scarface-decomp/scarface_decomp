// bin: xb
// va: 0x00093BF0
// what: Returns true when any of the object's three-slot groups points to the given entry in a global list.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000903D0(...);
struct C_00090420 { int sub_00090420(); };

extern "C" bool __fastcall sub_00093BF0(char* value, int unused, int value2)
{
    int index;
    int cursor;
    unsigned char flag;
    int value4;
    int ptr = (int)((C_00090420*)(int)value)->sub_00090420();
    int value3 = (*(int*)((char*)ptr + 4) - *(int*)ptr) >> 2;
    int ptr2 = 0;
    if ((unsigned int)value3 > 0) {
        index = (int)value + 12;
        do {
            cursor = 0;
            do {
                flag = *(unsigned char*)((char*)cursor + index);
                if (flag != 255) {
                    value4 = *(int*)((char*)*(int*)(int)sub_000903D0((unsigned int)1) + flag * 4);
                    if (value4 != 0 && value4 == value2) {
                        return (bool)true;
                    }
                }
                ++cursor;
            } while (cursor < 3);
            ptr = ptr2 + 1;
            index += 3;
            ptr2 = ptr;
        } while ((unsigned int)ptr < (unsigned int)value3);
    }
    return (bool)false;
}
