// bin: xb
// va: 0x00248F30
// what: Formats text into a buffer of the given size from a format and the arguments that follow, always ending it with a terminator.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002FDFF8(...);

extern "C" void __cdecl sub_00248F30(int obj, int value, int value2, int value3)
{
    sub_002FDFF8((unsigned int)obj, (unsigned int)value, (unsigned int)value2, (unsigned int)(int)&value3);
    if ((unsigned int)value > 0) {
        *(unsigned char*)((char*)obj + value - 1) = 0;
    }
    return;
}
