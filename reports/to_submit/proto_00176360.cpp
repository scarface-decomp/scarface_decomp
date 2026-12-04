// bin: proto
// va: 0x00176360
// what: Moves a list one way or the other and keeps its linked scroll position in step, using the stored list when none is given.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03(int);
};

struct C_0016fdd0 { int sub_0016FDD0(); };
struct C_001704a0 { void sub_001704A0(unsigned int); };
struct C_001759f0 { int sub_001759F0(unsigned int); };

extern "C" void __fastcall sub_00176360(char* value, int unused, int value2, int obj, int obj2)
{
    int value3;
    int ptr = obj;
    if (ptr == 0) {
        ptr = *(int*)((char*)(int)value + 0x94);
    }
    int ptr2 = obj2;
    if (ptr2 == 0) {
        ptr2 = *(int*)((char*)(int)value + 0x98);
    }
    if (ptr != 0) {
        if (ptr2 != 0) {
            value3 = (int)((C_0016fdd0*)ptr)->sub_0016FDD0();
            if (value3 != 0) {
                if (value2 == 0) {
                    ((VObject*)ptr)->Unk_02(0);
                } else if (value2 == 1) {
                    ((VObject2*)ptr)->Unk_03(0);
                }
                *(int*)((char*)ptr2 + 0x14) = *(int*)((char*)ptr + 0x34);
                ((C_001704a0*)ptr2)->sub_001704A0((unsigned int)(*(int*)((char*)ptr + 0x28) + *(int*)((char*)ptr + 0x34)));
                value3 = (int)((C_001759f0*)(int)value)->sub_001759F0((unsigned int)ptr);
            }
        }
    }
    return;
}
