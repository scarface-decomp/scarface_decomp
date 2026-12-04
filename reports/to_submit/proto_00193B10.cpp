// bin: proto
// va: 0x00193B10
// what: Updates the pause menu while it is shown, and passes the update on to its current page.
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
    virtual int Unk_1E(int);
};

struct C_00193ac0 { int sub_00193AC0(unsigned int); };
extern "C" int __stdcall sub_00193AC0(unsigned int);
struct C_0021af00 { void sub_0021AF00(unsigned int); };

extern "C" void __fastcall sub_00193B10(char* value, int unused, int value2)
{
    int value3;
    int value4;
    if ((*(unsigned char*)((char*)(int)value + 0x3c) & 1) != 0) {
        ((C_0021af00*)(int)value)->sub_0021AF00((unsigned int)value2);
        value3 = *(int*)((char*)(int)value + 0x54);
        value4 = (int)((C_00193ac0*)(int)value)->sub_00193AC0((unsigned int)value3);
        if (value4 != 0) {
            value4 = ((VObject*)(int)sub_00193AC0(value3))->Unk_1E(value2);
        }
    }
    return;
}
