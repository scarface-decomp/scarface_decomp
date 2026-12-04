// bin: proto
// va: 0x0016FB70
// what: Stores the given value at +0x2C unless it is zero; returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0016FB70(char* value, int unused, int value2)
{
    if (value2 != 0) {
        *(int*)((char*)(int)value + 0x2c) = value2;
    }
    return value2;
}
