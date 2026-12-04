// bin: xb
// va: 0x0018EEA0
// what: Meter: stores the given value, using a default when it is below zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D584;
extern "C" float DAT_0039D664;

extern "C" void __fastcall sub_0018EEA0(char* value, int unused, float x)
{
    float f = x;
    if (!(f >= DAT_0039D584)) {
        f = DAT_0039D664;
    }
    *(float*)((char*)(int)value + 8) = f;
    return;
}
