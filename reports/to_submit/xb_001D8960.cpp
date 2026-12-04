// bin: xb
// va: 0x001D8960
// what: Returns true when the spawn point's range is negative, its square exceeds a stored distance value, or its count is above zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001D8960(char* value, int unused)
{
    float f;
    if (!((float)0 > *(float*)((char*)(int)value + 0xdc))) {
        f = *(float*)((char*)(int)value + 0xdc);
        if (!(f * f > *(float*)((char*)(int)value + 0x218))) {
            if (*(int*)((char*)(int)value + 0xf4) <= 0) {
                return 0;
            }
        }
    }
    return 1;
}
