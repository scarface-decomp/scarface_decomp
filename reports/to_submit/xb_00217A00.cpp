// bin: xb
// va: 0x00217A00
// what: Passes the given value to each of the four objects its handles stand for, then to its own physics part.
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
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11(int);
};

extern "C" int __cdecl sub_0002AC90(...);
struct C_000ab090 { int sub_000AB090(unsigned int); };

extern "C" void __fastcall sub_00217A00(char* value, int unused, int value2)
{
    int ptr;
    int cursor = (int)value + 32;
    int count = 4;
    do {
        ptr = (int)sub_0002AC90((unsigned int)*(int*)cursor);
        if (ptr != 0) {
            ((VObject*)ptr)->Unk_11(value2);
        }
        cursor += 4;
        --count;
    } while (count != 0);
    ((C_000ab090*)((int)value + 72))->sub_000AB090((unsigned int)value2);
    return;
}
