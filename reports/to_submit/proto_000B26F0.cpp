// bin: proto
// va: 0x000B26F0
// what: Constructor that sets the object's fields to fixed default values.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE50;
extern "C" float DAT_0037D4B8;
extern "C" float DAT_0037F5E0;
extern "C" float DAT_00384608;
extern "C" float DAT_0038460C;
extern "C" float DAT_003895FC;
extern "C" float DAT_0038ADF0;
extern "C" float DAT_00390144;
extern "C" float DAT_003A968C;

extern "C" int __fastcall sub_000B26F0(char* value, int unused)
{
    float f = DAT_0037F5E0;
    float f2 = DAT_003A968C;
    *(float*)(int)value = f;
    *(float*)((char*)(int)value + 0x10) = f;
    float f3 = DAT_0038460C;
    *(float*)((char*)(int)value + 4) = f2;
    *(float*)((char*)(int)value + 0xc) = f2;
    *(float*)((char*)(int)value + 0x14) = f3;
    float f4 = DAT_00384608;
    *(float*)((char*)(int)value + 0x1c) = f2;
    *(float*)((char*)(int)value + 0x20) = f2;
    float f5 = DAT_00390144;
    *(float*)((char*)(int)value + 0x18) = f4;
    float f6 = DAT_003895FC;
    *(float*)((char*)(int)value + 0x24) = f5;
    float f7 = DAT_0037D4B8;
    *(float*)((char*)(int)value + 0x28) = f7;
    *(float*)((char*)(int)value + 0x2c) = f6;
    float f8 = DAT_0038ADF0;
    *(float*)((char*)(int)value + 0x34) = f7;
    float f9 = DAT_0037CE50;
    *(float*)((char*)(int)value + 8) = (float)0;
    *(float*)((char*)(int)value + 0x30) = f8;
    *(float*)((char*)(int)value + 0x38) = f9;
    return (int)value;
}
