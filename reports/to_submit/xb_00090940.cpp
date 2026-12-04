// bin: xb
// va: 0x00090940
// what: Removes the given item from a global list, returning true when it was found.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00481B20;

extern "C" bool __cdecl sub_00090940(int value)
{
    int cursor2;
    int ptr2;
    int ptr = DAT_00481B20;
    int cursor = *(int*)ptr;
    int value2 = *(int*)((char*)ptr + 4);
    if (cursor != value2) {
        do {
            if (*(int*)cursor == value) {
                cursor2 = cursor + 4;
                if (cursor2 != value2) {
                    ptr2 = cursor - cursor2;
                    do {
                        *(int*)((char*)ptr2 + cursor2) = *(int*)cursor2;
                        cursor2 += 4;
                    } while (cursor2 != value2);
                }
                *(int*)((char*)ptr + 4) += -4;
                return (bool)true;
            }
            cursor += 4;
        } while (cursor != value2);
    }
    return (bool)false;
}
