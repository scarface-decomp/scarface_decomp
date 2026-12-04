// bin: proto
// va: 0x0016FC10
// what: Calls a virtual method on the object embedded at +40.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
};

extern "C" void __fastcall sub_0016FC10(char* value, int unused)
{
    ((VObject*)((int)value + 40))->Unk_01();
    return;
}
