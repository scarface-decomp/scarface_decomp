// bin: xb
// va: 0x00123FD0
// what: Stops the object's running timer if needed and starts a new one toward the given value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ca340 { void sub_000CA340(unsigned int); };
struct C_000ca450 { void sub_000CA450(); };
extern "C" int __cdecl sub_00106760(...);
extern "C" int __cdecl sub_00106A10(...);

extern "C" void __fastcall sub_00123FD0(char* value, int unused, int value2)
{
    int v_l24[6];
    ((C_000ca340*)(int)&v_l24)->sub_000CA340((unsigned int)value2);
    int ptr = (int)value + 4;
    if (*(int*)((char*)ptr + 0x10) != 0 || *(int*)ptr != 0) {
        ((C_000ca450*)ptr)->sub_000CA450();
    }
    sub_00106A10((unsigned int)(int)&v_l24, (unsigned int)(ptr + 4), (unsigned int)1103101952, (unsigned int)*(int*)(int)sub_00106760((unsigned int)(int)&value2, (unsigned int)1065353216), (unsigned int)0);
    return;
}
