// bin: proto
// va: 0x00210F90
// what: Sets up a camera from the given object and passes its matrix and a transformed copy of it to a global renderer.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual int Unk_10(int);
};

extern "C" int DAT_00464CA4;
struct C_00200e50 { void sub_00200E50(unsigned int); };
struct C_00201200 { void sub_00201200(); };
struct C_00211cd0 { void sub_00211CD0(unsigned int); };
struct C_00211d00 { int sub_00211D00(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00210F90(char* value, int unused)
{
    int v_l128[16];
    int v_l64[16];
    ((C_00211cd0*)DAT_00464CA4)->sub_00211CD0((unsigned int)(int)value);
    ((VObject*)*(int*)((char*)(int)value + 0x18))->Unk_18();
    ((C_00200e50*)(int)&v_l128[1])->sub_00200E50((unsigned int)((VObject2*)*(int*)((char*)(int)value + 0x18))->Unk_10((int)value + 196));
    memcpy((void*)(int)&v_l64, (void*)(int)&v_l128, (unsigned int)64);
    ((C_00201200*)(int)&v_l64)->sub_00201200();
    ((C_00211d00*)DAT_00464CA4)->sub_00211D00((unsigned int)(int)&v_l64, (unsigned int)(int)&v_l128);
    return;
}
