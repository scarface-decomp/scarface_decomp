// bin: xb
// va: 0x002D7E90
// what: Sets up a streaming buffer: stores its source and sizes, allocates two buffers and starts the first read from the source.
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
    virtual void Unk_0F(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04(int, int, int);
};

extern "C" int __cdecl sub_002D2CA0(...);

extern "C" int __fastcall sub_002D7E90(char* value, int unused, int value2, int value3, int value4, int value5, int value6, int value7)
{
    *(int*)((char*)(int)value + 0xc) = value2;
    *(int*)((char*)(int)value + 0x20) = value5;
    *(int*)((char*)(int)value + 0x10) = value3;
    *(int*)((char*)(int)value + 0x14) = value4;
    int value8 = value5 + value5;
    *(int*)((char*)(int)value + 0x3c) = 0;
    *(int*)((char*)(int)value + 0x2c) = value6;
    *(int*)((char*)(int)value + 0x40) = value7;
    int value9 = (int)sub_002D2CA0((unsigned int)value8);
    int value10 = *(int*)((char*)(int)value + 0x2c);
    *(int*)((char*)(int)value + 0x1c) = value9;
    int value11 = (int)sub_002D2CA0((unsigned int)value10);
    int ptr = *(int*)((char*)(int)value + 0x40);
    int value12 = *(int*)((char*)(int)value + 0x1c);
    *(int*)((char*)(int)value + 0x28) = value11;
    ((VObject*)ptr)->Unk_0F(2);
    ((VObject2*)*(int*)((char*)(int)value + 0xc))->Unk_04(value12, *(int*)((char*)(int)value + 0x20), 1);
    int result = *(int*)((char*)(int)value + 0x1c);
    *(int*)((char*)(int)value + 0x30) = result;
    *(int*)((char*)(int)value + 0x34) = result;
    *(int*)((char*)(int)value + 0x3c) = 0;
    *(int*)((char*)(int)value + 0x38) = 2;
    return result;
}
