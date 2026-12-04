// bin: xb
// va: 0x001D5770
// what: Returns true when the stored time of day lies between two stored limits.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0048F138[];
extern "C" unsigned char DAT_0048F13C[];
extern "C" unsigned char DAT_0048F140[];

extern "C" bool __cdecl sub_001D5770(void)
{
    bool result;
    int value = *(int*)DAT_0048F140;
    if ((unsigned int)value < (unsigned int)*(int*)DAT_0048F138) {
        result = false;
        return result;
    }
    bool result2 = (unsigned int)value < (unsigned int)*(int*)DAT_0048F13C;
    return result2;
}
