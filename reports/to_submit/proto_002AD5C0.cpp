// bin: proto
// va: 0x002AD5C0
// what: Skips the RSD file stream forward by the given number of bytes and repositions its file to match.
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
    virtual int Unk_10();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual int Unk_06(int);
};

extern "C" void __fastcall sub_002AD5C0(char* value, int unused, int value2)
{
    int value3 = *(int*)((char*)(int)value + 0x34);
    if (value3 == 0) {
        value3 = ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_10();
    }
    int value4 = value3 - *(int*)((char*)(int)value + 0x2c) + value2;
    int ptr = *(int*)((char*)(int)value + 0x20);
    *(int*)((char*)(int)value + 0x2c) = value3 - value4;
    ((VObject2*)ptr)->Unk_06(*(int*)((char*)(int)value + 0x30) + value4);
    return;
}
