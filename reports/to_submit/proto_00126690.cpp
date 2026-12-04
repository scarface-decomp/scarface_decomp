// bin: proto
// va: 0x00126690
// what: Calls a car AI helper with the given value when the behaviour is in state 3 or 6; always returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001247a0 { int sub_001247A0(unsigned int); };

extern "C" bool __fastcall sub_00126690(char* value, int unused, int value2)
{
    int value3 = *(int*)((char*)(int)value + 0xbc);
    if (value3 != 3) {
        if (value3 == 6) {
            ((C_001247a0*)(int)value)->sub_001247A0((unsigned int)value2);
            return (bool)true;
        }
    } else {
        value3 = (int)((C_001247a0*)(int)value)->sub_001247A0((unsigned int)value2);
    }
    return (bool)true;
}
