// bin: proto
// va: 0x0017C6D0
// what: Shows or hides the inventory selection HUD, clearing its contents first when hiding; returns the result.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0016e360 { int sub_0016E360(unsigned int, unsigned int, unsigned int); };
struct C_0017c600 { void sub_0017C600(); };

extern "C" bool __fastcall sub_0017C6D0(char* value, int unused, int value2, int unused2, int unused3)
{
    if ((unsigned char)value2 == 0) {
        ((C_0017c600*)(int)value)->sub_0017C600();
    }
    int value3 = (int)((C_0016e360*)(int)value)->sub_0016E360((unsigned int)value2, (unsigned int)0, (unsigned int)0);
    bool result = (unsigned char)value3 != 0;
    return result;
}
