// bin: proto
// va: 0x00141A40
// what: Clears the given object when its first byte is set, then frees it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025160(...);
extern "C" void __cdecl sub_00065ED0(...);

extern "C" void __cdecl sub_00141A40(int obj)
{
    if (obj != 0) {
        if (*(unsigned char*)obj != 0) {
            sub_00065ED0((unsigned int)obj, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)-1);
            sub_00025160((unsigned int)obj);
        }
    }
    return;
}
