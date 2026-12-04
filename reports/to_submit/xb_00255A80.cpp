// bin: xb
// va: 0x00255A80
// what: Counts one more begin, applies four stored settings to the graphics device when set, and marks the object as started.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(int);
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
    virtual void Unk_08(int);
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
    virtual void Unk_0A(int);
};
struct VObject5 {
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
    virtual void Unk_0C(int);
};
struct VObject6 {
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
    virtual int Unk_0F(int);
};

extern "C" unsigned char DAT_00492F00[];
extern "C" unsigned char DAT_00492F04[];

extern "C" void __fastcall sub_00255A80(char* value, int unused)
{
    *(int*)(int)value += 1;
    ((VObject*)*(int*)DAT_00492F00)->Unk_04();
    if (*(int*)((char*)(int)value + 0xd8) != 0) {
        ((VObject2*)*(int*)DAT_00492F00)->Unk_06(*(int*)((char*)(int)value + 0xcc));
        ((VObject3*)*(int*)DAT_00492F00)->Unk_08(*(int*)((char*)(int)value + 0xd0));
        ((VObject4*)*(int*)DAT_00492F00)->Unk_0A(*(int*)((char*)(int)value + 0xd4));
        ((VObject5*)*(int*)DAT_00492F00)->Unk_0C(*(int*)((char*)(int)value + 0xd8));
    }
    ((VObject6*)*(int*)*(int*)DAT_00492F04)->Unk_0F(0);
    *(unsigned char*)((char*)(int)value + 0xf4) = 1;
    return;
}
