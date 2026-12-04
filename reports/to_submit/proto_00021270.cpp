// bin: proto
// va: 0x00021270
// what: Sets the menu object's colour from red, green and blue values, fully opaque, and refreshes it.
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

struct C_00205d70 { void sub_00205D70(unsigned int); };

extern "C" void __fastcall sub_00021270(char* value, int unused, int value2, int value3, int value4)
{
    int ptr = *(int*)((char*)(int)value + 0x20);
    if (ptr != 0) {
        ((C_00205d70*)ptr)->sub_00205D70((unsigned int)((((((unsigned char)value2 | -256) << 8) | (unsigned char)value3) << 8) | (unsigned char)value4));
        ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_08();
    }
    return;
}
