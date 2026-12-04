// bin: xb
// va: 0x000D7C80
// what: Looks up a joint by the given value and, when found, runs a fixed chain of five matrix steps on that joint's transform.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_bv64 { int d[16]; };

struct C_000cff40 { int sub_000CFF40(unsigned int); };
struct C_000d7840 { void sub_000D7840(unsigned int, unsigned int); };
struct C_000d7910 { void sub_000D7910(unsigned int, unsigned int); };
struct C_000d79e0 { void sub_000D79E0(unsigned int, unsigned int); };
struct C_000d7a70 { int sub_000D7A70(unsigned int, il2c_bv64); };
struct C_000d7b30 { void sub_000D7B30(unsigned int); };

extern "C" void __fastcall sub_000D7C80(char* value, int unused, int value2)
{
    int v_l64[16];
    int value3 = (int)((C_000cff40*)*(int*)(int)value)->sub_000CFF40((unsigned int)value2);
    int value4 = value3;
    if (value4 != 65535) {
        ((C_000d79e0*)(int)value)->sub_000D79E0((unsigned int)value4, (unsigned int)(int)&v_l64);
        ((C_000d7910*)(int)value)->sub_000D7910((unsigned int)value4, (unsigned int)(int)&v_l64);
        ((C_000d7b30*)(int)value)->sub_000D7B30((unsigned int)(int)&v_l64);
        ((C_000d7840*)(int)value)->sub_000D7840((unsigned int)value4, (unsigned int)(int)&v_l64);
        value3 = (int)((C_000d7a70*)(int)value)->sub_000D7A70((unsigned int)value4, *(il2c_bv64*)(int)&v_l64);
    }
    return;
}
