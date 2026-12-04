// bin: proto
// va: 0x0016C4B0
// what: Shows a text item in light grey with the given text, creating its two helper objects on first use, and marks it active.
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
    virtual void Unk_12(int);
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
    virtual void Unk_1D(int, int, int);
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
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B(int);
};

struct C_00021370 { void sub_00021370(unsigned int, unsigned int); };
extern "C" int __cdecl sub_00025140(...);
struct C_0018f6a0 { void sub_0018F6A0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0018f800 { int sub_0018F800(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_001901e0 { int sub_001901E0(unsigned int, unsigned int); };
struct C_00190200 { void sub_00190200(unsigned int, unsigned int); };
struct C_00190290 { int sub_00190290(unsigned int); };

extern "C" void __fastcall sub_0016C4B0(char* value, int unused, int value2, float x)
{
    int ptr;
    int ptr2;
    int value4;
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr6;
    ((VObject*)*(int*)((char*)(int)value + 8))->Unk_12(1);
    ((VObject2*)*(int*)((char*)(int)value + 8))->Unk_1D(240, 240, 240);
    ((VObject3*)*(int*)((char*)(int)value + 8))->Unk_1B(0);
    ((C_00021370*)*(int*)((char*)(int)value + 8))->sub_00021370((unsigned int)value2, (unsigned int)0);
    int value3 = *(int*)((char*)(int)value + 4);
    *(float*)((char*)(int)value + 0x10) = x;
    *(float*)((char*)(int)value + 0xc) = (float)0;
    if (value3 == 0) {
        ptr = (int)sub_00025140((unsigned int)16, (unsigned int)7);
        if (ptr != 0) {
            ptr2 = (int)((C_00190290*)ptr)->sub_00190290((unsigned int)1);
        } else {
            ptr2 = 0;
        }
        value4 = *(int*)((char*)(int)value + 8);
        ptr3 = ptr2;
        *(int*)((char*)(int)value + 4) = ptr2;
        ((C_00190200*)ptr3)->sub_00190200((unsigned int)value4, (unsigned int)3);
    }
    if (*(int*)(int)value == 0) {
        ptr4 = (int)sub_00025140((unsigned int)60, (unsigned int)7);
        if (ptr4 != 0) {
            ptr5 = (int)((C_0018f800*)ptr4)->sub_0018F800((unsigned int)*(int*)((char*)(int)value + 4), (unsigned int)2, (unsigned int)4, (unsigned int)1);
        } else {
            ptr5 = 0;
        }
        ptr6 = ptr5;
        *(int*)(int)value = ptr5;
        ((C_0018f6a0*)ptr6)->sub_0018F6A0((unsigned int)1132396544, (unsigned int)1110704128, (unsigned int)0, (unsigned int)17);
    }
    ((C_001901e0*)*(int*)(int)value)->sub_001901E0((unsigned int)16, (unsigned int)1);
    *(unsigned char*)((char*)(int)value + 0x14) = 1;
    return;
}
