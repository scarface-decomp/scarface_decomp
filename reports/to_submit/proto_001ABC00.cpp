// bin: proto
// va: 0x001ABC00
// what: Returns true when any of the resource loader's entries has its ready flag set.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_001ABC00(char* value, int unused)
{
    int cursor;
    int value2 = *(int*)((char*)(int)value + 0x7c);
    int index = 0;
    if (value2 > 0) {
        cursor = (int)value + 128;
        do {
            if (*(unsigned char*)((char*)*(int*)cursor + 0x14) != 0) {
                return (bool)true;
            }
            ++index;
            cursor += 4;
        } while (index < value2);
    }
    return (bool)false;
}
