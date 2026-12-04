// bin: proto
// va: 0x000FB820
// what: Inserts the given number of copies of a value at a position in a list of pointers, if there is room.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000FB820(char* value, int unused, int obj, int value2, int obj2)
{
    int cursor2;
    int cursor3;
    int count;
    int result = *(int*)((char*)(int)value + 4);
    int value3 = *(int*)((char*)(int)value + 8);
    int cursor = result + (value2 << 2);
    if ((unsigned int)cursor <= (unsigned int)value3) {
        cursor2 = result;
        result = obj;
        *(int*)((char*)(int)value + 4) = cursor;
        if (cursor2 != result) {
            do {
                cursor2 -= 4;
                cursor -= 4;
                if (cursor != 0) {
                    *(int*)cursor = *(int*)cursor2;
                }
            } while (cursor2 != result);
        }
        cursor3 = result;
        if (value2 != 0) {
            count = value2;
            do {
                if (cursor3 != 0) {
                    *(int*)cursor3 = *(int*)obj2;
                }
                cursor3 += 4;
                --count;
            } while (count != 0);
        }
    }
    return result;
}
