// bin: xb
// va: 0x00021C50
// what: Asks a global manager about two given values, returning true when the answer is not negative (false when there is no manager).
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004716C8;
struct C_0023add0 { int sub_0023ADD0(unsigned int, unsigned int, unsigned int); };

extern "C" bool __cdecl sub_00021C50(int value, int value2)
{
    int ptr = DAT_004716C8;
    bool result = false;
    if (ptr != 0) {
        result = (int)((C_0023add0*)ptr)->sub_0023ADD0((unsigned int)value, (unsigned int)value2, (unsigned int)0) >= 0;
    }
    return result;
}
