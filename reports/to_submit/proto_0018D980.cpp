// bin: proto
// va: 0x0018D980
// what: Switches the target HUD to the group for the given type, hiding it for no group or showing and setting it up otherwise.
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
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12(int);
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
    virtual void Unk_11();
    virtual void Unk_12(int);
};

struct C_0018d270 { int sub_0018D270(unsigned int); };
struct C_0018d5c0 { int sub_0018D5C0(); };
struct C_0018d5f0 { int sub_0018D5F0(unsigned int); };

extern "C" void __fastcall sub_0018D980(char* value, int unused, int value2)
{
    int value4;
    int value3 = (int)((C_0018d270*)(int)value)->sub_0018D270((unsigned int)value2);
    if (value3 != *(int*)((char*)(int)value + 0x90)) {
        if (value3 < 7) {
            *(int*)((char*)(int)value + 0x90) = value3;
        }
        value4 = *(int*)((char*)(int)value + 0x90);
        if (value4 == -1) {
            ((C_0018d5c0*)(int)value)->sub_0018D5C0();
            return;
        }
        if (value4 != 1) {
            if (value4 != 0) {
                if (value4 != 2) {
                    ((VObject*)*(int*)((char*)(int)value + 0x54))->Unk_12(1);
                    ((C_0018d5f0*)(int)value)->sub_0018D5F0((unsigned int)1);
                    return;
                }
            }
        }
        ((VObject2*)*(int*)((char*)(int)value + 0x54))->Unk_12(1);
        value3 = (int)((C_0018d5f0*)(int)value)->sub_0018D5F0((unsigned int)*(int*)((char*)(int)value + 0x90));
    }
    return;
}
