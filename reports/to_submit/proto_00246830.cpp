// bin: proto
// va: 0x00246830
// what: Reads the rotation at the given time from the channel and turns it into a matrix.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05(int, int);
};

struct C_0023ff60 { int sub_0023FF60(unsigned int); };

extern "C" void __fastcall sub_00246830(char* value, int unused, int value2, int value3)
{
    int v_l16[4];
    ((VObject*)(int)value)->Unk_05(value2, (int)&v_l16);
    ((C_0023ff60*)(int)&v_l16)->sub_0023FF60((unsigned int)value3);
    return;
}
