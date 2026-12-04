// bin: xb
// va: 0x000EF510
// what: Copies a three-number vector from the object into its owning character's data at +0x1CC.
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
    virtual int Unk_2D();
};

struct C_00104fc0 { int sub_00104FC0(); };
struct C_00163320 { int sub_00163320(); };

extern "C" int __fastcall sub_000EF510(char* value, int unused)
{
    int ptr = (int)((C_00163320*)(int)((C_00104fc0*)(int)value)->sub_00104FC0())->sub_00163320();
    int ptr2 = ((VObject*)(int)value)->Unk_2D();
    *(int*)((char*)ptr + 0x1cc) = *(int*)ptr2;
    *(int*)((char*)ptr + 0x1d0) = *(int*)((char*)ptr2 + 4);
    int result = *(int*)((char*)ptr2 + 8);
    *(int*)((char*)ptr + 0x1d4) = result;
    return result;
}
