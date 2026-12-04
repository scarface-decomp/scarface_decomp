// bin: proto
// va: 0x000B77C0
// what: Reads the 4x4 matrix from the part at +8 and, when there is one, applies it back.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000abec0 { int sub_000ABEC0(unsigned int); };
struct C_000abf00 { int sub_000ABF00(unsigned int); };

extern "C" void __fastcall sub_000B77C0(char* value, int unused)
{
    int v_l64[16];
    int ptr = (int)value + 8;
    int value2 = (int)((C_000abec0*)ptr)->sub_000ABEC0((unsigned int)(int)&v_l64);
    if ((unsigned char)value2 != 0) {
        value2 = (int)((C_000abf00*)ptr)->sub_000ABF00((unsigned int)(int)&v_l64);
    }
    return;
}
