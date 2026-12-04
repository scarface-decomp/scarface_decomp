// bin: proto
// va: 0x002BBB80
// what: Builds a temporary query of a second kind from the first two arguments and runs it on the third.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002bb8f0 { void sub_002BB8F0(unsigned int, unsigned int); };
extern "C" int __cdecl sub_002BBA20(...);

extern "C" void __cdecl sub_002BBB80(int value, int value2, int value3)
{
    int v_l136[34];
    ((C_002bb8f0*)(int)&v_l136)->sub_002BB8F0((unsigned int)value, (unsigned int)value2);
    sub_002BBA20((unsigned int)(int)&v_l136, (unsigned int)value3);
    return;
}
