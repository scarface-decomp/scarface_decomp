// bin: proto
// va: 0x00249D40
// what: Stores the given index, or the entry count when the index is out of range, as the sprite menu item's current index; returns the entry count.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00249D40(char* value, int unused, int value2)
{
    int ptr = *(int*)((char*)(int)value + 0x34) + 52;
    int result = (*(int*)((char*)ptr + 4) - *(int*)ptr) >> 2;
    if (value2 > 0) {
        if (value2 < result) {
            *(unsigned char*)((char*)(int)value + 0x2c) = (unsigned char)value2;
            return result;
        }
    }
    *(unsigned char*)((char*)(int)value + 0x2c) = (unsigned char)result;
    return result;
}
