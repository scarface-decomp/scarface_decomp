// bin: proto
// va: 0x00027440
// what: Passes the given value to every child of the menu group by calling the same method on each; returns true.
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
    virtual void Unk_12();
    virtual void Unk_13();
    virtual int Unk_14(int);
};

struct C_0008e380 { int sub_0008E380(); };

extern "C" bool __fastcall sub_00027440(char* value, int unused, int value2)
{
    int value5;
    int ptr2;
    int ptr = (int)value + 48;
    int value3 = (int)((C_0008e380*)ptr)->sub_0008E380();
    int value4 = (short)value3;
    int index = 0;
    if (value4 > 0) {
        do {
            value5 = (short)(int)((C_0008e380*)ptr)->sub_0008E380();
            do {
                if (index >= 0) {
                    if (index < value5) {
                        ptr2 = *(int*)((char*)*(int*)ptr + (short)index * 4);
                        break;
                    }
                }
                ptr2 = 0;
            } while (0);
            value3 = ((VObject*)ptr2)->Unk_14(value2);
            ++index;
        } while (index < value4);
    }
    return (bool)true;
}
