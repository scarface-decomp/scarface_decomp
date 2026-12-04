// bin: proto
// va: 0x0023C160
// what: Adds the given item to the object's single slot if it is free; returns whether it was added.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_0023C160(char* value, int unused, int value2)
{
    int value3;
    if (value2 != 0) {
        value3 = *(int*)((char*)(int)value + 0x8c);
        if (value3 < 1) {
            *(int*)((char*)(int)value + value3 * 4 + 144) = value2;
            *(int*)((char*)(int)value + 0x8c) += 1;
            return (bool)true;
        }
    }
    return (bool)false;
}
