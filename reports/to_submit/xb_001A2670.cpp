// bin: xb
// va: 0x001A2670
// what: Activates the timer HUD: reads the timer's type and settings from the HUD value store and sets up its elements and starting time.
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
    virtual void Unk_1F(int, int, int);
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
    virtual void Unk_1D(int);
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
    virtual void Unk_11(int);
};

struct C_000eb680 { int sub_000EB680(); int sub_000EB680(unsigned int, unsigned int); };
extern "C" int __stdcall sub_000EB680(unsigned int, unsigned int);
struct C_000eb690 { int sub_000EB690(); int sub_000EB690(unsigned int, unsigned int); };
struct C_00193620 { int sub_00193620(unsigned int); };
struct C_001a2400 { void sub_001A2400(unsigned int); };
struct C_001a2470 { int sub_001A2470(); };

extern "C" bool __fastcall sub_001A2670(char* value, int unused, int value2)
{
    int ptr2;
    int value4;
    int value5;
    int value6;
    int ptr = (int)((C_000eb680*)(int)value)->sub_000EB680();
    int value3 = (int)((C_000eb690*)ptr)->sub_000EB690((unsigned int)156, (unsigned int)0);
    *(int*)((char*)(int)value + 0x90) = value3;
    if (value3 != 0) {
        if ((unsigned char)(int)((C_00193620*)(int)value)->sub_00193620((unsigned int)value2) != 0) {
            return (bool)true;
        }
        ((VObject*)*(int*)((char*)(int)value + 0x70))->Unk_1F(0, 0, 0);
        ((VObject2*)*(int*)((char*)(int)value + 0x70))->Unk_1D(200);
        ((VObject3*)*(int*)((char*)(int)value + 0x70))->Unk_11(0);
        ((VObject4*)*(int*)((char*)(int)value + 0x74))->Unk_11(0);
        value3 = (int)((C_000eb690*)ptr)->sub_000EB690((unsigned int)157, (unsigned int)0);
        ptr2 = *(int*)((char*)(int)value + 0x90);
        *(int*)((char*)(int)value + 0x94) = value3;
        if (ptr2 == 2 || ptr2 == 1) {
            if (value3 == 1) {
                value4 = (int)((C_000eb690*)(int)((C_000eb680*)ptr2)->sub_000EB680((unsigned int)159, (unsigned int)0))->sub_000EB690();
                *(int*)((char*)(int)value + 0x7c) = value4;
                if (value4 == 0) {
                    *(int*)((char*)(int)value + 0x7c) = (int)((C_000eb690*)(int)sub_000EB680(158, value4))->sub_000EB690();
                    *(int*)((char*)(int)value + 0x80) = 0;
                }
            } else if (value3 == 0) {
                value5 = (int)((C_000eb690*)(int)((C_000eb680*)ptr2)->sub_000EB680((unsigned int)159, (unsigned int)value3))->sub_000EB690();
                *(int*)((char*)(int)value + 0x7c) = value5;
                if (value5 == 0) {
                    *(int*)((char*)(int)value + 0x80) = (int)((C_000eb690*)(int)sub_000EB680(158, value5))->sub_000EB690();
                }
            }
            value6 = *(int*)((char*)(int)value + 0x7c);
            *(unsigned char*)((char*)(int)value + 0x79) = 0;
            *(unsigned char*)((char*)(int)value + 0x7a) = 0;
            ((C_001a2400*)(int)value)->sub_001A2400((unsigned int)value6);
            value3 = (int)((C_001a2470*)(int)value)->sub_001A2470();
        }
    }
    return (bool)false;
}
