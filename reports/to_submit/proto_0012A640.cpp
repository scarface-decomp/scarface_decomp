// bin: proto
// va: 0x0012A640
// what: Stores two given values, and passes them on to the linked object, raising the first to a minimum value there.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE50;

extern "C" void __fastcall sub_0012A640(char* value, int unused, float x, float x2)
{
    float f2;
    float f = x;
    *(float*)((char*)(int)value + 0x48) = f;
    *(float*)((char*)(int)value + 0x4c) = x2;
    int ptr = *(int*)((char*)(int)value + 0x28);
    if (ptr != 0) {
        f2 = DAT_0037CE50;
        if (f2 > f) {
            f = f2;
        }
        *(float*)((char*)ptr + 0x130) = f;
        *(float*)((char*)ptr + 0x134) = x2;
    }
    return;
}
