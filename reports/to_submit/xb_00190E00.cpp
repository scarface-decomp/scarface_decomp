// bin: xb
// va: 0x00190E00
// what: Optionally deletes two helper objects, then hides and resets the object at +8 and clears two flags.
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
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D(int);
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
    virtual void Unk_11(int);
};

struct C_00023550 { int sub_00023550(unsigned int, unsigned int); };
extern "C" void __cdecl sub_00027600(...);
struct C_001c4660 { void sub_001C4660(); };
struct C_001c5730 { void sub_001C5730(); };

extern "C" void __fastcall sub_00190E00(char* value, int unused, int value2)
{
    int ptr;
    int ptr2;
    if ((unsigned char)value2 != 0) {
        ptr = *(int*)(int)value;
        if (ptr != 0) {
            ((C_001c4660*)ptr)->sub_001C4660();
            sub_00027600((unsigned int)*(int*)(int)value);
            *(int*)(int)value = 0;
        }
        ptr2 = *(int*)((char*)(int)value + 4);
        if (ptr2 != 0) {
            ((C_001c5730*)ptr2)->sub_001C5730();
            sub_00027600((unsigned int)ptr2);
            *(int*)((char*)(int)value + 4) = 0;
        }
    }
    ((VObject*)*(int*)((char*)(int)value + 8))->Unk_1D(0);
    ((VObject2*)*(int*)((char*)(int)value + 8))->Unk_11(0);
    int value3 = (int)&value2;
    int ptr3 = *(int*)((char*)(int)value + 8);
    value2 = 0;
    ((C_00023550*)ptr3)->sub_00023550((unsigned int)value3, (unsigned int)0);
    *(unsigned char*)((char*)(int)value + 0xb9) = 0;
    *(unsigned char*)((char*)(int)value + 0xb8) = 0;
    return;
}
