// bin: xb
// va: 0x000EFDF0
// what: Glance absent-mindedly: points the given character's head toward a target position computed from this behaviour's settings.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00115ae0 { int sub_00115AE0(unsigned int, unsigned int); };
struct C_001624c0 { double sub_001624C0(); };
extern "C" int __cdecl sub_00162BC0(unsigned int, unsigned int, float);

extern "C" void __fastcall sub_000EFDF0(char* value, int unused, int obj)
{
    int v_l36[9];
    ((C_00115ae0*)obj)->sub_00115AE0((unsigned int)0, (unsigned int)(int)sub_00162BC0((int)&v_l36, (int)value + 20, (float)(double)((C_001624c0*)(int)value)->sub_001624C0()));
    return;
}
