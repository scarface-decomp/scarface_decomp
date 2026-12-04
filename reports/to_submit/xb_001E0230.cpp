// bin: xb
// va: 0x001E0230
// what: Returns true when any of the gang spawner's three enabled entries points to an object whose status bits are set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_001E0230(char* value, int unused)
{
    int index2;
    int cursor2;
    bool result = false;
    int index = 0;
    int cursor = (int)value + 120;
    do {
        if (*(unsigned char*)((char*)(int)value + index + 129) != 0) {
            result = (*(unsigned char*)((char*)*(int*)cursor + 0x16) & 127) != 0;
            if (result != 0) {
                return result;
            }
        }
        ++index;
        cursor += 4;
    } while (index < 2);
    if (result == 0) {
        index2 = 0;
        cursor2 = (int)value + 140;
        do {
            if (*(unsigned char*)((char*)(int)value + index2 + 144) != 0) {
                result = (*(unsigned char*)((char*)*(int*)cursor2 + 0x16) & 127) != 0;
                if (result != 0) {
                    return result;
                }
            }
            ++index2;
            cursor2 += 4;
        } while (index2 < 1);
    }
    return result;
}
