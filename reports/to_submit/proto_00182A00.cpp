// bin: proto
// va: 0x00182A00
// what: Tells the HUD to show itself when the map HUD says activation is allowed.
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
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual int Unk_20(int, int);
};

extern "C" int DAT_0045E828;
struct C_0017c8f0 { int sub_0017C8F0(); };

extern "C" void __fastcall sub_00182A00(char* value, int unused)
{
    int value2 = (int)((C_0017c8f0*)DAT_0045E828)->sub_0017C8F0();
    if ((unsigned char)value2 != 0) {
        value2 = ((VObject*)(int)value)->Unk_20(0, 1);
    }
    return;
}
