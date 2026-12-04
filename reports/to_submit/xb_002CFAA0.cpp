// bin: xb
// va: 0x002CFAA0
// what: Reads a string from the given source, stores its name key in the output and returns whether the read succeeded.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00243FA0(...);
struct C_002ce320 { void sub_002CE320(); };
struct C_002ce4d0 { int sub_002CE4D0(); };
struct C_002ce560 { int sub_002CE560(); };
extern "C" bool __cdecl sub_002CF040(...);

extern "C" bool __cdecl sub_002CFAA0(int value, int obj)
{
    int v_l12[3];
    ((C_002ce320*)(int)&v_l12)->sub_002CE320();
    bool result = sub_002CF040((unsigned int)value, (unsigned int)(int)&v_l12);
    int value2 = (int)((C_002ce4d0*)(int)&v_l12)->sub_002CE4D0();
    int value3 = (int)sub_00243FA0((unsigned int)value2, (unsigned int)0);
    int ptr = (int)&v_l12;
    *(int*)obj = value3;
    ((C_002ce560*)ptr)->sub_002CE560();
    return result;
}
