// bin: proto
// va: 0x001B9B60
// what: Calls a reset method with zeros, then processes the object returned by an embedded member's virtual call, if any.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02();
};

extern "C" int __cdecl sub_000754A0(...);
struct C_001b9160 { void sub_001B9160(unsigned int, unsigned int); };

extern "C" void __fastcall sub_001B9B60(char* value, int unused)
{
    ((C_001b9160*)(int)value)->sub_001B9160((unsigned int)0, (unsigned int)0);
    int value2 = ((VObject*)((int)value + 160))->Unk_02();
    if (value2 != 0) {
        value2 = (int)sub_000754A0((unsigned int)value2);
    }
    return;
}
