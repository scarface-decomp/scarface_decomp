// bin: proto
// va: 0x00036F50
// what: Finds the given key in the object's index table and works out the entry's local number from a second table; true when it is in range.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_00036F50(char* value, int unused, int obj, int value2, int value3, int obj2)
{
    int ptr;
    int value5;
    int cursor;
    int value6;
    int value7;
    int ptr2;
    int value8;
    *(int*)obj2 = -1;
    int value4 = *(unsigned short*)((char*)(int)value + 0xc);
    int index = 0;
    if (value4 > 0) {
        ptr = *(int*)((char*)(int)value + 0x10);
        value5 = *(int*)((char*)obj + 8);
        cursor = ptr;
        do {
            if (*(int*)cursor == value5) {
                value6 = *(unsigned short*)((char*)ptr + index * 8 + 4);
                if (index < value4 - 1) {
                    value7 = *(unsigned short*)((char*)ptr + index * 8 + 12);
                } else {
                    value7 = *(unsigned short*)((char*)(int)value + 0xe);
                }
                if (value6 < 0) {
                    break;
                }
                ptr2 = *(int*)((char*)(int)value + 0x14);
                value8 = value2 + value6;
                index = *(unsigned short*)((char*)ptr2 + (value3 + ((value8 + (value8 << 2)) << 1)) * 2 + 12);
                *(int*)obj2 = index;
                if (index >= value7) {
                    break;
                }
                *(int*)obj2 = index - value6;
                return (bool)true;
            }
            ++index;
            cursor += 8;
        } while (index < value4);
    }
    return (bool)false;
}
