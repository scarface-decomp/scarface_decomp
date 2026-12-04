// bin: xb
// va: 0x000169A0
// what: Calls a helper with the given arguments plus a temporary 48-byte scratch buffer on the stack.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000162B0(...);

extern "C" void __cdecl sub_000169A0(int value, int value2, int value3, int value4)
{
    int v_l48[12];
    sub_000162B0((unsigned int)value, (unsigned int)value2, (unsigned int)(int)&v_l48, (unsigned int)value3, (unsigned int)value4);
    return;
}
