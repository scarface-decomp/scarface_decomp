// bin: proto
// va: 0x000852C0
// what: Returns one of three global lists chosen by the given type (1, 2 or 4).
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00453F08;
extern "C" int DAT_00453F0C;
extern "C" int DAT_00453F10;

extern "C" int __cdecl sub_000852C0(int value)
{
    int result;
    if (value != 1) {
        if (value == 2) {
            return DAT_00453F0C;
        }
        result = DAT_00453F10;
        if (value == 4) {
            return result;
        }
    }
    result = DAT_00453F08;
    return result;
}
