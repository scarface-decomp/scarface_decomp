// bin: xb
// va: 0x00102CA0
// what: Sets a flag byte on an entry of a ring of 84-byte entries, wrapping around from the end of the buffer.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00102CA0(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x10);
    int ptr = *(int*)((char*)(int)value + 4);
    int result = (value2 - ptr) / 84;
    if (result > 0) {
        *(unsigned char*)((char*)ptr + 0x4e) = 1;
        return result;
    }
    int ptr2 = *(int*)((char*)(int)value + 0xc);
    int result2 = result * 84;
    *(unsigned char*)((char*)(ptr2 - result2) + 0x4e) = 1;
    return result2;
}
