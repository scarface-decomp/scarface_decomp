// bin: xb
// va: 0x002427B0
// what: Shuts down and releases a global object, if it exists, and clears the pointer to it.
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
    virtual int Unk_0E();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
};

extern "C" int DAT_00492ED4;

extern "C" void __cdecl sub_002427B0(void)
{
    int ptr2;
    int ptr = DAT_00492ED4;
    if (ptr != 0) {
        ((VObject*)ptr)->Unk_0E();
        ptr2 = DAT_00492ED4;
        if (ptr2 != 0) {
            DAT_00492ED4 = 0;
            ((VObject2*)ptr2)->Unk_01();
            return;
        }
    }
    return;
}
