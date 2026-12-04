// bin: proto
// va: 0x00207DD0
// what: Applies a scaling matrix from three values to the object's transform around its own position and marks the transform changed.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002003c0 { void sub_002003C0(); };
struct C_002006a0 { void sub_002006A0(unsigned int, unsigned int, unsigned int); };
struct C_00200e50 { void sub_00200E50(unsigned int, unsigned int); };
struct C_00205da0 { void sub_00205DA0(unsigned int, unsigned int); };
struct C_00207b70 { int sub_00207B70(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00207DD0(char* value, int unused, int value2, int value3, int value4)
{
    int v_l64[16];
    int value5;
    int value6;
    ((C_00205da0*)(int)value)->sub_00205DA0((unsigned int)(int)&value6, (unsigned int)(int)&value5);
    ((C_00207b70*)(int)value)->sub_00207B70((unsigned int)-value6, (unsigned int)-value5);
    ((C_002003c0*)(int)&v_l64)->sub_002003C0();
    ((C_002006a0*)(int)&v_l64)->sub_002006A0((unsigned int)value2, (unsigned int)value3, (unsigned int)value4);
    int value7 = (int)&v_l64;
    int ptr = (int)value + 72;
    ((C_00200e50*)ptr)->sub_00200E50((unsigned int)ptr, (unsigned int)value7);
    int value8 = value5;
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0x94);
    int value9 = value6;
    *(unsigned char*)((char*)(int)value + 0x94) = (unsigned char)(flag | 8);
    ((C_00207b70*)(int)value)->sub_00207B70((unsigned int)value9, (unsigned int)value8);
    return;
}
