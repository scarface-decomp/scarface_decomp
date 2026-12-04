// bin: xb
// va: 0x00146970
// what: Stores two values and passes them to the vehicle the task controls, the first raised to a set minimum.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D664;
extern "C" int __cdecl sub_0002AC90(...);

extern "C" void __fastcall sub_00146970(char* value, int unused, float x, float x2)
{
    float f;
    float f2;
    float f3;
    int value2 = *(int*)((char*)(int)value + 0x28);
    *(float*)((char*)(int)value + 0x48) = x;
    *(float*)((char*)(int)value + 0x4c) = x2;
    int ptr = (int)sub_0002AC90((unsigned int)value2);
    if (ptr != 0) {
        f = *(float*)((char*)(int)value + 0x48);
        f2 = DAT_0039D664;
        f3 = *(float*)((char*)(int)value + 0x4c);
        if (f2 > f) {
            f = f2;
        }
        *(float*)((char*)ptr + 0x120) = f;
        *(float*)((char*)ptr + 0x124) = f3;
    }
    return;
}
