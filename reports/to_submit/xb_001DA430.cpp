// bin: xb
// va: 0x001DA430
// what: Returns true when either of two enabled entries points to an object whose status bits are set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_001DA430(char* value, int unused)
{
    bool result = false;
    int index = 0;
    int cursor = (int)value + 164;
    do {
        if (*(unsigned char*)((char*)(int)value + index + 172) != 0) {
            result = (*(unsigned char*)((char*)*(int*)cursor + 0x16) & 127) != 0;
            if (result != 0) {
                return result;
            }
        }
        ++index;
        cursor += 4;
    } while (index < 2);
    return result;
}
