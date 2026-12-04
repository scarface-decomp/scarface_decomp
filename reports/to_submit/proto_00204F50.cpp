// bin: proto
// va: 0x00204F50
// what: Passes a scaled value, one number divided by another plus two, to the Xbox controller's device.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual int Unk_05(int);
};

extern "C" void __fastcall sub_00204F50(char* value, int unused, int value2, int value3)
{
    ((VObject*)*(int*)((char*)(int)value + 0x454))->Unk_05((int)(value2 / (unsigned int)value3) + 2);
    return;
}
