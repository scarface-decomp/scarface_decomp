// bin: proto
// va: 0x00105490
// what: Sends the character an aim request with priority 4 at the action's target and returns 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000fc2b0 { void sub_000FC2B0(unsigned int, unsigned int); };
extern "C" int __cdecl sub_001471C0(...);

extern "C" int __fastcall sub_00105490(char* value, int unused)
{
    int v_l28[7];
    int ptr = *(int*)((char*)(int)value + 8);
    ((C_000fc2b0*)(ptr + 580))->sub_000FC2B0((unsigned int)4, (unsigned int)(int)sub_001471C0((unsigned int)(int)&v_l28, (unsigned int)((int)value + 12)));
    return 0;
}
