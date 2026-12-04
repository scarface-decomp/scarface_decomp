// bin: proto
// va: 0x00241310
// what: Passes a call on to the animation layer's embedded frame controller.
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
    virtual int Unk_09();
};

extern "C" void __fastcall sub_00241310(char* value, int unused, int unused2, int unused3)
{
    ((VObject*)((int)value + 40))->Unk_09();
    return;
}
