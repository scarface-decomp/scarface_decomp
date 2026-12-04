// bin: proto
// va: 0x00022BC0
// what: Calls the object's sixth virtual method with zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual int Unk_05(int);
};

extern "C" void __cdecl sub_00022BC0(int obj)
{
    ((VObject*)obj)->Unk_05(0);
    return;
}
