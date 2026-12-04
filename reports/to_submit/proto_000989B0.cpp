// bin: proto
// va: 0x000989B0
// what: Resets the object's settings to their default values, clamping several derived limits to a minimum.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE50;
extern "C" float DAT_0037E6C0;
extern "C" float DAT_0037F550;
extern "C" float DAT_00383FD4;
extern "C" float DAT_00393980;
extern "C" float DAT_003A968C;
extern "C" float DAT_003FECC4;

extern "C" int __fastcall sub_000989B0(char* value, int unused)
{
    float f = DAT_0037CE50;
    float f2 = DAT_003A968C;
    float f3 = DAT_0037E6C0;
    float f4 = DAT_003FECC4;
    *(float*)((char*)(int)value + 0x2c) = f2;
    *(float*)((char*)(int)value + 0x34) = f2;
    *(float*)(int)value = f;
    *(float*)((char*)(int)value + 4) = f;
    *(float*)((char*)(int)value + 8) = f;
    *(float*)((char*)(int)value + 0xc) = f;
    *(float*)((char*)(int)value + 0x10) = f;
    *(float*)((char*)(int)value + 0x14) = f;
    *(float*)((char*)(int)value + 0x18) = f;
    *(float*)((char*)(int)value + 0x1c) = f;
    *(float*)((char*)(int)value + 0x20) = f;
    *(float*)((char*)(int)value + 0x24) = f;
    *(float*)((char*)(int)value + 0x28) = f;
    *(float*)((char*)(int)value + 0x30) = f;
    float f5 = DAT_00393980;
    float f6 = f4 * f3;
    *(float*)((char*)(int)value + 0x3c) = f3;
    *(float*)((char*)(int)value + 0x40) = f3;
    float f7 = f6;
    if (!(f6 > f5)) {
        f7 = f5;
    }
    *(float*)((char*)(int)value + 0x38) = f7;
    float f8 = *(float*)((char*)(int)value + 0x44) * f4;
    if (!(f8 > f5)) {
        f8 = f5;
    }
    *(float*)((char*)(int)value + 0x40) = f8;
    *(float*)((char*)(int)value + 0x4c) = f3;
    *(float*)((char*)(int)value + 0x50) = f3;
    float f9 = f6;
    if (!(f6 > f5)) {
        f9 = f5;
    }
    *(float*)((char*)(int)value + 0x48) = f9;
    float f10 = *(float*)((char*)(int)value + 0x54) * f4;
    if (!(f10 > f5)) {
        f10 = f5;
    }
    *(float*)((char*)(int)value + 0x50) = f10;
    *(float*)((char*)(int)value + 0x5c) = f3;
    if (f6 > f5) {
        f5 = f6;
    }
    float f11 = DAT_00383FD4;
    *(float*)((char*)(int)value + 0x58) = f5;
    float f12 = DAT_0037F550;
    *(float*)((char*)(int)value + 0x64) = f12;
    *(float*)((char*)(int)value + 0x60) = f11;
    *(float*)((char*)(int)value + 0x6c) = f12;
    *(float*)((char*)(int)value + 0x68) = f11;
    *(float*)((char*)(int)value + 0x74) = f12;
    *(float*)((char*)(int)value + 0x70) = f11;
    *(float*)((char*)(int)value + 0x7c) = f12;
    *(float*)((char*)(int)value + 0x78) = f11;
    *(float*)((char*)(int)value + 0x84) = f12;
    *(float*)((char*)(int)value + 0x80) = f11;
    return (int)value;
}
