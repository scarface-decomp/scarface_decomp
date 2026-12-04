// bin: proto
// va: 0x001F8780
// what: Adds an object to the list unless one with the same id is already there, optionally making this its owner; returns its index or -1.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001f8e40 { int sub_001F8E40(unsigned int, unsigned int); };

extern "C" int __fastcall sub_001F8780(char* value, int unused, int value2, int obj, int value3)
{
    int cursor;
    if (obj == 0) {
        return -1;
    }
    int value4 = *(int*)((char*)(int)value + 0x20);
    int value5 = *(int*)((char*)obj + 8);
    int index = 0;
    if (value4 > 0) {
        cursor = *(int*)((char*)(int)value + 0x24);
        do {
            if (*(int*)((char*)*(int*)cursor + 8) == value5) {
                if (index < 0) {
                    break;
                }
                return index | -1;
            }
            ++index;
            cursor += 4;
        } while (index < value4);
    }
    int result = (int)((C_001f8e40*)((int)value + 28))->sub_001F8E40((unsigned int)value2, (unsigned int)obj);
    if (result >= 0) {
        if ((unsigned char)value3 == 0) {
            *(int*)((char*)obj + 0xc) = (int)value;
        }
    }
    return result;
}
