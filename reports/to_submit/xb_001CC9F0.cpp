// bin: xb
// va: 0x001CC9F0
// what: Sets the display mode to 1 or 2, switching which of two text lists is shown and which of two markers is visible.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(int);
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
    virtual void Unk_11(int);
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
    virtual int Unk_11(int);
};
struct VObject5 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(int);
};
struct VObject6 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual int Unk_06(int);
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
    virtual void Unk_11(int);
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
    virtual int Unk_11(int);
};

struct C_001979a0 { void sub_001979A0(unsigned int, unsigned int); };
struct C_001cc870 { void sub_001CC870(unsigned int); };
struct C_001cc9a0 { int sub_001CC9A0(); };

extern "C" int __fastcall sub_001CC9F0(char* value, int unused, int value2)
{
    int value3;
    int ptr;
    int result;
    int ptr2;
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr6;
    int ptr7;
    int result2;
    int ptr8;
    int ptr9;
    int ptr10;
    int ptr11;
    int ptr12;
    int ptr13;
    int ptr14;
    int result3;
    value3 = value2;
    ptr = (int)value;
    result = *(int*)((char*)ptr + 0x7c);
    *(int*)((char*)ptr + 0x80) = value3;
    if (result != 0) {
        ptr2 = *(int*)((char*)ptr + 0x68);
        if (ptr2 != 0) {
            if (value3 == 1) {
                ptr3 = result + 20;
                ((VObject*)ptr3)->Unk_06(0);
                ptr4 = *(int*)((char*)ptr + 0x68);
                ((VObject2*)(ptr4 + 20))->Unk_06(1);
                ptr5 = ptr;
                result = (int)((C_001cc9a0*)ptr5)->sub_001CC9A0();
                ptr6 = *(int*)((char*)ptr + 0x88);
                if (ptr6 == 0) {
                    return result;
                }
                result = *(int*)((char*)ptr + 0x84);
                if (result == 0) {
                    return result;
                }
                ((VObject3*)ptr6)->Unk_11(0);
                ptr7 = *(int*)((char*)ptr + 0x84);
                value2 = 1;
                result2 = ((VObject4*)ptr7)->Unk_11(value2);
                return result2;
            }
            if (value3 == 2) {
                ptr8 = ptr2 + 20;
                ((VObject5*)ptr8)->Unk_06(0);
                ptr9 = ptr;
                ((C_001cc870*)ptr9)->sub_001CC870((unsigned int)32);
                ptr10 = *(int*)((char*)ptr + 0x7c);
                ptr11 = ptr10 + 20;
                ((C_001979a0*)ptr11)->sub_001979A0((unsigned int)0, (unsigned int)0);
                ptr12 = *(int*)((char*)ptr + 0x7c);
                result = ((VObject6*)(ptr12 + 20))->Unk_06(1);
                ptr13 = *(int*)((char*)ptr + 0x88);
                if (ptr13 != 0) {
                    result = *(int*)((char*)ptr + 0x84);
                    if (result != 0) {
                        ((VObject7*)ptr13)->Unk_11(1);
                        ptr14 = *(int*)((char*)ptr + 0x84);
                        value2 = 0;
                        result3 = ((VObject8*)ptr14)->Unk_11(value2);
                        return result3;
                    }
                }
            }
        }
    }
    return result;
}
