// bin: proto
// va: 0x00253D60
// what: Allocates memory from heap number 1, passing the remaining arguments through.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_002018F0(...);

extern "C" void __cdecl sub_00253D60(int value)
{
    value = 1;
    sub_002018F0((unsigned int)value);
    return;
}
