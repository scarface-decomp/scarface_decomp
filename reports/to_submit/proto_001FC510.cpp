// bin: proto
// va: 0x001FC510
// what: Looks up an entry for the given key and, if found, sets the given value on it; returns whether it was found.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual int Unk_06(int);
};

struct C_00200290 { int sub_00200290(unsigned int); };

extern "C" bool __fastcall sub_001FC510(char* value, int unused, int value2, int value3)
{
    int ptr = ((VObject*)(int)value)->Unk_06(value2);
    if (ptr == 0) {
        return (bool)false;
    }
    ((C_00200290*)ptr)->sub_00200290((unsigned int)value3);
    return (bool)true;
}
