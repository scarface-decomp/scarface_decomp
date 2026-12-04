// bin: proto
// va: 0x000EC7A0
// what: Returns the position of the first 84-byte entry in the object's wrapping buffer.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000EC7A0(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x10);
    int result = *(int*)((char*)(int)value + 4);
    int value3 = (value2 - result) / 84;
    if (value3 > 0) {
        return result;
    }
    return *(int*)((char*)(int)value + 0xc) - value3 * 84;
}
