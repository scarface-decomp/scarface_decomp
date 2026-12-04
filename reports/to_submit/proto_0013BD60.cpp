// bin: proto
// va: 0x0013BD60
// what: Runs the blend camera's version of this method, clears a link, reapplies a stored setting and copies a computed value into two fields.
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
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25(int);
};

struct C_0008d4c0 { void sub_0008D4C0(unsigned int); };
struct C_00135e10 { void sub_00135E10(unsigned int); };
struct C_0013a4e0 { double sub_0013A4E0(); };

extern "C" void __fastcall sub_0013BD60(char* value, int unused, int value2)
{
    ((C_00135e10*)(int)value)->sub_00135E10((unsigned int)value2);
    ((C_0008d4c0*)((int)value + 652))->sub_0008D4C0((unsigned int)0);
    ((VObject*)(int)value)->Unk_25(*(int*)((char*)(int)value + 0x288));
    double f = (double)((C_0013a4e0*)(int)value)->sub_0013A4E0();
    *(float*)((char*)(int)value + 0x248) = (float)f;
    *(float*)((char*)(int)value + 0x1ec) = (float)f;
    return;
}
