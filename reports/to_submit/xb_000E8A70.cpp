// bin: xb
// va: 0x000E8A70
// what: Returns the second float of the given entry (0 to 3) of a four-entry table, or a default value when out of range.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D584;

extern "C" float __fastcall sub_000E8A70(char* value, int unused, int value2)
{
    if (value2 >= 0) {
        if (value2 < 4) {
            return *(float*)((char*)(value2 << 4) + (int)value + 60);
        }
    }
    return DAT_0039D584;
}
