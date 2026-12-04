// bin: proto
// va: 0x0008CB80
// what: Wraps the difference of two angles into the range from minus pi to pi.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0008CA40(unsigned int, unsigned int, float);

extern "C" void __cdecl sub_0008CB80(float x, float x2)
{
    sub_0008CA40(-1068953637, 1078530011, x2 - x);
    return;
}
