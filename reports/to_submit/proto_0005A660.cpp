// bin: proto
// va: 0x0005A660
// what: Passes the given value through two helpers when the current mode is 1 or at least 3.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002C050(...);
extern "C" int __cdecl sub_00058460(...);
extern "C" void __cdecl sub_0005A5D0(...);

extern "C" void __cdecl sub_0005A660(int value)
{
    int value2 = (int)sub_0002C050();
    if (value2 != 1) {
        if (value2 < 3) {
            return;
        }
    }
    value = (int)sub_00058460((unsigned int)value);
    sub_0005A5D0((unsigned int)value);
    return;
    return;
}
