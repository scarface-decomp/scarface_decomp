// bin: xb
// va: 0x0019FB30
// what: Shows or hides two child elements depending on whether the given value is above a threshold.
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
    virtual void Unk_11(int);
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
    virtual int Unk_11(int);
};

extern "C" unsigned char DAT_0039D584[];

extern "C" void __fastcall sub_0019FB30(char* value, int unused, float x)
{
    float f;
    int ptr;
    int ptr2;
    int value2;
    int ptr3;
    f = x;
    ptr = (int)value;
    *(unsigned char*)&x = 1;
    if (!(f > *(float*)DAT_0039D584)) {
        *(unsigned char*)&x = 0;
    }
    ptr2 = *(int*)((char*)ptr + 0x7c);
    value2 = *(int*)&x;
    ((VObject*)ptr2)->Unk_11(value2);
    ptr3 = *(int*)((char*)ptr + 0x80);
    ((VObject2*)ptr3)->Unk_11(value2);
    return;
}
