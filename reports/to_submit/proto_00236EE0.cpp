// bin: proto
// va: 0x00236EE0
// what: Turns the graphics card's multisample antialiasing on or off.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00318C60(...);

extern "C" void __cdecl sub_00236EE0(int value)
{
    value = (unsigned char)value;
    sub_00318C60((unsigned int)value);
    return;
}
