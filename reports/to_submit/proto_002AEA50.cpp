// bin: proto
// va: 0x002AEA50
// what: Keeps calling a transfer on its connection until all the given bytes are handled; returns false on an error.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00240880(...);

extern "C" bool __cdecl sub_002AEA50(int value, int value2, int value3)
{
    int value6;
    int value7;
    int value4 = value3;
    int value5 = value2;
    if (value4 != 0) {
        value6 = value + 4;
        do {
            value7 = (int)sub_00240880((unsigned int)value6, (unsigned int)value5, (unsigned int)value4, (unsigned int)0);
            if (value7 < 0) {
                if (value7 != -9) {
                    return (bool)false;
                }
                value7 = value4;
            }
            value4 -= value7;
            value5 += value7;
        } while (value4 != 0);
    }
    return (bool)true;
}
