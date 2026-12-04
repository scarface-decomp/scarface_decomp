// bin: proto
// va: 0x00181F60
// what: Calls a virtual method on the object embedded at +20 of the drug wars turf menu item.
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
};

extern "C" void __fastcall sub_00181F60(char* value, int unused)
{
    ((VObject*)((int)value + 20))->Unk_06();
    return;
}
