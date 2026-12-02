// bin: xb
// va: 0x002D6400
// what: Moves its position by the given amount, keeping it within range, and passes the new position on.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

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
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F(int);
};
struct VObject3 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(int);
};

extern "C" void __fastcall sub_002D6400(char* value, int unused, int value2)
{
    int value3 = *(int*)((char*)(int)value + 0x34);
    if (value3 == 0) {
        value3 = ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_10();
    }
    int value4 = value3 - *(int*)((char*)(int)value + 0x2c) + value2;
    *(int*)((char*)(int)value + 0x2c) = value3 - value4;
    ((VObject2*)(int)value)->Unk_0F(3);
    int value5 = *(int*)((char*)(int)value + 0x30);
    int ptr = *(int*)((char*)(int)value + 0x20);
    value2 = value5 + value4;
    ((VObject3*)ptr)->Unk_06(value2);
    return;
}
