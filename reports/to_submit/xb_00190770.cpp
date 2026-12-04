// bin: xb
// va: 0x00190770
// what: Business HUD: on message 200 stores whether the value is positive and shows itself; on message 202 passes the value on.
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
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual int Unk_24(int, int);
};

struct C_001b2a50 { int sub_001B2A50(unsigned int); };

extern "C" int __fastcall sub_00190770(char* value, int unused, int value2, int obj)
{
    int result = value2;
    if (result == 200) {
        *(unsigned char*)((char*)(int)value + 0x15) = *(int*)((char*)obj + 8) > 0;
        obj = 1;
        value2 = 1;
        return ((VObject*)((int)value + -100))->Unk_24(value2, obj);
    }
    if (result == 202) {
        result = (int)((C_001b2a50*)((int)value + -100))->sub_001B2A50((unsigned int)*(int*)((char*)obj + 8));
    }
    return result;
}
