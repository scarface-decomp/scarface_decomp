// bin: proto
// va: 0x0006C7D0
// what: Releases the given text through a helper and frees it, when the text is not empty.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025160(...);
extern "C" void __cdecl sub_000658E0(...);

extern "C" void __cdecl sub_0006C7D0(int obj)
{
    if (obj != 0) {
        if (*(unsigned char*)obj != 0) {
            sub_000658E0((unsigned int)1, (unsigned int)obj);
            sub_00025160((unsigned int)obj);
        }
    }
    return;
}
