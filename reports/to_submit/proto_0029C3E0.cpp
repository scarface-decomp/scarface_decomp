// bin: proto
// va: 0x0029C3E0
// what: Stores the low byte of a value read by a helper into the output and returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0029C1F0(...);

extern "C" bool __cdecl sub_0029C3E0(int value, int obj)
{
    *(unsigned char*)obj = (unsigned char)(int)sub_0029C1F0((unsigned int)value);
    return (bool)true;
}
