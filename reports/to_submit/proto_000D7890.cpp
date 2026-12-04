// bin: proto
// va: 0x000D7890
// what: Builds a temporary value from the given one and passes it to the part at +32, then returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00290e20 { void sub_00290E20(unsigned int, unsigned int); };
struct C_00291040 { int sub_00291040(); };
struct C_00291180 { void sub_00291180(unsigned int); };

extern "C" bool __fastcall sub_000D7890(char* value, int unused, int value2)
{
    int v_l12[3];
    ((C_00290e20*)(int)&v_l12)->sub_00290E20((unsigned int)value2, (unsigned int)1);
    ((C_00291180*)((int)value + 32))->sub_00291180((unsigned int)(int)&v_l12);
    ((C_00291040*)(int)&v_l12)->sub_00291040();
    return (bool)true;
}
