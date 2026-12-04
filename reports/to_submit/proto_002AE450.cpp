// bin: proto
// va: 0x002AE450
// what: Tears down the object's lock and its two wait objects.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_001B7A10(...);
extern "C" int __cdecl sub_0023F1C0(...);

extern "C" void __cdecl sub_002AE450(int value)
{
    sub_001B7A10((unsigned int)value);
    sub_0023F1C0((unsigned int)(value + 28));
    sub_0023F1C0((unsigned int)(value + 32));
    return;
}
