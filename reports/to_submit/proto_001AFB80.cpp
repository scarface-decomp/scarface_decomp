// bin: proto
// va: 0x001AFB80
// what: Inserts a value into an array at the given position, shifting later entries up, if there is room.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001AFB80(char* value, int unused, int obj, int obj2)
{
    int cursor2;
    int result = *(int*)((char*)(int)value + 4);
    int value2 = *(int*)((char*)(int)value + 8);
    int cursor = result + 4;
    if ((unsigned int)cursor <= (unsigned int)value2) {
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
        if (result != 0) {
            *(int*)result = *(int*)obj2;
        }
    }
    return result;
}
