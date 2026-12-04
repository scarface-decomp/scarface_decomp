// bin: proto
// va: 0x0001DC40
// what: Returns the entry with the given index from a global table and clears one of its flags.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_00446878[];

extern "C" int __cdecl sub_0001DC40(int value)
{
    int result = *(int*)((char*)*(int*)*(int*)DAT_00446878 + (char)value * 4);
    *(unsigned char*)((char*)result + 0x24) = 0;
    return result;
}
