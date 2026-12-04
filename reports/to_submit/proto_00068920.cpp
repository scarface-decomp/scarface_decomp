// bin: proto
// va: 0x00068920
// what: Finds or makes the object's record for the given key: an old one has its data released, a new one comes from a pool and joins a global table.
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
    virtual int Unk_10();
};

extern "C" int DAT_0044FE64;
extern "C" int DAT_0044FE68;
struct C_00063e20 { void sub_00063E20(); };

extern "C" int __fastcall sub_00068920(char* value, int unused, int value2)
{
    int ptr2;
    int result = *(int*)((char*)(int)value + 0x18);
    if (result != 0) {
        do {
            if (*(int*)result == value2) {
                ptr2 = *(int*)((char*)result + 8);
                if (ptr2 != 0) {
                    ((C_00063e20*)ptr2)->sub_00063E20();
                    *(int*)((char*)result + 8) = 0;
                }
                return result;
            }
            result = *(int*)((char*)result + 0x10);
        } while (result != 0);
    }
    int result2 = ((VObject*)DAT_0044FE64)->Unk_10();
    if (result2 != 0) {
        *(unsigned char*)((char*)result2 + 0x1a) |= (unsigned char)31;
        *(int*)((char*)result2 + 8) = 0;
        *(int*)((char*)result2 + 0x14) = 0;
    }
    *(int*)((char*)result2 + 0xc) = (int)value;
    *(int*)result2 = value2;
    *(int*)((char*)result2 + 0x10) = *(int*)((char*)(int)value + 0x18);
    int value3 = *(int*)(int)value;
    int value4 = DAT_0044FE68;
    int value5 = (unsigned int)(value3 ^ value2) >> 2;
    *(int*)((char*)(int)value + 0x18) = result2;
    int ptr = value4 + ((value5 & 511) << 2);
    *(int*)((char*)result2 + 0x14) = *(int*)ptr;
    *(int*)ptr = result2;
    return result2;
}
