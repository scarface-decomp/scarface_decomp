// bin: xb
// va: 0x00181E40
// what: Swaps the object's held resource for one looked up by its ID (keeping use counts right) and, when found, starts playing it once.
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
    virtual int Unk_14(int);
};

extern "C" int DAT_004870D0;
struct C_00181660 { int sub_00181660(unsigned int, unsigned int); };

extern "C" bool __fastcall sub_00181E40(char* value, int unused)
{
    int value3;
    int ptr = *(int*)((char*)(int)value + 0x14);
    int ptr2 = (int)value + 20;
    if (ptr != 0) {
        *(int*)((char*)ptr + 0x24) -= 1;
        *(int*)ptr2 = 0;
    }
    int value2 = *(int*)((char*)*(int*)((char*)(int)value + 8) + 0x18);
    int ptr3 = DAT_004870D0;
    if (ptr2 != 0) {
        *(int*)ptr2 = 0;
    }
    int ptr4 = *(int*)((char*)ptr3 + 0xac);
    if (ptr4 != 0) {
        value3 = (int)((C_00181660*)ptr4)->sub_00181660((unsigned int)value2, (unsigned int)ptr2);
    } else {
        value3 = 0;
    }
    int ptr5 = *(int*)ptr2;
    if (ptr5 != 0) {
        *(int*)((char*)ptr5 + 0x24) += 1;
    }
    if (value3 != 0) {
        ((VObject*)*(int*)((char*)(int)value + 0x10))->Unk_1A(value3, 0, 0);
        ((VObject2*)*(int*)((char*)(int)value + 0x10))->Unk_12(2);
        ((VObject3*)*(int*)((char*)(int)value + 0x10))->Unk_14(1);
        return (bool)true;
    }
    return (bool)false;
}
