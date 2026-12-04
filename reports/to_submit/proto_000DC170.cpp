// bin: proto
// va: 0x000DC170
// what: Copies a second vector from one of the object's own queries into a record of its linked character.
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
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual int Unk_2B(int);
};

struct C_000eeaa0 { int sub_000EEAA0(); };
struct C_00147390 { int sub_00147390(); };

extern "C" void __fastcall sub_000DC170(char* value, int unused)
{
    int v_l12[3];
    int ptr = (int)((C_00147390*)(int)((C_000eeaa0*)(int)value)->sub_000EEAA0())->sub_00147390();
    int value2 = (int)&v_l12;
    int ptr2 = ptr;
    int ptr3 = ((VObject*)(int)value)->Unk_2B(value2);
    *(int*)((char*)ptr2 + 0x1cc) = *(int*)ptr3;
    *(int*)((char*)ptr2 + 0x1d0) = *(int*)((char*)ptr3 + 4);
    *(int*)((char*)ptr2 + 0x1d4) = *(int*)((char*)ptr3 + 8);
    return;
}
