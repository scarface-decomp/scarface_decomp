// bin: proto
// va: 0x000C6150
// what: Builds the 4x4 matrix for the given joint through a series of transform steps and applies it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_bv64 { int d[16]; };

struct C_000bf4c0 { int sub_000BF4C0(unsigned int); };
struct C_000c5d60 { void sub_000C5D60(unsigned int, unsigned int); };
struct C_000c5e20 { void sub_000C5E20(unsigned int, unsigned int); };
struct C_000c5ee0 { void sub_000C5EE0(unsigned int, unsigned int); };
struct C_000c5f60 { int sub_000C5F60(unsigned int, il2c_bv64); };
struct C_000c6000 { void sub_000C6000(unsigned int); };

extern "C" void __fastcall sub_000C6150(char* value, int unused, int value2)
{
    int v_l64[16];
    int value3 = (int)((C_000bf4c0*)*(int*)(int)value)->sub_000BF4C0((unsigned int)value2);
    int value4 = (int)&v_l64;
    int value5 = value3;
    ((C_000c5ee0*)(int)value)->sub_000C5EE0((unsigned int)value5, (unsigned int)value4);
    ((C_000c5e20*)(int)value)->sub_000C5E20((unsigned int)value5, (unsigned int)(int)&v_l64);
    ((C_000c6000*)(int)value)->sub_000C6000((unsigned int)(int)&v_l64);
    ((C_000c5d60*)(int)value)->sub_000C5D60((unsigned int)value5, (unsigned int)(int)&v_l64);
    ((C_000c5f60*)(int)value)->sub_000C5F60((unsigned int)value5, *(il2c_bv64*)(int)&v_l64);
    return;
}
