// bin: proto
// va: 0x00156C30
// what: Tells the linked character's current mode controller to stop when a flag is clear, then either resets this controller or runs its mode routine.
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
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
};

extern "C" int __cdecl sub_00028120(...);
struct C_0014a630 { int sub_0014A630(unsigned int, unsigned int); };
struct C_00153fa0 { void sub_00153FA0(unsigned int, unsigned int, unsigned int); };
struct C_001542d0 { int sub_001542D0(unsigned int); };
struct C_00156bb0 { int sub_00156BB0(); };

extern "C" void __fastcall sub_00156C30(char* value, int unused, int value2, int value3)
{
    int value4;
    int value5;
    int ptr;
    int ptr2;
    if (*(unsigned char*)((char*)(int)value + 0x10) == 0) {
        value4 = *(int*)((char*)(int)value + 0x94);
        value5 = *(int*)((char*)(int)sub_00028120((unsigned int)value4) + 0xc0);
        ptr = *(int*)((char*)(int)value + 0x90);
        ptr2 = (int)((C_0014a630*)ptr)->sub_0014A630((unsigned int)value5, (unsigned int)1);
        if (ptr2 != 0) {
            ((VObject*)ptr2)->Unk_1D();
        }
    }
    if (value2 == 0) {
        *(unsigned char*)((char*)(int)value + 0x11) = 0;
        ((C_00153fa0*)(int)value)->sub_00153FA0((unsigned int)0, (unsigned int)1, (unsigned int)value3);
        ((C_001542d0*)(int)value)->sub_001542D0((unsigned int)6);
        return;
    }
    ((C_00156bb0*)(int)value)->sub_00156BB0();
    return;
}
