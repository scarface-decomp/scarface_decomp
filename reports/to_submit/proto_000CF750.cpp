// bin: proto
// va: 0x000CF750
// what: Clamps the given time to the animation's length, sets both linked animation players to it and stores it.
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
    virtual int Unk_0B();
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
    virtual void Unk_0E(int);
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
    virtual int Unk_0B();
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
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual int Unk_0E(int);
};

extern "C" float DAT_0037CE50;

extern "C" void __fastcall sub_000CF750(char* value, int unused, float x)
{
    float f = x;
    float f2 = *(float*)((char*)*(int*)((char*)(int)value + 0x1c) + 0xc) - DAT_0037CE50;
    x = f2;
    if (!((float)0 > f)) {
        if (!(f > f2)) {
            x = f;
        }
    }
    int ptr = ((VObject*)*(int*)((char*)(int)value + 0x24))->Unk_0B();
    int value2 = *(int*)&x;
    ((VObject2*)ptr)->Unk_0E(value2);
    ((VObject4*)((VObject3*)*(int*)((char*)(int)value + 0x20))->Unk_0B())->Unk_0E(value2);
    *(float*)((char*)(int)value + 0x38) = x;
    return;
}
