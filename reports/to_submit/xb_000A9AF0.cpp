// bin: xb
// va: 0x000A9AF0
// what: Fills the object with default numbers, making sure the last one is at least a small minimum.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D65C;
extern "C" float DAT_0039DD50;
extern "C" float DAT_003A4980;
extern "C" float DAT_003A4AC8;

extern "C" int __fastcall sub_000A9AF0(char* value, int unused)
{
    float f = DAT_003A4980;
    float f2 = DAT_003A4AC8;
    *(float*)(int)value = f;
    *(float*)((char*)(int)value + 8) = f;
    *(float*)((char*)(int)value + 0x10) = f;
    float f3 = DAT_0039D65C;
    *(float*)((char*)(int)value + 0x18) = f3;
    *(float*)((char*)(int)value + 4) = f3;
    *(float*)((char*)(int)value + 0xc) = f3;
    *(float*)((char*)(int)value + 0x14) = f3;
    float f4 = DAT_0039DD50;
    *(float*)((char*)(int)value + 0x1c) = f2;
    if (!(f4 > f2)) {
        f4 = f2;
    }
    *(float*)((char*)(int)value + 0x1c) = f4;
    return (int)value;
}
