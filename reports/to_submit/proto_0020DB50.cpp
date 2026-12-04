// bin: proto
// va: 0x0020DB50
// what: Sets a global to 63 and clears the ready flag.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00429334;
extern "C" unsigned char DAT_00464CD0;

extern "C" void __cdecl sub_0020DB50(void)
{
    DAT_00429334 = 63;
    DAT_00464CD0 = 0;
    return;
}
