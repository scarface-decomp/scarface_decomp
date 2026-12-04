// bin: proto
// va: 0x00283220
// what: Deletes the given file on the Xbox drive; returns 1 on success, otherwise records the error and returns 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_001F23D4(...);
extern "C" int __stdcall sub_001F7261(unsigned int);
struct C_00282910 { void sub_00282910(unsigned int, unsigned int, unsigned int); };
struct C_002829b0 { int sub_002829B0(unsigned int); };

extern "C" int __fastcall sub_00283220(char* value, int unused, int value2)
{
    int v_l260[65];
    ((C_00282910*)(int)value)->sub_00282910((unsigned int)value2, (unsigned int)(int)&v_l260, (unsigned int)257);
    if ((int)sub_001F7261((int)&v_l260) != 0) {
        *(int*)((char*)(int)value + 0xd0) = 0;
        return 1;
    }
    *(int*)((char*)(int)value + 0xd0) = (int)((C_002829b0*)(int)value)->sub_002829B0((unsigned int)(int)sub_001F23D4());
    return 0;
}
