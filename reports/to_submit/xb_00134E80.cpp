// bin: xb
// va: 0x00134E80
// what: AI command modifier vehicle chase: sets the character's on-foot mode to 5 and its vehicle mode to 2.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00133E80(...);
extern "C" int __cdecl sub_00134050(...);

extern "C" void __stdcall sub_00134E80(int unused, int value)
{
    sub_00133E80((unsigned int)value, (unsigned int)5);
    sub_00134050((unsigned int)value, (unsigned int)2);
    return;
}
