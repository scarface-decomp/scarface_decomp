// bin: xb
// va: 0x000CC3F0
// what: Stores a number in two tables of the object at the given slot when the slot is in range.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000CC3F0(char* value, int unused, int value2, float x)
{
    if (value2 >= 0) {
        if (value2 + 8 < 16) {
            *(float*)((char*)(int)value + value2 * 4 + 540) = x;
            *(float*)((char*)(int)value + value2 * 4 + 572) = x;
        }
    }
    return value2;
}
