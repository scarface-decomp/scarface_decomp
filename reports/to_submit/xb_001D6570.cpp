// bin: xb
// va: 0x001D6570
// what: Notes when the time-window check changes, then marks four globally held objects as finished and lets go of them.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0043B33C;
extern "C" unsigned char DAT_0043B33D;
extern "C" int DAT_0048F198;
extern "C" int DAT_0048F19C;
extern "C" int DAT_0048F1A0;
extern "C" int DAT_0048F1A4;
extern "C" int DAT_0048F1A8;
extern "C" int __cdecl sub_001D5770(...);

extern "C" int __cdecl sub_001D6570(void)
{
    if (DAT_0043B33C != 0) {
        DAT_0043B33C = 0;
    }
    if (DAT_0043B33D != (unsigned char)(int)sub_001D5770()) {
        DAT_0043B33D = (unsigned char)(int)sub_001D5770();
        DAT_0043B33C = 1;
    }
    int ptr = DAT_0048F198;
    DAT_0048F1A8 = 0;
    if (ptr != 0) {
        *(unsigned char*)((char*)ptr + 0xd5) = 1;
        DAT_0048F198 = 0;
    }
    int ptr2 = DAT_0048F19C;
    if (ptr2 != 0) {
        *(unsigned char*)((char*)ptr2 + 0xd5) = 1;
        DAT_0048F19C = 0;
    }
    int ptr3 = DAT_0048F1A0;
    if (ptr3 != 0) {
        *(unsigned char*)((char*)ptr3 + 0xd5) = 1;
        DAT_0048F1A0 = 0;
    }
    int result = DAT_0048F1A4;
    if (result != 0) {
        *(unsigned char*)((char*)result + 0xd5) = 1;
        DAT_0048F1A4 = 0;
    }
    return result;
}
