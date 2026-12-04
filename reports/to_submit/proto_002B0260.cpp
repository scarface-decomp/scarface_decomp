// bin: proto
// va: 0x002B0260
// what: Calls a routine on a global object when that object exists.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004915CC;
struct C_002b0150 { void sub_002B0150(); };

extern "C" void __cdecl sub_002B0260(void)
{
    int ptr = DAT_004915CC;
    if (ptr != 0) {
        ((C_002b0150*)ptr)->sub_002B0150();
        return;
    }
    return;
}
