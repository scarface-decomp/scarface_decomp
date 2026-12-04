// bin: proto
// va: 0x0019DA30
// what: Returns true when the stored time of day lies between two stored start and end times.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_00460650[];
extern "C" unsigned char DAT_00460654[];
extern "C" unsigned char DAT_00460658[];

extern "C" bool __cdecl sub_0019DA30(void)
{
    bool result;
    int value = *(int*)DAT_00460658;
    if ((unsigned int)value < (unsigned int)*(int*)DAT_00460650) {
        result = false;
        return result;
    }
    bool result2 = (unsigned int)value < (unsigned int)*(int*)DAT_00460654;
    return result2;
}
