// bin: xb
// va: 0x000C0070
// what: Fills the object with a fixed set of default numbers and returns it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D664;
extern "C" float DAT_0039DD44;
extern "C" float DAT_0039DDD4;
extern "C" float DAT_003A033C;
extern "C" float DAT_003A4974;
extern "C" float DAT_003A49EC;
extern "C" float DAT_003A513C;
extern "C" float DAT_003B2794;
extern "C" float DAT_003D1C94;

extern "C" int __fastcall sub_000C0070(char* value, int unused)
{
    float f = DAT_0039DDD4;
    float f2 = DAT_003A4974;
    *(float*)(int)value = f;
    *(float*)((char*)(int)value + 0x10) = f;
    float f3 = DAT_003B2794;
    *(float*)((char*)(int)value + 4) = f2;
    *(float*)((char*)(int)value + 0xc) = f2;
    *(float*)((char*)(int)value + 0x14) = f3;
    float f4 = DAT_003A513C;
    *(float*)((char*)(int)value + 0x1c) = f2;
    *(float*)((char*)(int)value + 0x20) = f2;
    float f5 = DAT_003D1C94;
    *(float*)((char*)(int)value + 0x18) = f4;
    float f6 = DAT_003A033C;
    *(float*)((char*)(int)value + 0x24) = f5;
    float f7 = DAT_0039DD44;
    *(float*)((char*)(int)value + 0x28) = f7;
    *(float*)((char*)(int)value + 0x2c) = f6;
    float f8 = DAT_003A49EC;
    *(float*)((char*)(int)value + 0x34) = f7;
    float f9 = DAT_0039D664;
    *(float*)((char*)(int)value + 8) = (float)0;
    *(float*)((char*)(int)value + 0x30) = f8;
    *(float*)((char*)(int)value + 0x38) = f9;
    return (int)value;
}
