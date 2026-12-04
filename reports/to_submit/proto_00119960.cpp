// bin: proto
// va: 0x00119960
// what: Applies the vehicle patrol modifier: sets the character's on-foot state to 3 and vehicle state to 3.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_001188A0(...);
extern "C" int __cdecl sub_00118A70(...);

extern "C" void __stdcall sub_00119960(int unused, int value)
{
    sub_001188A0((unsigned int)value, (unsigned int)3);
    sub_00118A70((unsigned int)value, (unsigned int)3);
    return;
}
