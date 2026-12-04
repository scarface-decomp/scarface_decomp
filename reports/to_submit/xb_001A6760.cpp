// bin: xb
// va: 0x001A6760
// what: Stores twelve given float values into the object's fields from +0xEC to +0x124.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_001A6760(char* value, int unused, float x, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, float x10, float x11, float x12)
{
    *(float*)((char*)(int)value + 0xec) = x;
    *(float*)((char*)(int)value + 0xf0) = x2;
    *(float*)((char*)(int)value + 0xf4) = x3;
    *(float*)((char*)(int)value + 0xf8) = x4;
    *(float*)((char*)(int)value + 0xfc) = x5;
    *(float*)((char*)(int)value + 0x100) = x6;
    *(float*)((char*)(int)value + 0x104) = x7;
    *(float*)((char*)(int)value + 0x108) = x8;
    *(float*)((char*)(int)value + 0x10c) = x9;
    *(float*)((char*)(int)value + 0x11c) = x10;
    *(float*)((char*)(int)value + 0x120) = x11;
    *(float*)((char*)(int)value + 0x124) = x12;
    return;
}
