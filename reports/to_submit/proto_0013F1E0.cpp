// bin: proto
// va: 0x0013F1E0
// what: Sets a mode from 0 to 3, raises a flag and stores the given float; returns false for an out-of-range mode.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_0013F1E0(char* value, int unused, float x, int value2)
{
    if (value2 >= 0) {
        if (value2 < 4) {
            *(int*)((char*)(int)value + 0xb0) = value2;
            *(int*)((char*)(int)value + 0xb4) |= 128;
            *(float*)((char*)(int)value + 0x24c) = x;
            return (bool)true;
        }
    }
    return (bool)false;
}
