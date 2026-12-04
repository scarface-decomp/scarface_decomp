// bin: xb
// va: 0x002D8180
// what: Writes the WMA stream's available amount into the output and returns true when decoding has finished or the data is ready.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_002D8180(char* value, int unused, int obj)
{
    int value2;
    bool result;
    if (*(int*)((char*)(int)value + 0x10) == 7) {
        value2 = *(int*)((char*)(int)value + 0x104);
        *(int*)obj = value2;
        result = true;
        return result;
    }
    int value3 = *(int*)((char*)(int)value + 0x20);
    *(int*)obj = value3;
    bool result2 = *(int*)((char*)(int)value + 0x38) == 3;
    return result2;
}
