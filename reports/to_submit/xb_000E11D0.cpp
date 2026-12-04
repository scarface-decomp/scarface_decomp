// bin: xb
// va: 0x000E11D0
// what: Depending on the mode at +0xCC, sets a value of 1.0 on both animation players (mode 0) or only the one at +0x20 (mode 1).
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
    virtual int Unk_0C();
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
    virtual void Unk_0A(int);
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
    virtual void Unk_0B();
    virtual int Unk_0C();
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
    virtual int Unk_0A(int);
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
    virtual int Unk_0C();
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
    virtual int Unk_0A(int);
};

extern "C" int __fastcall sub_000E11D0(char* value, int unused, int value2)
{
    int ptr;
    int ptr2;
    int result = *(int*)((char*)(int)value + 0xcc);
    if (result == 0) {
        ((VObject2*)((VObject*)*(int*)((char*)(int)value + 0x24))->Unk_0C())->Unk_0A(1065353216);
        ptr = ((VObject3*)*(int*)((char*)(int)value + 0x20))->Unk_0C();
        value2 = 1065353216;
        return ((VObject4*)ptr)->Unk_0A(value2);
    }
    if (result == 1) {
        ptr2 = ((VObject5*)*(int*)((char*)(int)value + 0x20))->Unk_0C();
        value2 = 1065353216;
        return ((VObject6*)ptr2)->Unk_0A(value2);
    }
    return result;
}
