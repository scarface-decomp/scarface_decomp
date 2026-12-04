// bin: xb
// va: 0x00020FA0
// what: Turns a piece of text into the game's name key (a hash) and stores it in the given slot, returning that slot.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00243FA0(...);
struct C_002ce3c0 { void sub_002CE3C0(unsigned int, unsigned int); };
struct C_002ce4d0 { int sub_002CE4D0(); };
struct C_002ce560 { void sub_002CE560(); };

extern "C" int __fastcall sub_00020FA0(char* value, int unused, int value2)
{
    int v_l12[3];
    ((C_002ce3c0*)(int)&v_l12)->sub_002CE3C0((unsigned int)value2, (unsigned int)1);
    int value3 = (int)((C_002ce4d0*)(int)&v_l12)->sub_002CE4D0();
    int value4 = (int)sub_00243FA0((unsigned int)value3, (unsigned int)0);
    int ptr = (int)&v_l12;
    *(int*)(int)value = value4;
    ((C_002ce560*)ptr)->sub_002CE560();
    return (int)value;
}
