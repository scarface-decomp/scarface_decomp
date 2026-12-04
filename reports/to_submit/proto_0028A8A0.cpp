// bin: proto
// va: 0x0028A8A0
// what: Calls two routines in turn with the same three arguments.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0027A610(...);
extern "C" void __cdecl sub_00280110(...);

extern "C" void __cdecl sub_0028A8A0(int value, int value2, int value3)
{
    sub_00280110((unsigned int)value, (unsigned int)value2, (unsigned int)value3);
    sub_0027A610((unsigned int)value, (unsigned int)value2, (unsigned int)value3);
    return;
}
