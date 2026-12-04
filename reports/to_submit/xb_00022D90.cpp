// bin: xb
// va: 0x00022D90
// what: Sets two values (such as a size) on the menu text object's second child element and refreshes that element.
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

struct C_00248a70 { void sub_00248A70(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00022D90(char* value, int unused, int value2, int value3)
{
    ((C_00248a70*)*(int*)((char*)(int)value + 0x28))->sub_00248A70((unsigned int)(int)(short)value2, (unsigned int)(int)(short)value3);
    ((VObject*)*(int*)((char*)(int)value + 0x28))->Unk_08();
    return;
}
