// bin: proto
// va: 0x000D2FE0
// what: Runs the exit check on the stored target when the owner's float equals a fixed value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CE60;
struct C_000d2cd0 { int sub_000D2CD0(unsigned int); };

extern "C" void __fastcall sub_000D2FE0(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x18);
    if (value2 != 0) {
        if (!(*(float*)((char*)*(int*)((char*)(int)value + 8) + 0x2c) != DAT_0037CE60)) {
            ((C_000d2cd0*)(int)value)->sub_000D2CD0((unsigned int)value2);
        }
    }
    return;
}
