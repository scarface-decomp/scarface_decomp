// bin: proto
// va: 0x002A4910
// what: Evaluates the sequence action's expression against the player's variables using a temporary string.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00290cf0 { void sub_00290CF0(); };
struct C_00291040 { int sub_00291040(); };
extern "C" void __cdecl sub_002AF050(...);

extern "C" void __fastcall sub_002A4910(char* value, int unused, int obj)
{
    int v_l12[3];
    ((C_00290cf0*)(int)&v_l12)->sub_00290CF0();
    sub_002AF050((unsigned int)(*(int*)((char*)obj + 0x14) + 56), (unsigned int)(int)&v_l12, (unsigned int)(*(int*)((char*)(int)value + 4) + 48));
    ((C_00291040*)(int)&v_l12)->sub_00291040();
    return;
}
