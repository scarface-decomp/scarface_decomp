// bin: proto
// va: 0x0009B240
// what: Returns true when the given value lies inside the object's range shrunk at each end by the given percentage of a margin.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_0009B240(char* value, int unused, int value2, int value3)
{
    int value4 = *(int*)((char*)(int)value + 0x4c) * value3 / 100;
    if (value2 >= *(int*)((char*)(int)value + 0x3c) + value4) {
        if (value2 <= *(int*)((char*)(int)value + 0x48) - value4) {
            return (bool)true;
        }
    }
    return (bool)false;
}
