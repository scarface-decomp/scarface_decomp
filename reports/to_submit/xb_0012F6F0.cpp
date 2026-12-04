// bin: xb
// va: 0x0012F6F0
// what: AI command move to: works out the destination point for the character.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0012f300 { int sub_0012F300(unsigned int, unsigned int, unsigned int); };
struct C_001655c0 { void sub_001655C0(); };

extern "C" void __fastcall sub_0012F6F0(char* value, int unused, int value2, int obj, int unused2)
{
    int v_l12[3];
    ((C_001655c0*)obj)->sub_001655C0();
    ((C_0012f300*)(int)value)->sub_0012F300((unsigned int)value2, (unsigned int)obj, (unsigned int)(int)&v_l12);
    return;
}
