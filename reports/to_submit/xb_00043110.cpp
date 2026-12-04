// bin: xb
// va: 0x00043110
// what: Draws each render item in one of the object's lists that passes a check, applying an optional extra transform first.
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
struct VObject2 {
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
    virtual void Unk_13(int, int);
};
struct VObject3 {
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
    virtual void Unk_13(int, int);
};
struct VObject4 {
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
    virtual int Unk_12(int);
};

extern "C" unsigned char DAT_00475768[];
extern "C" unsigned char DAT_00492F04[];
struct C_0003ffa0 { int sub_0003FFA0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl sub_00047E80(...);
struct C_00050030 { void sub_00050030(unsigned int); };
struct C_0025a500 { void sub_0025A500(); };

extern "C" void __fastcall sub_00043110(char* value, int unused, int obj)
{
    int ptr2;
    int value4;
    int value5;
    ((C_00050030*)*(int*)((char*)*(int*)DAT_00475768 + 0x1c))->sub_00050030((unsigned int)1);
    int value2 = (int)sub_00047E80();
    int ptr = *(int*)((char*)*(int*)((char*)(int)value + 0x30) + 0x2c4);
    int value3 = value2;
    if (ptr != 0) {
        do {
            ptr2 = *(int*)((char*)ptr + 0x50);
            value4 = value3;
            value5 = ptr + 8;
            value2 = (int)((C_0003ffa0*)(int)value)->sub_0003FFA0((unsigned int)value4, (unsigned int)ptr2, (unsigned int)value5);
            if ((unsigned char)value2 != 0) {
                ((VObject*)*(int*)*(int*)DAT_00492F04)->Unk_11(0);
                if (*(unsigned char*)obj != 0) {
                    ((VObject2*)*(int*)*(int*)DAT_00492F04)->Unk_13(0, obj + 4);
                }
                ((VObject3*)*(int*)*(int*)DAT_00492F04)->Unk_13(0, value5);
                ((C_0025a500*)ptr2)->sub_0025A500();
                value2 = ((VObject4*)*(int*)*(int*)DAT_00492F04)->Unk_12(0);
            }
            ptr = *(int*)ptr;
        } while (ptr != 0);
    }
    return;
}
