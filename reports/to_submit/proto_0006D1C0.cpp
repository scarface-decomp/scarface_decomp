// bin: proto
// va: 0x0006D1C0
// what: Changes two flags on a global object: clears the first and sets the second.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00453744;

extern "C" int __cdecl sub_0006D1C0(void)
{
    int result = DAT_00453744;
    *(unsigned char*)((char*)result + 0x130) = 0;
    *(unsigned char*)((char*)result + 0x131) = 1;
    return result;
}
