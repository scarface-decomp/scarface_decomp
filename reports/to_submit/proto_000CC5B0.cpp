// bin: proto
// va: 0x000CC5B0
// what: When a global timer passes the object's delay, sets up its helper with a target, speed and duration and returns true; otherwise false.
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
    virtual void Unk_1A(int, int, int);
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
    virtual int Unk_0A(int);
};

extern "C" unsigned char DAT_00400494[];
extern "C" unsigned char DAT_00400498[];
extern "C" unsigned char DAT_0040049C[];
struct C_000c9c40 { int sub_000C9C40(unsigned int); };
struct C_00242010 { void sub_00242010(unsigned int); };
struct C_00242af0 { void sub_00242AF0(unsigned int); };

extern "C" bool __fastcall sub_000CC5B0(char* value, int unused, int value2, int value3, float x, float x2)
{
    int ptr;
    int ptr2;
    int ptr3;
    float f2;
    float f3;
    float f4;
    int ptr4;
    int value4;
    int ptr5;
    int value5;
    int ptr6;
    int ptr7;
    int value6;
    bool result;
    float f = *(float*)DAT_0040049C;
    if (f >= *(float*)((char*)(int)value + 0x10)) {
        ptr = *(int*)(int)value;
        ptr2 = (int)((C_000c9c40*)ptr)->sub_000C9C40((unsigned int)value2);
        *(float*)((char*)(int)value + 4) = x;
        *(float*)((char*)(int)value + 8) = (float)0;
        ptr3 = ptr2;
        f2 = *(float*)((char*)ptr3 + 0xc);
        f3 = f2 * *(float*)DAT_00400498;
        f4 = f3 / x2;
        ptr4 = *(int*)((char*)(int)value + 0x14);
        *(float*)((char*)(int)value + 0xc) = f4;
        ((C_00242010*)ptr4)->sub_00242010((unsigned int)value3);
        value4 = *(int*)DAT_00400494;
        ptr5 = *(int*)((char*)(int)value + 0x14);
        ((VObject*)ptr5)->Unk_1A(ptr3, 0, value4);
        value5 = *(int*)((char*)(int)value + 4);
        ptr6 = *(int*)((char*)(int)value + 0x14);
        ((C_00242af0*)ptr6)->sub_00242AF0((unsigned int)value5);
        ptr7 = *(int*)((char*)(int)value + 0x14);
        value6 = *(int*)&x2;
        ((VObject2*)ptr7)->Unk_0A(value6);
        *(float*)((char*)(int)value + 0x10) = (float)0;
        result = true;
        return result;
    }
    bool result2 = false;
    return result2;
}
