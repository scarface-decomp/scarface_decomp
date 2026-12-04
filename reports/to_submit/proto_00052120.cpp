// bin: proto
// va: 0x00052120
// what: Calls the same virtual method on each of the object's entries.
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
    virtual int Unk_0B();
};

struct C_0004eeb0 { int sub_0004EEB0(unsigned int); };
struct C_0004eed0 { int sub_0004EED0(); };

extern "C" void __fastcall sub_00052120(char* value, int unused)
{
    int value2 = (int)((C_0004eed0*)(int)value)->sub_0004EED0();
    int value3 = value2;
    int index = 0;
    if (value3 > 0) {
        do {
            value2 = ((VObject*)(int)((C_0004eeb0*)(int)value)->sub_0004EEB0((unsigned int)index))->Unk_0B();
            ++index;
        } while (index < value3);
    }
    return;
}
