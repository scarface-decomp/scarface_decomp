// bin: xb
// va: 0x002D6A20
// what: Runs the audio sequencer event's step with a temporary helper object made and released around it, returning the result.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002e0dd0 { void sub_002E0DD0(); };
extern "C" bool __cdecl sub_002E0DE0(...);
struct C_002e0fa0 { int sub_002E0FA0(); };

extern "C" bool __stdcall sub_002D6A20(int value)
{
    int v_l32[8];
    ((C_002e0dd0*)(int)&v_l32)->sub_002E0DD0();
    bool result = sub_002E0DE0((unsigned int)value, (unsigned int)(int)&v_l32);
    ((C_002e0fa0*)(int)&v_l32)->sub_002E0FA0();
    return result;
}
