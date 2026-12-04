// bin: xb
// va: 0x0005C800
// what: Calls the same virtual method on every entry in the object's list.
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
    virtual int Unk_0B();
};

struct C_00058900 { int sub_00058900(unsigned int); };
struct C_00058920 { int sub_00058920(); };

extern "C" void __fastcall sub_0005C800(char* value, int unused)
{
    int value2 = (int)((C_00058920*)(int)value)->sub_00058920();
    int value3 = value2;
    int index = 0;
    if (value3 > 0) {
        do {
            value2 = ((VObject*)(int)((C_00058900*)(int)value)->sub_00058900((unsigned int)index))->Unk_0B();
            ++index;
        } while (index < value3);
    }
    return;
}
