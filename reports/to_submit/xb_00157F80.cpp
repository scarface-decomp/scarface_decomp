// bin: xb
// va: 0x00157F80
// what: Vehicle camera: stores two angles read from the given matrix.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" double __cdecl sub_00153120(...);
extern "C" double __cdecl sub_00153180(...);

extern "C" void __fastcall sub_00157F80(char* value, int unused, int value2)
{
    *(float*)((char*)(int)value + 0xe0) = (float)(double)sub_00153120((unsigned int)value2);
    *(float*)((char*)(int)value + 0xe4) = (float)(double)sub_00153180((unsigned int)value2);
    return;
}
