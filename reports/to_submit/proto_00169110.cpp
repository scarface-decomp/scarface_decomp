// bin: proto
// va: 0x00169110
// what: Moves a list display the other way, switching which items are shown depending on whether the chosen entry is valid, then refreshes the display.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual int Unk_07();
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
    virtual void Unk_12(int);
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
    virtual void Unk_12(int);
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
    virtual void Unk_12(int);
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
struct VObject8 {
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
struct VObject9 {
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
struct VObject10 {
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

struct C_000210f0 { void sub_000210F0(unsigned int); };
struct C_00023870 { int sub_00023870(); };
struct C_000238f0 { void sub_000238F0(); };
struct C_00024120 { void sub_00024120(); };
struct C_00168900 { void sub_00168900(); };
struct C_00168c10 { int sub_00168C10(unsigned int, unsigned int); };
struct C_0016fdd0 { int sub_0016FDD0(); };
struct C_001704a0 { void sub_001704A0(unsigned int); };

extern "C" void __fastcall sub_00169110(char* value, int unused, int value2)
{
    int value3;
    int ptr2;
    int value4;
    int value5;
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr = *(int*)((char*)(int)value + 0x44);
    if (ptr != 0) {
        value3 = *(int*)((char*)(int)value + 0x48);
        if (value3 != 0) {
            value3 = *(int*)((char*)(int)value + 0x84);
            if (value3 != 0) {
                value3 = (int)((C_0016fdd0*)ptr)->sub_0016FDD0();
                if (value3 != 0) {
                    value3 = (int)((C_00023870*)*(int*)((char*)(int)value + 0x84))->sub_00023870();
                    if ((unsigned char)value3 != 0) {
                        ((VObject*)*(int*)((char*)(int)value + 0x44))->Unk_03(value2);
                        ptr2 = ((VObject2*)*(int*)((char*)(int)value + 0x44))->Unk_07();
                        value4 = *(int*)((char*)ptr2 + 0xc);
                        value5 = *(int*)((char*)ptr2 + 8);
                        ptr3 = *(int*)((char*)(int)value + 0x54);
                        if (value4 == -1) {
                            *(unsigned char*)((char*)(int)value + 0x8c) = 0;
                            ((C_000210f0*)ptr3)->sub_000210F0((unsigned int)value5);
                            ((VObject3*)*(int*)((char*)(int)value + 0x54))->Unk_12(1);
                            ((VObject4*)*(int*)((char*)(int)value + 0x5c))->Unk_12(0);
                            ((VObject5*)*(int*)((char*)(int)value + 0x60))->Unk_12(0);
                            ((VObject6*)*(int*)((char*)(int)value + 0x64))->Unk_12(0);
                        } else {
                            *(unsigned char*)((char*)(int)value + 0x8c) = 1;
                            ((VObject7*)ptr3)->Unk_12(0);
                            ((VObject8*)*(int*)((char*)(int)value + 0x5c))->Unk_12(1);
                            ((VObject9*)*(int*)((char*)(int)value + 0x60))->Unk_12(1);
                            ((VObject10*)*(int*)((char*)(int)value + 0x64))->Unk_12(1);
                            ptr4 = *(int*)((char*)(int)value + 0x84);
                            if (value4 != *(int*)((char*)(int)value + 0x88)) {
                                ((C_00024120*)ptr4)->sub_00024120();
                            } else {
                                ((C_000238f0*)ptr4)->sub_000238F0();
                            }
                            *(int*)((char*)(int)value + 0x88) = value4;
                        }
                        *(int*)((char*)*(int*)((char*)(int)value + 0x48) + 0x14) = *(int*)((char*)*(int*)((char*)(int)value + 0x44) + 0x34);
                        ptr5 = *(int*)((char*)(int)value + 0x44);
                        ((C_001704a0*)*(int*)((char*)(int)value + 0x48))->sub_001704A0((unsigned int)(*(int*)((char*)ptr5 + 0x34) + *(int*)((char*)ptr5 + 0x28)));
                        ((C_00168900*)(int)value)->sub_00168900();
                        value3 = (int)((C_00168c10*)(int)value)->sub_00168C10((unsigned int)0, (unsigned int)0);
                    }
                }
            }
        }
    }
    return;
}
