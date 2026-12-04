// bin: proto
// va: 0x00085630
// what: Removes the given value from a global list if present, returning true when it was found.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00453F2C;

extern "C" bool __cdecl sub_00085630(int value)
{
    int cursor2;
    int ptr2;
    int ptr = DAT_00453F2C;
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
