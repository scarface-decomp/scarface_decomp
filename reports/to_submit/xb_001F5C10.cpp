// bin: xb
// va: 0x001F5C10
// what: When it has a link, passes its owner and that link to a helper; otherwise runs its default handler with the given value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);
struct C_001f4f90 { int sub_001F4F90(unsigned int, unsigned int); };
extern "C" int __cdecl sub_001F5370(...);

extern "C" void __fastcall sub_001F5C10(char* value, int unused, int value2)
{
    int value3;
    int value4;
    int value5;
    if (*(int*)((char*)(int)value + 0x184) != 0) {
        value3 = *(int*)((char*)(int)value + 0x154);
        value4 = (int)sub_0002AC90((unsigned int)value3);
        value5 = *(int*)((char*)(int)value + 0x184);
        sub_001F5370((unsigned int)value4, (unsigned int)(int)value, (unsigned int)value5);
        return;
    }
    ((C_001f4f90*)(int)value)->sub_001F4F90((unsigned int)value2, (unsigned int)0);
    return;
}
