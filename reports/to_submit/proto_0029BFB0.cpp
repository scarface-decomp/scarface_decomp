// bin: proto
// va: 0x0029BFB0
// what: Clears the buffer and then copies the given value into it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0029BE60(...);
extern "C" void __cdecl sub_0029BF40(...);

extern "C" void __cdecl sub_0029BFB0(int value, int value2)
{
    sub_0029BF40((unsigned int)value);
    sub_0029BE60((unsigned int)value, (unsigned int)value2);
    return;
}
