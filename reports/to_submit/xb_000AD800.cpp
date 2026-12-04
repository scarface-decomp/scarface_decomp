// bin: xb
// va: 0x000AD800
// what: Gets a matrix from the object and sets up one of its parts with it, using scales of 1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000abd00 { void sub_000ABD00(unsigned int); };
struct C_000b84d0 { void sub_000B84D0(unsigned int); };
struct C_000b8540 { void sub_000B8540(); };
struct C_000b8550 { void sub_000B8550(unsigned int); };
struct C_000b8570 { void sub_000B8570(unsigned int); };
struct C_000b8590 { int sub_000B8590(unsigned int); };

extern "C" void __fastcall sub_000AD800(char* value, int unused)
{
    int v_l64[16];
    ((C_000abd00*)(int)value)->sub_000ABD00((unsigned int)(int)&v_l64);
    int ptr = (int)value + 1244;
    ((C_000b84d0*)ptr)->sub_000B84D0((unsigned int)1);
    ((C_000b8540*)ptr)->sub_000B8540();
    ((C_000b8550*)ptr)->sub_000B8550((unsigned int)(int)&v_l64);
    ((C_000b8570*)ptr)->sub_000B8570((unsigned int)1065353216);
    ((C_000b8590*)ptr)->sub_000B8590((unsigned int)1065353216);
    return;
}
