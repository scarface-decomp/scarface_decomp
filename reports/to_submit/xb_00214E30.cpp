// bin: xb
// va: 0x00214E30
// what: Calls a method of the boat's physics object with a temporary 12-byte buffer.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04(int);
};

extern "C" int __cdecl sub_00217380(...);

extern "C" void __cdecl sub_00214E30(void)
{
    int v_l12[3];
    ((VObject*)(int)sub_00217380())->Unk_04((int)&v_l12);
    return;
}
