// bin: proto
// va: 0x0013CBD0
// what: Stores two angles worked out from the given value in the vehicle camera.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" double __cdecl sub_001367E0(...);
extern "C" double __cdecl sub_00136840(...);

extern "C" void __fastcall sub_0013CBD0(char* value, int unused, int value2)
{
    *(float*)((char*)(int)value + 0xdc) = (float)(double)sub_001367E0((unsigned int)value2);
    *(float*)((char*)(int)value + 0xe0) = (float)(double)sub_00136840((unsigned int)value2);
    return;
}
