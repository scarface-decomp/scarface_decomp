// bin: proto
// va: 0x001762B0
// what: Updates the tape player HUD: moves between its playback states and, while it is shown, updates its three linked items.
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
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual int Unk_01(int);
};
struct VObject3 {
    virtual void Unk_00();
    virtual int Unk_01(int);
};
struct VObject4 {
    virtual void Unk_00();
    virtual int Unk_01(int);
};

struct C_0006d210 { int sub_0006D210(); };
extern "C" int __cdecl sub_0006D210(...);
struct C_00175c00 { int sub_00175C00(unsigned int); };
struct C_0021af00 { int sub_0021AF00(unsigned int); };

extern "C" int __fastcall sub_001762B0(char* value, int unused, int value2)
{
    int value4;
    int result;
    int ptr;
    int ptr2;
    int ptr3;
    if ((unsigned char)(int)((C_0006d210*)(int)value)->sub_0006D210() == 0) {
        if (*(int*)((char*)(int)value + 0xac) == 3) {
            ((VObject*)(int)value)->Unk_2D(*(int*)((char*)(int)value + 0xa4));
        }
    }
    int value3 = *(int*)((char*)(int)value + 0xac) - 1;
    if (value3 != 0) {
        value4 = value3 - 1;
        if (value4 != 0) {
            result = value4 - 1;
            if (result == 0) {
                result = (int)((C_00175c00*)(int)value)->sub_00175C00((unsigned int)value2);
            }
        } else {
            result = (int)sub_0006D210();
            if ((unsigned char)result != 0) {
                *(int*)((char*)(int)value + 0xac) = 3;
            }
        }
    } else {
        result = (int)sub_0006D210();
        if ((unsigned char)result == 0) {
            *(int*)((char*)(int)value + 0xac) = 0;
        }
    }
    if ((*(unsigned char*)((char*)(int)value + 0x3c) & 1) != 0) {
        result = (int)((C_0021af00*)(int)value)->sub_0021AF00((unsigned int)value2);
        ptr = *(int*)((char*)(int)value + 0x80);
        if (ptr != 0) {
            result = ((VObject2*)ptr)->Unk_01(value2);
        }
        ptr2 = *(int*)((char*)(int)value + 0x84);
        if (ptr2 != 0) {
            result = ((VObject3*)ptr2)->Unk_01(value2);
        }
        ptr3 = *(int*)((char*)(int)value + 0x88);
        if (ptr3 != 0) {
            result = ((VObject4*)ptr3)->Unk_01(value2);
        }
    }
    return result;
}
