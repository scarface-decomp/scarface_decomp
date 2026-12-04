// bin: proto
// va: 0x000DC610
// what: Gives the given character a request, under a global id, built from this glance behaviour's stored target.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045B95C;
struct C_000fc2b0 { int sub_000FC2B0(unsigned int, unsigned int); };
extern "C" int __cdecl sub_001470E0(...);

extern "C" void __fastcall sub_000DC610(char* value, int unused, int obj)
{
    int v_l28[7];
    ((C_000fc2b0*)obj)->sub_000FC2B0((unsigned int)DAT_0045B95C, (unsigned int)(int)sub_001470E0((unsigned int)(int)&v_l28, (unsigned int)((int)value + 20)));
    return;
}
