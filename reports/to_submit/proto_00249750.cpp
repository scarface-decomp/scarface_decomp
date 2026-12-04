// bin: proto
// va: 0x00249750
// what: Calls a method on each of the menu item's four parts that has a particular flag set.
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
    virtual int Unk_0B();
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
    virtual int Unk_0B();
};
struct VObject3 {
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
    virtual int Unk_0B();
};
struct VObject4 {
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
};

extern "C" void __fastcall sub_00249750(char* value, int unused)
{
    int ptr = *(int*)((char*)(int)value + 0x30);
    if (ptr != 0) {
        if ((*(unsigned char*)((char*)ptr + 0x2c) & 64) != 0) {
            ((VObject*)ptr)->Unk_0B();
        }
    }
    int ptr2 = *(int*)((char*)(int)value + 0x34);
    if (ptr2 != 0) {
        if ((*(unsigned char*)((char*)ptr2 + 0x2c) & 64) != 0) {
            ((VObject2*)ptr2)->Unk_0B();
        }
    }
    int ptr3 = *(int*)((char*)(int)value + 0x24);
    if (ptr3 != 0) {
        if ((*(unsigned char*)((char*)ptr3 + 0x2c) & 64) != 0) {
            ((VObject3*)ptr3)->Unk_0B();
        }
    }
    int ptr4 = *(int*)((char*)(int)value + 0x28);
    if (ptr4 != 0) {
        if ((*(unsigned char*)((char*)ptr4 + 0x2c) & 64) != 0) {
            ((VObject4*)ptr4)->Unk_0B();
            return;
        }
    }
    return;
}
