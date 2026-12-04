// bin: proto
// va: 0x0019F180
// what: Counts down one of two counters on the object, chosen by a flag, if it is above zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0019F180(char* value, int unused, int value2)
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
