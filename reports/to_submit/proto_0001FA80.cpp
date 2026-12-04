// bin: proto
// va: 0x0001FA80
// what: Passes the two given values to a global manager and returns true on success, or false when there is no manager.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004469F8;
struct C_001f8780 { int sub_001F8780(unsigned int, unsigned int, unsigned int); };

extern "C" bool __cdecl sub_0001FA80(int value, int value2)
{
    int ptr = DAT_004469F8;
    bool result = false;
    if (ptr != 0) {
        result = (int)((C_001f8780*)ptr)->sub_001F8780((unsigned int)value, (unsigned int)value2, (unsigned int)0) >= 0;
    }
    return result;
}
