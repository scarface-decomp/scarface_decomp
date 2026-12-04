// bin: xb
// va: 0x000A7110
// what: Returns true when the given value lies inside the object's range after trimming a percentage off both ends.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_000A7110(char* value, int unused, int value2, int value3)
{
    int value4 = *(int*)((char*)(int)value + 0x4c) * value3 / 100;
    if (value2 >= *(int*)((char*)(int)value + 0x3c) + value4) {
        if (value2 <= *(int*)((char*)(int)value + 0x48) - value4) {
            return (bool)true;
        }
    }
    return (bool)false;
}
