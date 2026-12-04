// bin: xb
// va: 0x001ACF60
// what: On event 210, copies five flags from the event data into the mission-failed HUD and tells it to update.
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
    virtual void Unk_24(int, int);
};

extern "C" void __fastcall sub_001ACF60(char* value, int unused, int value2, int obj)
{
    int value3;
    if (value2 == 210) {
        value3 = *(int*)((char*)obj + 8);
        *(unsigned char*)((char*)(int)value + 0x3c) = (unsigned char)((unsigned char)((unsigned char)((unsigned char)((unsigned char)((unsigned char)((unsigned char)((unsigned char)((unsigned char)((unsigned char)((unsigned char)((unsigned char)(int)((unsigned int)value3 >> 4) & 1) << 1) | ((unsigned char)(int)((unsigned int)value3 >> 3) & 1)) << 1) | ((unsigned char)(int)((unsigned int)value3 >> 2) & 1)) << 1) | ((unsigned char)(int)((unsigned int)value3 >> 1) & 1)) << 1) | ((unsigned char)value3 & 1)) << 1) | (*(unsigned char*)((char*)(int)value + 0x3c) & 193));
        obj = 1;
        value2 = 1;
        ((VObject*)((int)value + -100))->Unk_24(value2, obj);
        return;
    }
    return;
}
