// bin: proto
// va: 0x0021E050
// what: Stores a value on the object and copies it into every one of its 24-byte entries.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0021E050(char* value, int unused, int value2)
{
    int cursor;
    int value5;
    int value6;
    int value7;
    int value8;
    int value3 = *(int*)((char*)(int)value + 0x38);
    *(int*)((char*)(int)value + 0x48) = value2;
    int value4 = value3 << 2;
    int result = 0;
    if (value4 > 0) {
        cursor = 0;
        do {
            value5 = *(int*)((char*)(int)value + 0x3c);
            value6 = *(int*)((char*)(int)value + 0x48);
            *(int*)((char*)cursor + value5 + 12) = value6;
            value7 = *(int*)((char*)(int)value + 0x38);
            result = result + 1;
            value8 = value7 << 2;
            cursor = cursor + 24;
        } while (result < value8);
    }
    return result;
}
