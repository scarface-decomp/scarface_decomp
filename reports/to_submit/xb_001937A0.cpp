// bin: xb
// va: 0x001937A0
// what: Exotics HUD: creates its two fade animations for its image the first time, one fading in and one fading out.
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
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual double Unk_29(int);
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
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual double Unk_29(int);
};

extern "C" int __cdecl sub_000275B0(...);
struct C_001c45f0 { void sub_001C45F0(unsigned int, unsigned int); };
struct C_001c4ac0 { int sub_001C4AC0(unsigned int, unsigned int, float); };
struct C_001c4b00 { int sub_001C4B00(); };
struct C_00240c70 { void sub_00240C70(unsigned int); };
struct C_00241970 { int sub_00241970(); };

extern "C" int __fastcall sub_001937A0(char* value, int unused)
{
    int ptr;
    int ptr2;
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr6;
    int ptr7;
    int ptr8;
    int result = *(int*)((char*)(int)value + 0x44);
    if (result != 0) {
        if (*(int*)((char*)(int)value + 0x2c) == 0) {
            ptr = (int)sub_000275B0((unsigned int)24, (unsigned int)23);
            if (ptr != 0) {
                ptr2 = (int)((C_00241970*)ptr)->sub_00241970();
            } else {
                ptr2 = 0;
            }
            ((C_001c45f0*)ptr2)->sub_001C45F0((unsigned int)*(int*)((char*)(int)value + 0x44), (unsigned int)8);
            ptr3 = (int)sub_000275B0((unsigned int)36, (unsigned int)23);
            if (ptr3 != 0) {
                ptr4 = (int)((C_001c4b00*)ptr3)->sub_001C4B00();
            } else {
                ptr4 = 0;
            }
            ((C_00240c70*)ptr4)->sub_00240C70((unsigned int)ptr2);
            ((C_001c4ac0*)ptr4)->sub_001C4AC0((unsigned int)0, (unsigned int)1132396544, (float)((VObject*)(int)value)->Unk_29(0));
            *(int*)((char*)(int)value + 0x2c) = ptr4;
        }
        result = *(int*)((char*)(int)value + 0x34);
        if (result == 0) {
            ptr5 = (int)sub_000275B0((unsigned int)24, (unsigned int)23);
            if (ptr5 != 0) {
                ptr6 = (int)((C_00241970*)ptr5)->sub_00241970();
            } else {
                ptr6 = 0;
            }
            ((C_001c45f0*)ptr6)->sub_001C45F0((unsigned int)*(int*)((char*)(int)value + 0x44), (unsigned int)8);
            ptr7 = (int)sub_000275B0((unsigned int)36, (unsigned int)23);
            if (ptr7 != 0) {
                ptr8 = (int)((C_001c4b00*)ptr7)->sub_001C4B00();
            } else {
                ptr8 = 0;
            }
            ((C_00240c70*)ptr8)->sub_00240C70((unsigned int)ptr6);
            result = (int)((C_001c4ac0*)ptr8)->sub_001C4AC0((unsigned int)1132396544, (unsigned int)0, (float)((VObject2*)(int)value)->Unk_29(0));
            *(int*)((char*)(int)value + 0x34) = ptr8;
        }
    }
    return result;
}
