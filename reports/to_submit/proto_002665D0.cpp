// bin: proto
// va: 0x002665D0
// what: Sets the depth-of-field effect's strength to twice the given value, kept between 0 and 2.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CD94;
extern "C" float DAT_0038ADF0;

extern "C" void __fastcall sub_002665D0(char* value, int unused, float x)
{
    float f = x + x;
    if (f >= DAT_0037CD94) {
        if (f <= DAT_0038ADF0) {
            *(float*)((char*)(int)value + 0x50) = f;
            return;
        }
    }
    if (f > DAT_0038ADF0) {
        *(int*)((char*)(int)value + 0x50) = 1073741824;
        return;
    }
    *(int*)((char*)(int)value + 0x50) = 0;
    return;
}
