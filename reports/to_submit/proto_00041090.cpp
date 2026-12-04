// bin: proto
// va: 0x00041090
// what: Fills a settings block with its default values.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE50;
extern "C" float DAT_0037F540;
extern "C" float DAT_0037F754;
extern "C" float DAT_0037F758;
extern "C" float DAT_0037F75C;

extern "C" int __fastcall sub_00041090(char* value, int unused)
{
    float f = DAT_0037F540;
    *(float*)((char*)(int)value + 0xc) = f;
    *(float*)((char*)(int)value + 0x10) = f;
    *(float*)((char*)(int)value + 0x14) = f;
    *(float*)((char*)(int)value + 0x18) = DAT_0037F75C;
    *(float*)((char*)(int)value + 0x1c) = DAT_0037F758;
    float f2 = DAT_0037CE50;
    *(float*)((char*)(int)value + 0x20) = f2;
    *(float*)((char*)(int)value + 0x24) = f2;
    float f3 = DAT_0037F754;
    *(unsigned char*)(int)value = 0;
    *(unsigned char*)((char*)(int)value + 1) = 0;
    *(int*)((char*)(int)value + 4) = 20;
    *(int*)((char*)(int)value + 8) = 8;
    *(float*)((char*)(int)value + 0x28) = f3;
    *(float*)((char*)(int)value + 0x2c) = f3;
    *(float*)((char*)(int)value + 0x30) = f3;
    return (int)value;
}
