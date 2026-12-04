// bin: xb
// va: 0x001B3A70
// what: Switches the object to state 4, hides two elements and sets a counter to 4 if its handle still finds an object, else 10.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02(int);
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

extern "C" int __cdecl sub_0002AC90(...);

extern "C" int __fastcall sub_001B3A70(char* value, int unused)
{
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0x60);
    int ptr = *(int*)((char*)(int)value + 0x84);
    *(unsigned char*)((char*)(int)value + 0x60) = (unsigned char)(flag | 1);
    *(float*)((char*)(int)value + 0x418) = (float)0;
    *(int*)((char*)(int)value + 0xcc) = 4;
    ((VObject*)ptr)->Unk_02(0);
    ((VObject2*)*(int*)((char*)(int)value + 0x7c))->Unk_1D(0);
    int result = ((int)sub_0002AC90((unsigned int)*(int*)((char*)(int)value + 0x4b8)) != 0 ? -6 : 0) + 10;
    *(int*)((char*)(int)value + 0xc8) = result;
    return result;
}
