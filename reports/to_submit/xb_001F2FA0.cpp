// bin: xb
// va: 0x001F2FA0
// what: Returns true when either of two counts is below its limit from the linked data and has some left, unless a blocking check passes.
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
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual int Unk_4B();
};

struct C_001f2ea0 { int sub_001F2EA0(); };

extern "C" bool __fastcall sub_001F2FA0(char* value, int unused)
{
    if ((unsigned char)(int)((C_001f2ea0*)(int)value)->sub_001F2EA0() != 0) {
        return (bool)false;
    }
    bool result = false;
    if ((unsigned char)((VObject*)(int)value)->Unk_4B() != 0) {
        if (*(int*)((char*)(int)value + 0x144) < *(int*)((char*)*(int*)((char*)(int)value + 0x150) + 0x104)) {
            if (*(int*)((char*)(int)value + 0x148) > 0) {
                result = true;
            }
        }
    }
    int ptr = *(int*)((char*)(int)value + 0x150);
    if (*(int*)((char*)(int)value + 0x138) < *(int*)((char*)ptr + 0x44)) {
        ptr = *(int*)((char*)(int)value + 0x13c);
        if (ptr > 0) {
            result = true;
        }
    }
    return result;
}
