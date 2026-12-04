// bin: proto
// va: 0x002851C0
// what: Returns true when its entry count is not zero, reading it while holding its lock.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};
struct VObject2 {
    virtual void Unk_00();
    virtual int Unk_01();
};

extern "C" bool __fastcall sub_002851C0(char* value, int unused)
{
    int ptr = (int)value + 12;
    ((VObject*)ptr)->Unk_00();
    int value2 = *(int*)((char*)(int)value + 0x8c);
    int ptr2 = ptr;
    bool result = value2 != 0;
    ((VObject2*)ptr2)->Unk_01();
    return result;
}
