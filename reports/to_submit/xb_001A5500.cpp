// bin: xb
// va: 0x001A5500
// what: Colours the inventory menu item's element white or black depending on a check on the given object.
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
    virtual int Unk_1F(int, int, int);
};

struct C_0011e190 { int sub_0011E190(); };

extern "C" int __fastcall sub_001A5500(char* value, int unused, int obj)
{
    int value2;
    int ptr;
    int value3;
    int result = *(int*)((char*)(int)value + 0x34);
    if (result != 0) {
        value2 = (int)((C_0011e190*)obj)->sub_0011E190();
        ptr = *(int*)((char*)(int)value + 0x34);
        value3 = (unsigned char)value2 != 0 ? 255 : 0;
        result = ((VObject*)ptr)->Unk_1F(value3, value3, value3);
    }
    return result;
}
