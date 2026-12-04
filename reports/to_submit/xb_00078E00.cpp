// bin: xb
// va: 0x00078E00
// what: Builds a temporary value from the given one and passes it to a helper.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00065E70(...);
struct C_000772e0 { int sub_000772E0(unsigned int); };

extern "C" void __cdecl sub_00078E00(int value)
{
    int v_l8[2];
    sub_00065E70((unsigned int)(int)((C_000772e0*)(int)&v_l8)->sub_000772E0((unsigned int)value));
    return;
}
