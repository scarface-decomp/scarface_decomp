// bin: proto
// va: 0x00287090
// what: Stores the given number in the object, kept between 0 and 1.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CD94;
extern "C" float DAT_0037CE50;

extern "C" void __fastcall sub_00287090(char* value, int unused, float x)
{
    if (x >= DAT_0037CD94) {
        if (x <= DAT_0037CE50) {
            *(float*)((char*)(int)value + 0x98) = x;
            return;
        }
    }
    if (x > DAT_0037CE50) {
        *(int*)((char*)(int)value + 0x98) = 1065353216;
        return;
    }
    *(int*)((char*)(int)value + 0x98) = 0;
    return;
}
