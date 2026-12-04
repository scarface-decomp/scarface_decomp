// bin: proto
// va: 0x000213A0
// what: Switches the menu text to its next string, wrapping round to the first, and remembers the new index.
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
    virtual int Unk_08();
};

struct C_00206370 { void sub_00206370(unsigned int); };

extern "C" void __fastcall sub_000213A0(char* value, int unused)
{
    int ptr = *(int*)((char*)(int)value + 0x24);
    int value2 = *(short*)((char*)ptr + 0x50);
    int value3 = *(int*)((char*)ptr + 0x3c) - *(int*)((char*)ptr + 0x38);
    int value4 = value2 + 1;
    if (value4 >= (value3 >> 2)) {
        value4 = 0;
    }
    ((C_00206370*)ptr)->sub_00206370((unsigned int)value4);
    ((VObject*)*(int*)((char*)(int)value + 0x24))->Unk_08();
    *(int*)((char*)(int)value + 0x2c) = value4;
    return;
}
