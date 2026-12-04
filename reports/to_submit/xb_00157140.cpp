// bin: xb
// va: 0x00157140
// what: Character camera: starts the blend camera, resets a helper, applies its stored setting and sets two values from a scaled field.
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
    virtual int Unk_27(int);
};

extern "C" float DAT_003A00FC;
struct C_00098b90 { void sub_00098B90(unsigned int); };
struct C_001525e0 { void sub_001525E0(unsigned int); };

extern "C" void __fastcall sub_00157140(char* value, int unused, int value2)
{
    ((C_001525e0*)(int)value)->sub_001525E0((unsigned int)value2);
    ((C_00098b90*)((int)value + 652))->sub_00098B90((unsigned int)0);
    ((VObject*)(int)value)->Unk_27(*(int*)((char*)(int)value + 0x288));
    float f = *(float*)((char*)(int)value + 0xd4) * DAT_003A00FC;
    *(float*)((char*)(int)value + 0x248) = f;
    *(float*)((char*)(int)value + 0x1ec) = f;
    return;
}
