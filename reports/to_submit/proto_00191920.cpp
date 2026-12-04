// bin: proto
// va: 0x00191920
// what: Sets up a display list: adds an entry for the given object and creates three linked text objects, two from fixed names.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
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
    virtual void Unk_1B(int);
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
struct VObject5 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
};
struct VObject6 {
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
struct VObject7 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual int Unk_08();
};

extern "C" int DAT_004121CC;
extern "C" int DAT_004121D0;
extern "C" int DAT_0045FF68;
extern "C" int __cdecl sub_00025140(...);
struct C_00026980 { int sub_00026980(unsigned int); int sub_00026980(unsigned int, unsigned int); };
struct C_00191800 { int sub_00191800(); };

extern "C" void __fastcall sub_00191920(char* value, int unused, int obj)
{
    int ptr2;
    int value2;
    int value3;
    int value4;
    *(int*)((char*)(int)value + 4) = obj;
    int ptr = (int)sub_00025140((unsigned int)8, (unsigned int)1);
    if (ptr != 0) {
        ptr2 = (int)((C_00191800*)ptr)->sub_00191800();
    } else {
        ptr2 = 0;
    }
    *(int*)((char*)ptr2 + 4) = obj;
    int ptr3 = *(int*)(int)value;
    *(int*)((char*)(int)value + 8) = (*(int*)((char*)ptr3 + 4) - *(int*)ptr3) >> 2;
    int ptr4 = *(int*)((char*)ptr3 + 4);
    if ((unsigned int)ptr4 < (unsigned int)*(int*)((char*)ptr3 + 8)) {
        *(int*)((char*)ptr3 + 4) = ptr4 + 4;
        if (ptr4 != 0) {
            *(int*)ptr4 = ptr2;
        }
    }
    int ptr5 = (int)sub_00025140((unsigned int)64, (unsigned int)9);
    if (ptr5 != 0) {
        value2 = (int)((C_00026980*)ptr5)->sub_00026980((unsigned int)((VObject*)obj)->Unk_02(0));
    } else {
        value2 = 0;
    }
    *(int*)((char*)(int)value + 0xc) = value2;
    ((VObject2*)DAT_0045FF68)->Unk_1B(value2);
    ((VObject3*)*(int*)((char*)(int)value + 0xc))->Unk_08();
    int ptr6 = (int)sub_00025140((unsigned int)64, (unsigned int)9);
    if (ptr6 != 0) {
        value3 = (int)((C_00026980*)ptr6)->sub_00026980((unsigned int)DAT_004121CC, (unsigned int)0);
    } else {
        value3 = 0;
    }
    int ptr7 = *(int*)((char*)(int)value + 0xc);
    *(int*)((char*)(int)value + 0x10) = value3;
    ((VObject4*)ptr7)->Unk_1B(value3);
    ((VObject5*)*(int*)((char*)(int)value + 0x10))->Unk_08();
    int ptr8 = (int)sub_00025140((unsigned int)64, (unsigned int)9);
    if (ptr8 != 0) {
        value4 = (int)((C_00026980*)ptr8)->sub_00026980((unsigned int)DAT_004121D0, (unsigned int)0);
    } else {
        value4 = 0;
    }
    int ptr9 = *(int*)((char*)(int)value + 0xc);
    *(int*)((char*)(int)value + 0x14) = value4;
    ((VObject6*)ptr9)->Unk_1B(value4);
    ((VObject7*)*(int*)((char*)(int)value + 0x14))->Unk_08();
    return;
}
