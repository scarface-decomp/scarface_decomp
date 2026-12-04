// bin: xb
// va: 0x000DC4E0
// what: Fills an object with default values: a few preset numbers, a long run of zeros, and one preset value at the end.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D664;
extern "C" float DAT_0039D684;
extern "C" float DAT_0039D854;
extern "C" float DAT_003A6578;
extern "C" float DAT_003CA880;

extern "C" int __fastcall sub_000DC4E0(char* value, int unused)
{
    *(float*)(int)value = DAT_003A6578;
    *(float*)((char*)(int)value + 4) = DAT_0039D854;
    float f = DAT_0039D664;
    *(float*)((char*)(int)value + 8) = f;
    *(float*)((char*)(int)value + 0xc) = f;
    float f2 = DAT_003CA880;
    *(float*)((char*)(int)value + 0x10) = f2;
    *(float*)((char*)(int)value + 0x14) = f2;
    *(float*)((char*)(int)value + 0x18) = (float)0;
    *(float*)((char*)(int)value + 0x1c) = (float)0;
    *(float*)((char*)(int)value + 0x20) = (float)0;
    *(float*)((char*)(int)value + 0x24) = (float)0;
    *(float*)((char*)(int)value + 0x28) = (float)0;
    *(float*)((char*)(int)value + 0x2c) = (float)0;
    *(float*)((char*)(int)value + 0x30) = (float)0;
    *(float*)((char*)(int)value + 0x34) = (float)0;
    *(float*)((char*)(int)value + 0x38) = (float)0;
    *(float*)((char*)(int)value + 0x3c) = (float)0;
    *(float*)((char*)(int)value + 0x40) = (float)0;
    *(float*)((char*)(int)value + 0x44) = DAT_0039D684;
    return (int)value;
}
