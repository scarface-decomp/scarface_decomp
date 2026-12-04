// bin: xb
// va: 0x000EF340
// what: Asks the object for a value and stores at +0x58 a result looked up from the owning character's data.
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
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual int Unk_2E(int, int);
};

struct C_00104fd0 { int sub_00104FD0(); };
struct C_0011e3a0 { int sub_0011E3A0(unsigned int); };

extern "C" void __fastcall sub_000EF340(char* value, int unused)
{
    int v_l12[3];
    int ptr = (int)((C_00104fd0*)(int)value)->sub_00104FD0();
    int value2 = *(int*)((char*)(int)value + 0x58);
    int value3 = ((VObject*)(int)value)->Unk_2E((int)&v_l12, value2);
    *(int*)((char*)(int)value + 0x58) = (int)((C_0011e3a0*)(ptr + 1304))->sub_0011E3A0((unsigned int)value3);
    return;
}
