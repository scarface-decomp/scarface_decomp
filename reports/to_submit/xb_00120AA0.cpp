// bin: xb
// va: 0x00120AA0
// what: Look-at AI action: makes the character look toward the stored target.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00115ae0 { int sub_00115AE0(unsigned int, unsigned int); };
struct C_001624b0 { void sub_001624B0(); };
extern "C" void __cdecl sub_00162CE0(...);

extern "C" void __fastcall sub_00120AA0(char* value, int unused)
{
    int v_l36[9];
    sub_00162CE0((unsigned int)(int)&v_l36, (unsigned int)((int)value + 12), (unsigned int)*(int*)((char*)(int)value + 0x20));
    ((C_001624b0*)(int)&v_l36)->sub_001624B0();
    ((C_00115ae0*)(*(int*)((char*)(int)value + 8) + 620))->sub_00115AE0((unsigned int)4, (unsigned int)(int)&v_l36);
    return;
}
