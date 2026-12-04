// bin: xb
// va: 0x000AB670
// what: Stores a number in one of the object's four slots of the second table when the slot index is below 4.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000AB670(char* value, int unused, int value2, float x)
{
    if (value2 < 4) {
        *(float*)((char*)(int)value + value2 * 4 + 1164) = x;
    }
    return value2;
}
