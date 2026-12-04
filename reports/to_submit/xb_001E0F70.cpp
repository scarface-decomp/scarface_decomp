// bin: xb
// va: 0x001E0F70
// what: Counts how many of its six slots are filled when its list is non-empty, otherwise returns a count worked out elsewhere.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001e0e70 { int sub_001E0E70(); };

extern "C" int __fastcall sub_001E0F70(char* value, int unused)
{
    int value2;
    int result;
    if ((unsigned int)((*(int*)((char*)(int)value + 0xb0) - *(int*)((char*)(int)value + 0xac)) >> 2) > 0) {
        value2 = *(int*)((char*)(int)value + 0x150);
        result = 0;
        if (value2 != 0) {
            result = 1;
        }
        if (*(int*)((char*)(int)value + 0x16c) != 0) {
            ++result;
        }
        if (*(int*)((char*)(int)value + 0x188) != 0) {
            ++result;
        }
        if (*(int*)((char*)(int)value + 0x1a4) != 0) {
            ++result;
        }
        if (*(int*)((char*)(int)value + 0x1c0) != 0) {
            ++result;
        }
        if (*(int*)((char*)(int)value + 0x1dc) != 0) {
            ++result;
        }
        return result;
    }
    return (int)((C_001e0e70*)(int)value)->sub_001E0E70();
}
