// bin: xb
// va: 0x000A3410
// what: Counts a timer down by the frame time and sets it to a fixed value once it reaches zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D65C;

extern "C" void __fastcall sub_000A3410(char* value, int unused, int obj)
{
    float f2;
    float f = *(float*)((char*)(int)value + 4);
    if (f >= (float)0) {
        f2 = f - *(float*)((char*)obj + 0xc);
        *(float*)((char*)(int)value + 4) = f2;
        if ((float)0 >= f2) {
            *(float*)((char*)(int)value + 4) = DAT_0039D65C;
        }
    }
    return;
}
