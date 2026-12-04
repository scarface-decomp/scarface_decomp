// bin: proto
// va: 0x001F7EA0
// what: Returns true when any of the list's 20-byte entries has a non-zero value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_001F7EA0(char* value, int unused)
{
    int cursor;
    int value2 = *(int*)(int)value;
    int index = 0;
    if (value2 > 0) {
        cursor = *(int*)((char*)(int)value + 8) + 8;
        do {
            if (*(int*)cursor != 0) {
                return (bool)true;
            }
            ++index;
            cursor += 20;
        } while (index < value2);
    }
    return (bool)false;
}
