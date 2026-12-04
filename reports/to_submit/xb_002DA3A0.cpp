// bin: xb
// va: 0x002DA3A0
// what: Evaluates the audio sequencer action's expression using a temporary string and the sequence's variable table.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002ce320 { void sub_002CE320(); };
struct C_002ce560 { int sub_002CE560(); };
extern "C" void __cdecl sub_002E1560(...);

extern "C" void __fastcall sub_002DA3A0(char* value, int unused, int obj)
{
    int v_l12[3];
    ((C_002ce320*)(int)&v_l12)->sub_002CE320();
    sub_002E1560((unsigned int)(*(int*)((char*)*(int*)((char*)*(int*)((char*)obj + 0x14) + 0x24) + 0x34) + 80), (unsigned int)(int)&v_l12, (unsigned int)(*(int*)((char*)(int)value + 4) + 8));
    ((C_002ce560*)(int)&v_l12)->sub_002CE560();
    return;
}
