// bin: proto
// va: 0x001C1E10
// what: Builds a matrix from an identity and a position from the given object, then passes it to another method with a scale of 1.0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_0008EE60(...);
struct C_001c05f0 { int sub_001C05F0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_002003c0 { void sub_002003C0(); };
struct C_00200680 { void sub_00200680(unsigned int); };

extern "C" void __cdecl sub_001C1E10(int obj, int unused, int obj2)
{
    int v_l76[3];
    int v_l64[16];
    sub_0008EE60((unsigned int)(int)&v_l76, (unsigned int)*(int*)((char*)obj2 + 8));
    ((C_002003c0*)(int)&v_l64)->sub_002003C0();
    ((C_00200680*)(int)&v_l64)->sub_00200680((unsigned int)(int)&v_l76);
    ((C_001c05f0*)obj)->sub_001C05F0((unsigned int)(int)&v_l64, (unsigned int)0, (unsigned int)1065353216, (unsigned int)0, (unsigned int)0, (unsigned int)0);
    return;
}
