// bin: xb
// va: 0x001C5D40
// what: Returns the object found through a field of a global manager, or 0 when that manager does not exist.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048E560;
extern "C" int __cdecl sub_0002B770(...);
extern "C" int __cdecl sub_000CE360(...);

extern "C" int __cdecl sub_001C5D40(void)
{
    int result = DAT_0048E560;
    if (result == 0) {
        return result;
    }
    return (int)sub_0002B770((unsigned int)(int)sub_000CE360((unsigned int)*(int*)((char*)result + 0x10)));
}
