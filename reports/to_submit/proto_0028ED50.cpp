// bin: proto
// va: 0x0028ED50
// what: Passes its single argument on to a C run-time library routine.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002CB42A(...);

extern "C" void __cdecl sub_0028ED50(int unused, int value)
{
    sub_002CB42A((unsigned int)value);
    return;
}
