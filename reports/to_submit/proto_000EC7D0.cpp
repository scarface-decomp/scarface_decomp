// bin: proto
// va: 0x000EC7D0
// what: Sets a flag on the first 84-byte entry in the object's wrapping buffer.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000EC7D0(char* value, int unused)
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
