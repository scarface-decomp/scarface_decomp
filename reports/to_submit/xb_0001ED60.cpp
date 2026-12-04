// bin: xb
// va: 0x0001ED60
// what: Looks up an entry by a byte index in a global table and, when it has a handler, calls it with two values and returns true; otherwise false.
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
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual int Unk_0C(int, int);
};

extern "C" unsigned char DAT_0047151C[];

extern "C" bool __cdecl sub_0001ED60(int value, int value2, int value3)
{
    int ptr = *(int*)((char*)*(int*)((char*)*(int*)*(int*)DAT_0047151C + (unsigned char)value * 4) + 0x14);
    if (ptr == 0) {
        return (bool)false;
    }
    ((VObject*)ptr)->Unk_0C(value2, value3);
    return (bool)true;
}
