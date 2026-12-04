// bin: xb
// va: 0x000230E0
// what: Passes three values (such as a colour) to the menu object's linked element when it exists, refreshing it when flagged.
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

struct C_0024a3d0 { int sub_0024A3D0(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall sub_000230E0(char* value, int unused, int value2, int value3, int value4)
{
    unsigned char flag;
    int ptr = *(int*)((char*)(int)value + 0x2c);
    if (ptr != 0) {
        ((C_0024a3d0*)ptr)->sub_0024A3D0((unsigned int)(int)(short)value2, (unsigned int)(int)(short)value3, (unsigned int)(int)(short)value4);
        flag = *(unsigned char*)((char*)(int)value + 0x24);
        if (flag != 0) {
            *(int*)&flag = ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_08();
        }
    }
    return;
}
