// bin: xb
// va: 0x00102C70
// what: Returns a pointer into a ring of 84-byte entries, wrapping around from the end of the buffer.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00102C70(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x10);
    int result = *(int*)((char*)(int)value + 4);
    int value3 = (value2 - result) / 84;
    if (value3 > 0) {
        return result;
    }
    return *(int*)((char*)(int)value + 0xc) - value3 * 84;
}
