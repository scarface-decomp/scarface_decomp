// bin: proto
// va: 0x0009DB90
// what: Constructor that sets the object's fields to default values, clamping the last one to a minimum.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE60;
extern "C" float DAT_00383ED4;
extern "C" float DAT_003915CC;
extern "C" float DAT_00393980;

extern "C" int __fastcall sub_0009DB90(char* value, int unused)
{
    float f = DAT_00383ED4;
    float f2 = DAT_003915CC;
    *(float*)(int)value = f;
    *(float*)((char*)(int)value + 8) = f;
    *(float*)((char*)(int)value + 0x10) = f;
    float f3 = DAT_0037CE60;
    *(float*)((char*)(int)value + 0x18) = f3;
    *(float*)((char*)(int)value + 4) = f3;
    *(float*)((char*)(int)value + 0xc) = f3;
    *(float*)((char*)(int)value + 0x14) = f3;
    float f4 = DAT_00393980;
    *(float*)((char*)(int)value + 0x1c) = f2;
    if (!(f4 > f2)) {
        f4 = f2;
    }
    *(float*)((char*)(int)value + 0x1c) = f4;
    return (int)value;
}
