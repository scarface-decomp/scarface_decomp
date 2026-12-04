// bin: xb
// va: 0x001EC6C0
// what: When the mortar's progress value reaches 1, calls its own handler with 0, then runs the base weapon prop step.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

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
    virtual void Unk_11(int);
};

extern "C" float DAT_0039D664;
struct C_001eeef0 { double sub_001EEEF0(); };
struct C_001ef750 { int sub_001EF750(unsigned int); };

extern "C" void __fastcall sub_001EC6C0(char* value, int unused, int value2)
{
    int ptr = (int)value + -168;
    if ((double)((C_001eeef0*)ptr)->sub_001EEEF0() >= DAT_0039D664) {
        ((VObject*)ptr)->Unk_11(0);
    }
    ((C_001ef750*)(int)value)->sub_001EF750((unsigned int)value2);
    return;
}
