// bin: proto
// va: 0x00217870
// what: Calls two methods on each entry of the display list in turn.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
};

extern "C" int __fastcall sub_00217870(char* value, int unused)
{
    int result = *(int*)((char*)(int)value + 0xc);
    int index = 0;
    if ((unsigned int)result > 0) {
        do {
            ((VObject*)*(int*)((char*)*(int*)((char*)(int)value + 0x18) + index * 4))->Unk_04();
            ((VObject2*)*(int*)((char*)*(int*)((char*)(int)value + 0x18) + index * 4))->Unk_05();
            result = *(int*)((char*)(int)value + 0xc);
            ++index;
        } while ((unsigned int)index < (unsigned int)result);
    }
    return result;
}
