// bin: xb
// va: 0x000AB5B0
// what: Returns 1 when either of the two numbers for the given slot is above its threshold, otherwise 0.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039F06C;
extern "C" float DAT_003A48F0;

extern "C" int __fastcall sub_000AB5B0(char* value, int unused, int value2)
{
    if (!(*(float*)((char*)(int)value + value2 * 4 + 1148) > DAT_0039F06C)) {
        if (!(*(float*)((char*)(int)value + value2 * 4 + 1164) > DAT_003A48F0)) {
            return 0;
        }
    }
    return 1;
}
