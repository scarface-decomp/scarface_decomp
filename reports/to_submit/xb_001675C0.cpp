// bin: xb
// va: 0x001675C0
// what: Builds a temporary record from the character and passes it with the given values and mode 2 to another of its methods.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ca340 { void sub_000CA340(unsigned int); };
struct C_00164d70 { int sub_00164D70(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall sub_001675C0(char* value, int unused, int value2, int value3)
{
    int v_l24[6];
    ((C_000ca340*)(int)&v_l24)->sub_000CA340((unsigned int)(int)value);
    ((C_00164d70*)(int)value)->sub_00164D70((unsigned int)(int)&v_l24, (unsigned int)value2, (unsigned int)2, (unsigned int)value3);
    return;
}
