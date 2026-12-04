// bin: xb
// va: 0x00214AF0
// what: Runs the base vehicle update, refreshes a value read from its physics object, then updates its parts with the given value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000a0cf0 { int sub_000A0CF0(); };
struct C_000c1730 { double sub_000C1730(unsigned int); };
struct C_000c2710 { int sub_000C2710(unsigned int); };
struct C_00214560 { void sub_00214560(); };
struct C_00214900 { void sub_00214900(unsigned int); };
struct C_0021b3f0 { void sub_0021B3F0(unsigned int); };

extern "C" void __fastcall sub_00214AF0(char* value, int unused, int value2)
{
    ((C_0021b3f0*)(int)value)->sub_0021B3F0((unsigned int)value2);
    int ptr = (int)value + 1660;
    int ptr2 = (int)((C_000a0cf0*)ptr)->sub_000A0CF0();
    if (ptr2 != 0) {
        *(float*)((char*)(int)value + 0x69c) = (float)(double)((C_000c1730*)(ptr2 + 264))->sub_000C1730((unsigned int)*(int*)((char*)(int)value + 0x20c));
    }
    ((C_00214560*)(int)value)->sub_00214560();
    ((C_00214900*)(int)value)->sub_00214900((unsigned int)value2);
    ((C_000c2710*)ptr)->sub_000C2710((unsigned int)value2);
    return;
}
