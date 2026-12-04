// bin: xb
// va: 0x000C6EE0
// what: Stores two values in the given 12-byte slot of the object's table.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000C6EE0(char* value, int unused, int value2, int value3, int value4)
{
    int result = value2 + (value2 << 1);
    *(int*)((char*)(int)value + result * 4 + 4) = value3;
    *(int*)((char*)(int)value + result * 4 + 8) = value4;
    return result;
}
