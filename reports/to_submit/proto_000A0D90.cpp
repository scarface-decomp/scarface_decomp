// bin: proto
// va: 0x000A0D90
// what: Takes the object's 4x4 matrix and uses it to set up one of its parts, enabling it with both scale values set to 1.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0009fa10 { void sub_0009FA10(unsigned int); };
struct C_000aadd0 { void sub_000AADD0(unsigned int); };
struct C_000aae40 { void sub_000AAE40(); };
struct C_000aae50 { void sub_000AAE50(unsigned int); };
struct C_000aae70 { void sub_000AAE70(unsigned int); };
struct C_000aae90 { int sub_000AAE90(unsigned int); };

extern "C" void __fastcall sub_000A0D90(char* value, int unused)
{
    int v_l64[16];
    ((C_0009fa10*)(int)value)->sub_0009FA10((unsigned int)(int)&v_l64);
    int ptr = (int)value + 1224;
    ((C_000aadd0*)ptr)->sub_000AADD0((unsigned int)1);
    ((C_000aae40*)ptr)->sub_000AAE40();
    ((C_000aae50*)ptr)->sub_000AAE50((unsigned int)(int)&v_l64);
    ((C_000aae70*)ptr)->sub_000AAE70((unsigned int)1065353216);
    ((C_000aae90*)ptr)->sub_000AAE90((unsigned int)1065353216);
    return;
}
