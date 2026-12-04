// bin: xb
// va: 0x000E51F0
// what: Exit condition action: when its condition is set and the owner's value at +0x2C equals a set constant, runs the condition check.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D65C;
struct C_000e4ed0 { int sub_000E4ED0(unsigned int); };

extern "C" void __fastcall sub_000E51F0(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x18);
    if (value2 != 0) {
        if (!(*(float*)((char*)*(int*)((char*)(int)value + 8) + 0x2c) != DAT_0039D65C)) {
            ((C_000e4ed0*)(int)value)->sub_000E4ED0((unsigned int)value2);
        }
    }
    return;
}
