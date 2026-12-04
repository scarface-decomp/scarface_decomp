// bin: proto
// va: 0x0018A320
// what: Returns bit 3 of the object's flag byte at +0x3C.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __cdecl sub_0018A320(int obj)
{
    unsigned char flag = *(unsigned char*)((char*)obj + 0x3c);
    unsigned char flag2 = (unsigned char)(flag >> 3);
    unsigned char flag3 = (unsigned char)(flag2 & 1);
    return (bool)flag3;
}
