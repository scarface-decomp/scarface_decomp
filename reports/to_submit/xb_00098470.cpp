// bin: xb
// va: 0x00098470
// what: Passes the difference between two angles to a helper together with the limits minus pi and pi, so it is wrapped into that range.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00098250(unsigned int, unsigned int, float);

extern "C" void __cdecl sub_00098470(float x, float x2)
{
    sub_00098250(-1068953637, 1078530011, x2 - x);
    return;
}
