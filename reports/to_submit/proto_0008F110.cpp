// bin: proto
// va: 0x0008F110
// what: Registers a client in the first free of four time slots, with its period and starting offset, and returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0008F110(char* value, int unused, int value2, float x, float x2)
{
    float f;
    float f2;
    float f3;
    float f4;
    if (value2 != 0) {
        if (*(int*)((char*)(int)value + 4) == 0) {
            *(float*)((char*)(int)value + 8) = x;
            f = x - x2;
            *(int*)((char*)(int)value + 4) = value2;
            *(float*)((char*)(int)value + 0xc) = f;
            return value2;
        }
        if (*(int*)((char*)(int)value + 0x10) == 0) {
            *(float*)((char*)(int)value + 0x14) = x;
            f2 = x - x2;
            *(int*)((char*)(int)value + 0x10) = value2;
            *(float*)((char*)(int)value + 0x18) = f2;
            return value2;
        }
        if (*(int*)((char*)(int)value + 0x1c) == 0) {
            *(float*)((char*)(int)value + 0x20) = x;
            f3 = x - x2;
            *(int*)((char*)(int)value + 0x1c) = value2;
            *(float*)((char*)(int)value + 0x24) = f3;
            return value2;
        }
        if (*(int*)((char*)(int)value + 0x28) == 0) {
            *(float*)((char*)(int)value + 0x2c) = x;
            f4 = x - x2;
            *(int*)((char*)(int)value + 0x28) = value2;
            *(float*)((char*)(int)value + 0x30) = f4;
        }
    }
    return value2;
}
