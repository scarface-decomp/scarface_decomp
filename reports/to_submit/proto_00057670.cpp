// bin: proto
// va: 0x00057670
// what: Cleans up the object: removes it from a global list or resets a global according to its mode, destroys its two parts and sets state 5.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
};

extern "C" int DAT_0044ADD0;
extern "C" int DAT_00463B64;
struct C_000571a0 { int sub_000571A0(unsigned int); };
struct C_001fe370 { void sub_001FE370(); };
struct C_001feeb0 { void sub_001FEEB0(unsigned int); };

extern "C" void __fastcall sub_00057670(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x18);
    if (value2 == 1) {
        ((C_001feeb0*)DAT_0044ADD0)->sub_001FEEB0((unsigned int)((int)value + 4));
    } else if (value2 == 2) {
        *(int*)((char*)DAT_0044ADD0 + 0xc) = 0;
        ((C_001fe370*)DAT_00463B64)->sub_001FE370();
    }
    int ptr = *(int*)((char*)(int)value + 0x2c);
    if (ptr != 0) {
        ((VObject*)ptr)->Unk_01();
        *(int*)((char*)(int)value + 0x2c) = 0;
    }
    int ptr2 = *(int*)((char*)(int)value + 0x28);
    if (ptr2 != 0) {
        ((VObject2*)ptr2)->Unk_01();
        *(int*)((char*)(int)value + 0x28) = 0;
    }
    ((C_000571a0*)(int)value)->sub_000571A0((unsigned int)5);
    return;
}
