// bin: proto
// va: 0x00081FE0
// what: Opens a gap of the given number of 8-byte entries at a position in a list, if there is room, and fills it from the given values.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_000810A0(...);

extern "C" int __fastcall sub_00081FE0(char* value, int unused, int obj, int value2, int value3)
{
    int result = *(int*)((char*)(int)value + 4);
    int value4 = *(int*)((char*)(int)value + 8);
    int cursor = result + (value2 << 3);
    if ((unsigned int)cursor <= (unsigned int)value4) {
        *(int*)((char*)(int)value + 4) = cursor;
        if (result != obj) {
            do {
                result -= 8;
                cursor -= 8;
                if (cursor != 0) {
                    *(int*)cursor = *(int*)result;
                    *(int*)((char*)cursor + 4) = *(int*)((char*)result + 4);
                }
            } while (result != obj);
        }
        sub_000810A0((unsigned int)obj, (unsigned int)value2, (unsigned int)value3);
        result = obj;
    }
    return result;
}
