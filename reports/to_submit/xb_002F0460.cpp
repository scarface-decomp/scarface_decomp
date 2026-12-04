// bin: xb
// va: 0x002F0460
// what: Copies a value from the object into the result, then fills it from the given transform, first combined with the object's own matrix if set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0005dd70 { void sub_0005DD70(unsigned int, unsigned int); };
struct C_002eec40 { int sub_002EEC40(unsigned int); };
struct C_002f0190 { void sub_002F0190(unsigned int, unsigned int); };

extern "C" void __fastcall sub_002F0460(char* value, int unused, int value2, int obj, int obj2)
{
    int v_l24[6];
    int value3 = *(int*)((char*)(int)value + 0x34);
    *(int*)((char*)obj2 + 8) = value3;
    *(int*)((char*)obj2 + 0xc) = value3;
    if (*(unsigned char*)((char*)obj + 0xa0) != 0) {
        ((C_0005dd70*)(int)&v_l24)->sub_0005DD70((unsigned int)(obj + 96), (unsigned int)value2);
        ((C_002f0190*)obj2)->sub_002F0190((unsigned int)(int)&v_l24, (unsigned int)obj);
        ((C_002eec40*)obj2)->sub_002EEC40((unsigned int)(int)&v_l24);
        return;
    }
    ((C_002f0190*)obj2)->sub_002F0190((unsigned int)value2, (unsigned int)obj);
    ((C_002eec40*)obj2)->sub_002EEC40((unsigned int)value2);
    return;
}
