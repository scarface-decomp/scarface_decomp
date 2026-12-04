// bin: xb
// va: 0x0015C520
// what: Shuts down and deletes the given object when it is active.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00027600(...);
extern "C" void __cdecl sub_000702E0(...);

extern "C" void __cdecl sub_0015C520(int obj)
{
    if (obj != 0) {
        if (*(unsigned char*)obj != 0) {
            sub_000702E0((unsigned int)obj, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)-1);
            sub_00027600((unsigned int)obj);
        }
    }
    return;
}
