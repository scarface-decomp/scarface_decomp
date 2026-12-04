// bin: xb
// va: 0x00022E20
// what: Sets two values on the menu text object's first child element when it exists, refreshing it when the refresh flag is set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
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

struct C_00248b00 { int sub_00248B00(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00022E20(char* value, int unused, int value2, int value3)
{
    unsigned char flag;
    int ptr = *(int*)((char*)(int)value + 0x20);
    if (ptr != 0) {
        ((C_00248b00*)ptr)->sub_00248B00((unsigned int)(int)(short)value2, (unsigned int)(int)(short)value3);
        flag = *(unsigned char*)((char*)(int)value + 0x24);
        if (flag != 0) {
            *(int*)&flag = ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_08();
        }
    }
    return;
}
