// bin: xb
// va: 0x0015A620
// what: Selects one of four modes, flags it as changed and stores the given value; returns false for a bad mode.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_0015A620(char* value, int unused, float x, int value2)
{
    if (value2 >= 0) {
        if (value2 < 4) {
            *(int*)((char*)(int)value + 0xb0) = value2;
            *(int*)((char*)(int)value + 0xb4) |= 128;
            *(float*)((char*)(int)value + 0x20c) = x;
            return (bool)true;
        }
    }
    return (bool)false;
}
