// bin: proto
// va: 0x00142EF0
// what: Returns true when the object's state is 3, 4, 5 or 6 and the flag at +0x50 is clear.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_00142EF0(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x30);
    if (value2 != 0) {
        if (*(unsigned char*)((char*)(int)value + 0x50) == 0) {
            if (value2 == 3 || !(value2 != 4 && (value2 != 5 && value2 != 6))) {
                return (bool)true;
            }
        }
    }
    return (bool)false;
}
