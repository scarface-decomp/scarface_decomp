// bin: xb
// va: 0x002E4380
// what: Returns the position of the given 16-bit value in the object's list, or 65535 when it is not there.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_002E4380(char* value, int unused, int value2)
{
    int cursor;
    int value3 = *(unsigned short*)((char*)(int)value + 0x30);
    int result = 0;
    if ((unsigned int)value3 > 0) {
        cursor = *(int*)((char*)(int)value + 0x28);
        do {
            if (*(unsigned short*)cursor == value2) {
                return result;
            }
            ++result;
            cursor += 2;
        } while ((unsigned int)result < (unsigned int)value3);
    }
    result = 65535;
    return result;
}
