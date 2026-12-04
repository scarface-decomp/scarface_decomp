// bin: xb
// va: 0x002EE3A0
// what: Builds a temporary physics query of the first kind from the two given values and runs it with the third.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002ee0a0 { void sub_002EE0A0(unsigned int, unsigned int); };
extern "C" int __cdecl sub_002EE280(...);

extern "C" void __cdecl sub_002EE3A0(int value, int value2, int value3)
{
    int v_l136[34];
    ((C_002ee0a0*)(int)&v_l136)->sub_002EE0A0((unsigned int)value, (unsigned int)value2);
    sub_002EE280((unsigned int)(int)&v_l136, (unsigned int)value3);
    return;
}
