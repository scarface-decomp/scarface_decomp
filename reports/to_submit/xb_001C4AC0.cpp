// bin: xb
// va: 0x001C4AC0
// what: Sets three values and a mode on the animation, unless either of the first two values is negative.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_001C4AC0(char* value, int unused, float x, float x2, float x3, int value2)
{
    if (!((float)0 > x)) {
        if (!((float)0 > x2)) {
            *(float*)((char*)(int)value + 0x10) = x2;
            *(float*)((char*)(int)value + 0xc) = x;
            *(float*)((char*)(int)value + 0x14) = x3;
            *(int*)((char*)(int)value + 0x20) = value2;
        }
    }
    return;
}
