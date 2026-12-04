// bin: xb
// va: 0x000D87F0
// what: Picks one of three constant values depending on whether the object matches a global current object, its type number and a flag bit.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_00424F70;
extern "C" float DAT_00424F7C;
extern "C" float DAT_00424FA4;
extern "C" int DAT_0048A9D8;

extern "C" float __fastcall sub_000D87F0(char* value, int unused)
{
    int value3;
    int value2 = DAT_0048A9D8;
    if (value2 != 0) {
        if (*(int*)((char*)*(int*)((char*)(int)value + 8) + 0x50) == value2) {
            value3 = *(int*)((char*)(int)value + 0x168);
            if (*(int*)((char*)(value3 * 4) + 0x424a80) != 1) {
                if (value3 != 0) {
                    if ((*(unsigned char*)((char*)(int)value + 0x22c) & 64) != 0) {
                        return DAT_00424FA4;
                    }
                }
            }
            return DAT_00424F70;
        }
    }
    return DAT_00424F7C;
}
