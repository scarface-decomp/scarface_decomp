// bin: xb
// va: 0x00023C40
// what: Sets a global setting from a lookup of the given value, falling back to 7 when the lookup fails.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0041A6A8;
extern "C" int __cdecl sub_000286F0(...);

extern "C" void __cdecl sub_00023C40(int value)
{
    int value2;
    if (value == 0) {
        value2 = (int)sub_000286F0((unsigned int)value);
        if (value2 == -1) {
            return;
        }
        DAT_0041A6A8 = 7;
        return;
    }
    value2 = (int)sub_000286F0((unsigned int)value);
    DAT_0041A6A8 = value2;
    if (value2 == -1) {
        DAT_0041A6A8 = 7;
    }
    return;
}
