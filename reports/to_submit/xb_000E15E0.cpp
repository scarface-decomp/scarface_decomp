// bin: xb
// va: 0x000E15E0
// what: Animation action: clamps the given time to the animation's length, applies it to both animation players and remembers it.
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
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual int Unk_0E(int);
};

extern "C" float DAT_0039D664;

extern "C" void __fastcall sub_000E15E0(char* value, int unused, float x)
{
    float f = x;
    float f2 = *(float*)((char*)*(int*)((char*)(int)value + 0x1c) + 0xc) - DAT_0039D664;
    x = f2;
    if (!((float)0 > f)) {
        if (!(f > f2)) {
            x = f;
        }
    }
    int ptr = ((VObject*)*(int*)((char*)(int)value + 0x24))->Unk_0C();
    int value2 = *(int*)&x;
    ((VObject2*)ptr)->Unk_0E(value2);
    ((VObject4*)((VObject3*)*(int*)((char*)(int)value + 0x20))->Unk_0C())->Unk_0E(value2);
    *(float*)((char*)(int)value + 0x38) = x;
    return;
}
