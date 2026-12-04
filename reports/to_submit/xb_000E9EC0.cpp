// bin: xb
// va: 0x000E9EC0
// what: Sets the object's name string at +0x20 from the given text and returns true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002ce3c0 { void sub_002CE3C0(unsigned int, unsigned int); };
struct C_002ce560 { int sub_002CE560(); };
struct C_002ce640 { void sub_002CE640(unsigned int); };

extern "C" bool __fastcall sub_000E9EC0(char* value, int unused, int value2)
{
    int v_l12[3];
    ((C_002ce3c0*)(int)&v_l12)->sub_002CE3C0((unsigned int)value2, (unsigned int)1);
    ((C_002ce640*)((int)value + 32))->sub_002CE640((unsigned int)(int)&v_l12);
    ((C_002ce560*)(int)&v_l12)->sub_002CE560();
    return (bool)true;
}
