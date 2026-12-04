// bin: xb
// va: 0x00114D10
// what: Makes room in an array of 60-byte items by moving the later items up by the given count.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00114D10(char* value, int unused, int value2, int value3)
{
    int index2;
    int ptr;
    int cursor = *(int*)((char*)(int)value + 4);
    int result = value3 * 60 + cursor;
    *(int*)((char*)(int)value + 4) = result;
    int index = result;
    if (cursor != value2) {
        index2 = cursor + 60;
        do {
            cursor -= 60;
            index2 -= 60;
            index -= 60;
            if (index != 0) {
                result = cursor;
                if (cursor != index2) {
                    ptr = index - cursor;
                    do {
                        *(int*)((char*)ptr + result) = *(int*)result;
                        result += 4;
                    } while (result != index2);
                }
            }
        } while (cursor != value2);
    }
    return result;
}
