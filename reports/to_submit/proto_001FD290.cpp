// bin: proto
// va: 0x001FD290
// what: Creates two global 64 KB allocations on first use when neither exists yet.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00463B2C;
extern "C" int DAT_00463B30;
extern "C" int __cdecl sub_00201940(...);

extern "C" int __cdecl sub_001FD290(void)
{
    int result = DAT_00463B2C;
    if (result == 0) {
        result = DAT_00463B30;
        if (result == 0) {
            DAT_00463B2C = (int)sub_00201940((unsigned int)1, (unsigned int)65536, (unsigned int)128);
            result = (int)sub_00201940((unsigned int)1, (unsigned int)65536, (unsigned int)128);
            DAT_00463B30 = result;
        }
    }
    return result;
}
