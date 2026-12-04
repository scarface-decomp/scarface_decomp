// bin: xb
// va: 0x002D6520
// what: Starts reading up to the requested number of bytes from the audio file, capped by what is left, and returns the amount asked for.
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
    virtual void Unk_13();
    virtual void Unk_14(int);
};

extern "C" void __cdecl sub_00283B90(...);
extern "C" void __cdecl sub_00283BB0(...);
extern "C" void __cdecl sub_00283BC0(...);

extern "C" int __fastcall sub_002D6520(char* value, int unused, int value2, int value3, int value4)
{
    int value5 = *(int*)((char*)(int)value + 0x2c);
    if ((unsigned int)value5 < (unsigned int)value4) {
        *(int*)((char*)(int)value + 0x3c) = value5;
    } else {
        *(int*)((char*)(int)value + 0x3c) = value4;
    }
    if ((unsigned int)*(int*)((char*)(int)value + 0x3c) > 0) {
        sub_00283B90((unsigned int)(int)&value4, (unsigned int)0);
        ((VObject*)(int)value)->Unk_0F(2);
        ((VObject2*)*(int*)((char*)(int)value + 0x20))->Unk_04(value2, *(int*)((char*)(int)value + 0x3c), value3);
        ((VObject3*)*(int*)((char*)(int)value + 0x20))->Unk_14((int)&value4);
        sub_00283BC0((unsigned int)(int)&value4);
        sub_00283BB0((unsigned int)(int)&value4);
    }
    return *(int*)((char*)(int)value + 0x3c);
}
