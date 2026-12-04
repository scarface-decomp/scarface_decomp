// bin: proto
// va: 0x00036D20
// what: Copies a position from an item looked up by two of the object's ids and passes it to the object's linked part.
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
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual int Unk_1B(int);
};

extern "C" int __cdecl sub_00028120(...);
struct C_000fc500 { int sub_000FC500(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00036D20(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x30);
    int ptr = (int)sub_00028120((unsigned int)value2);
    int value3 = *(int*)((char*)(int)value + 0x38);
    int value4 = *(int*)((char*)(int)value + 0x34);
    int ptr2 = (int)((C_000fc500*)ptr)->sub_000FC500((unsigned int)value4, (unsigned int)value3) + 96;
    int value5 = *(int*)ptr2;
    int ptr3 = (int)value + 68;
    *(int*)ptr3 = value5;
    *(int*)((char*)ptr3 + 4) = *(int*)((char*)ptr2 + 4);
    *(int*)((char*)ptr3 + 8) = *(int*)((char*)ptr2 + 8);
    int ptr4 = *(int*)((char*)(int)value + 0x58);
    ((VObject*)ptr4)->Unk_1B(ptr3);
    return;
}
