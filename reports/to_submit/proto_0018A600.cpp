// bin: proto
// va: 0x0018A600
// what: Returns bit 2 of the second flag byte in the global HUD object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0045E07C[];

extern "C" bool __cdecl sub_0018A600(void)
{
    int ptr = *(int*)DAT_0045E07C;
    unsigned char flag = *(unsigned char*)((char*)ptr + 0x4d);
    unsigned char flag2 = (unsigned char)(flag >> 2);
    unsigned char flag3 = (unsigned char)(flag2 & 1);
    return (bool)flag3;
}
