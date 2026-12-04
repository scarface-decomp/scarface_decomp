// bin: proto
// va: 0x00207B20
// what: Builds a scaling matrix from three values, applies it to the object's transform and marks the transform changed.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002003c0 { void sub_002003C0(); };
struct C_002006a0 { void sub_002006A0(unsigned int, unsigned int, unsigned int); };
struct C_00200e50 { int sub_00200E50(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00207B20(char* value, int unused, int value2, int value3, int value4)
{
    int v_l64[16];
    ((C_002003c0*)(int)&v_l64)->sub_002003C0();
    ((C_002006a0*)(int)&v_l64)->sub_002006A0((unsigned int)value2, (unsigned int)value3, (unsigned int)value4);
    int value5 = (int)&v_l64;
    int ptr = (int)value + 72;
    ((C_00200e50*)ptr)->sub_00200E50((unsigned int)ptr, (unsigned int)value5);
    *(unsigned char*)((char*)(int)value + 0x94) |= (unsigned char)8;
    return;
}
