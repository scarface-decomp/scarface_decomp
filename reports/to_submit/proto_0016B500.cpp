// bin: proto
// va: 0x0016B500
// what: Sets the meter's value, replacing anything below zero with a default value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CD94;
extern "C" float DAT_0037CE50;

extern "C" void __fastcall sub_0016B500(char* value, int unused, float x)
{
    float f = x;
    if (!(f >= DAT_0037CD94)) {
        f = DAT_0037CE50;
    }
    *(float*)((char*)(int)value + 8) = f;
    return;
}
