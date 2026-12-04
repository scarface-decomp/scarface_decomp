// bin: proto
// va: 0x0001FAE0
// what: Shuts the object down: detaches its third part from its owner, destroys all three parts and clears them, then cleans up a member.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
};
struct VObject3 {
    virtual void Unk_00();
    virtual void Unk_01();
};
struct VObject4 {
    virtual void Unk_00();
    virtual void Unk_01();
};

struct C_001b7a10 { void sub_001B7A10(); };
struct C_001f7b80 { void sub_001F7B80(); };
struct C_001f7d80 { void sub_001F7D80(unsigned int); };

extern "C" void __fastcall sub_0001FAE0(char* value, int unused)
{
    int ptr2;
    int ptr = *(int*)((char*)(int)value + 8);
    if (ptr != 0) {
        ptr2 = ((VObject*)ptr)->Unk_04();
        if (ptr2 != 0) {
            ((C_001f7d80*)ptr2)->sub_001F7D80((unsigned int)*(int*)((char*)(int)value + 8));
            ((C_001f7b80*)ptr2)->sub_001F7B80();
        }
    }
    int ptr3 = *(int*)(int)value;
    if (ptr3 != 0) {
        ((VObject2*)ptr3)->Unk_01();
        *(int*)(int)value = 0;
    }
    int ptr4 = *(int*)((char*)(int)value + 4);
    if (ptr4 != 0) {
        ((VObject3*)ptr4)->Unk_01();
        *(int*)((char*)(int)value + 4) = 0;
    }
    int ptr5 = *(int*)((char*)(int)value + 8);
    if (ptr5 != 0) {
        ((VObject4*)ptr5)->Unk_01();
        *(int*)((char*)(int)value + 8) = 0;
    }
    ((C_001b7a10*)((int)value + 16))->sub_001B7A10();
    return;
}
