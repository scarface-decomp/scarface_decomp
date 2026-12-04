// bin: proto
// va: 0x001FB680
// what: When the fight bank accepts the given value, asks each of its entries and returns the first non-zero answer.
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
    virtual int Unk_0B(int);
};

struct C_001f8390 { int sub_001F8390(unsigned int); };

extern "C" int __fastcall sub_001FB680(char* value, int unused, int value2)
{
    int result;
    if ((unsigned char)(int)((C_001f8390*)(int)value)->sub_001F8390((unsigned int)value2) == 0) {
        return 0;
    }
    int value3 = *(int*)((char*)(int)value + 0x20);
    int index = 0;
    if (value3 > 0) {
        do {
            result = ((VObject*)*(int*)((char*)*(int*)((char*)(int)value + 0x24) + index * 4))->Unk_0B(value2);
            if (result != 0) {
                return result;
            }
            ++index;
        } while (index < value3);
    }
    result = 0;
    return result;
}
