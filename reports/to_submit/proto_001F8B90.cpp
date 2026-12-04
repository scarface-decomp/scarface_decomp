// bin: proto
// va: 0x001F8B90
// what: Calls a method on each of the fight node's children, then runs the branch's base version.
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
};

struct C_001f83f0 { void sub_001F83F0(); };

extern "C" void __fastcall sub_001F8B90(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x2c);
    int index = 0;
    if (value2 > 0) {
        do {
            ((VObject*)*(int*)((char*)*(int*)((char*)(int)value + 0x30) + index * 4))->Unk_0F();
            ++index;
        } while (index < value2);
    }
    ((C_001f83f0*)(int)value)->sub_001F83F0();
    return;
}
