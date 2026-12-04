// bin: proto
// va: 0x001B2A60
// what: Calls a virtual method with zero when a measured value reaches a threshold, then runs the melee weapon prop's base handler.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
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
    virtual void Unk_11();
    virtual void Unk_12(int);
};

extern "C" float DAT_0037CE50;
struct C_001b5140 { double sub_001B5140(); };
struct C_001b5840 { int sub_001B5840(unsigned int); };

extern "C" void __fastcall sub_001B2A60(char* value, int unused, int value2)
{
    int ptr = (int)value + -160;
    if ((double)((C_001b5140*)ptr)->sub_001B5140() >= DAT_0037CE50) {
        ((VObject*)ptr)->Unk_12(0);
    }
    ((C_001b5840*)(int)value)->sub_001B5840((unsigned int)value2);
    return;
}
