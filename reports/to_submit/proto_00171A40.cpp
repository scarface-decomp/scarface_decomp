// bin: proto
// va: 0x00171A40
// what: Sets a HUD item's displayed value, hiding it for value 6, and colours a linked item light grey or dark red depending on a flag.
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
    virtual int Unk_12(int);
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
    virtual void Unk_12(int);
};
struct VObject3 {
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
    virtual void Unk_0B(int, int, int);
};
struct VObject4 {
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
    virtual void Unk_0B(int, int, int);
};

struct C_000210f0 { int sub_000210F0(unsigned int); };

extern "C" void __fastcall sub_00171A40(char* value, int unused, int value2, int value3, int value4)
{
    int ptr = *(int*)((char*)(int)value + 0x54);
    int value5 = value3;
    *(int*)((char*)(int)value + 0x78) = value5;
    if (ptr != 0) {
        if (value5 == 6) {
            ((VObject*)ptr)->Unk_12(0);
        } else {
            ((VObject2*)ptr)->Unk_12(1);
            ((C_000210f0*)*(int*)((char*)(int)value + 0x54))->sub_000210F0((unsigned int)value5);
        }
    }
    unsigned char flag = (unsigned char)value4;
    int ptr2 = *(int*)((char*)(int)value + 0x44);
    *(unsigned char*)((char*)(int)value + 0x7c) = flag;
    if (flag != 0) {
        value4 = 240;
        value3 = 240;
        value2 = 240;
        ((VObject3*)ptr2)->Unk_0B(value2, value3, value4);
        return;
    }
    value4 = 0;
    value3 = 0;
    value2 = 120;
    ((VObject4*)ptr2)->Unk_0B(value2, value3, value4);
    return;
}
