// bin: proto
// va: 0x000A14D0
// what: Updates the object's linked parts with the given value, resets a linked item's two settings, and reads the object's matrix.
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
    virtual void Unk_09(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(int);
};

extern "C" int __cdecl sub_00041830(...);
struct C_0009fa10 { int sub_0009FA10(unsigned int); };
struct C_000aafc0 { void sub_000AAFC0(unsigned int); };
struct C_000ac5d0 { void sub_000AC5D0(unsigned int); };
struct C_000ac9b0 { void sub_000AC9B0(unsigned int); };

extern "C" void __fastcall sub_000A14D0(char* value, int unused, int value2)
{
    int v_l64[16];
    int ptr2;
    int ptr = *(int*)((char*)(int)value + 0x4f0);
    if (ptr != 0) {
        ((C_000ac9b0*)ptr)->sub_000AC9B0((unsigned int)((int)value + 52));
        ((C_000aafc0*)*(int*)((char*)(int)value + 0x4f0))->sub_000AAFC0((unsigned int)value2);
    }
    int value3 = *(int*)((char*)(int)value + 0x14);
    if (value3 != 0) {
        ptr2 = (int)sub_00041830((unsigned int)value3);
        if (ptr2 != 0) {
            ((VObject*)ptr2)->Unk_09(1);
            ((VObject2*)ptr2)->Unk_06(0);
        }
    }
    ((C_000ac5d0*)((int)value + 1160))->sub_000AC5D0((unsigned int)value2);
    ((C_0009fa10*)(int)value)->sub_0009FA10((unsigned int)(int)&v_l64);
    return;
}
