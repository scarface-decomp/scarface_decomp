// bin: xb
// va: 0x00108F10
// what: Rotates the given direction about the vertical axis by an angle and scales it to length one.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00242fa0 { void sub_00242FA0(unsigned int); };
struct C_00244100 { double sub_00244100(); };
struct C_00244250 { void sub_00244250(unsigned int); };

extern "C" void __cdecl sub_00108F10(int obj, int value)
{
    int v_l64[16];
    ((C_00242fa0*)(int)&v_l64)->sub_00242FA0((unsigned int)value);
    ((C_00244250*)obj)->sub_00244250((unsigned int)(int)&v_l64);
    ((C_00244100*)obj)->sub_00244100();
    return;
}
