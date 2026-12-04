// bin: proto
// va: 0x000BC000
// what: Sets a byte flag in a global object and returns the object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00459818;

extern "C" int __cdecl sub_000BC000(void)
{
    int result = DAT_00459818;
    *(unsigned char*)((char*)result + 0x104) = 1;
    return result;
}
