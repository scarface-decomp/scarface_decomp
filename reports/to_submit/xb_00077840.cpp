// bin: xb
// va: 0x00077840
// what: Stores a number between 0 and 1 in the given slot of a global object's table, ignoring values outside that range.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D664;
extern "C" int DAT_00480FA8;

extern "C" void __cdecl sub_00077840(int value, float x)
{
    if (!((float)0 > x)) {
        if (!(x > DAT_0039D664)) {
            *(float*)((char*)DAT_00480FA8 + value * 4 + 3960) = x;
        }
    }
    return;
}
