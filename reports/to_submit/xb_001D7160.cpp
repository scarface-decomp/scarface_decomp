// bin: xb
// va: 0x001D7160
// what: Lowers the first or the second of two counters by one depending on the flag, never going below zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001D7160(char* value, int unused, int value2)
{
    int result;
    int result2;
    if ((unsigned char)value2 != 0) {
        result = *(int*)((char*)(int)value + 0x2c);
        if (result <= 0) {
            return result;
        }
        result2 = result - 1;
        *(int*)((char*)(int)value + 0x2c) = result2;
        return result2;
    }
    result = *(int*)((char*)(int)value + 0x30);
    if (result > 0) {
        --result;
        *(int*)((char*)(int)value + 0x30) = result;
    }
    return result;
}
