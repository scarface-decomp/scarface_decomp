// bin: xb
// va: 0x00197150
// what: Returns true when the given slot of the object's table of floats holds a value above a set amount.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D584;

extern "C" bool __fastcall sub_00197150(char* value, int unused, int value2)
{
    if (value2 != -1) {
        if (*(float*)((char*)(int)value + value2 * 4 + 36) > DAT_0039D584) {
            return (bool)true;
        }
    }
    return (bool)false;
}
