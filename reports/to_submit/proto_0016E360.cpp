// bin: proto
// va: 0x0016E360
// what: Shows or hides the HUD item, updating its flags and telling itself to change visibility; returns true when already in that state.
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
    virtual int Unk_20(int, int);
};
struct VObject2 {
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
    virtual int Unk_20(int, int);
};

extern "C" bool __fastcall sub_0016E360(char* value, int unused, int value2, int value3, int value4)
{
    unsigned char flag3;
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0x3c);
    if (((unsigned char)(flag >> 1) & 1) == (unsigned char)value2) {
        return (bool)true;
    }
    unsigned char flag2 = (unsigned char)(flag & 254);
    *(unsigned char*)((char*)(int)value + 0x3c) = flag2;
    if ((unsigned char)value2 != 0) {
        *(unsigned char*)((char*)(int)value + 0x3c) = (unsigned char)(flag2 | 2);
        flag3 = (unsigned char)value3;
        if (flag3 != 0) {
            ((VObject*)(int)value)->Unk_20(1, value4);
            return (bool)false;
        }
    } else {
        *(int*)&flag3 = ((VObject2*)(int)value)->Unk_20(0, 1);
        *(unsigned char*)((char*)(int)value + 0x3c) &= (unsigned char)253;
    }
    return (bool)false;
}
