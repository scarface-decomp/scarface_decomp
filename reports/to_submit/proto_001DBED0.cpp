// bin: proto
// va: 0x001DBED0
// what: Passes a value to a virtual method of each of five linked objects, then to an embedded member.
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
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12(int);
};

extern "C" int __cdecl sub_00028120(...);
struct C_0009f030 { int sub_0009F030(unsigned int); };

extern "C" void __fastcall sub_001DBED0(char* value, int unused, int value2)
{
    int ptr;
    int cursor = (int)value + 28;
    int count = 5;
    do {
        ptr = (int)sub_00028120((unsigned int)*(int*)cursor);
        if (ptr != 0) {
            ((VObject*)ptr)->Unk_12(value2);
        }
        cursor += 4;
        --count;
    } while (count != 0);
    ((C_0009f030*)((int)value + 72))->sub_0009F030((unsigned int)value2);
    return;
}
