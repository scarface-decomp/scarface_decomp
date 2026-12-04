// bin: xb
// va: 0x001A0BA0
// what: When the screen effect is marked dirty, runs the base update, checks up to three conditions and calls its own refresh when they all hold.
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
    virtual int Unk_25(int, int);
};

struct C_00193280 { void sub_00193280(unsigned int); };
struct C_0019fe50 { int sub_0019FE50(unsigned int); };
struct C_0019fee0 { int sub_0019FEE0(unsigned int); };
struct C_001a0210 { int sub_001A0210(unsigned int); };

extern "C" void __fastcall sub_001A0BA0(char* value, int unused, int value2)
{
    int value3;
    unsigned char flag;
    int value4;
    int value5;
    if ((*(unsigned char*)((char*)(int)value + 0x60) & 1) != 0) {
        ((C_00193280*)(int)value)->sub_00193280((unsigned int)value2);
        value3 = *(int*)((char*)(int)value + 0x70);
        flag = 1;
        if (value3 != 0) {
            flag = (unsigned char)(int)((C_0019fee0*)(int)value)->sub_0019FEE0((unsigned int)value2);
        }
        if (*(int*)((char*)(int)value + 0x6c) != 0) {
            value4 = (int)((C_0019fe50*)(int)value)->sub_0019FE50((unsigned int)value2);
            do {
                if ((unsigned char)value4 != 0) {
                    if (flag != 0) {
                        flag = 1;
                        break;
                    }
                }
                flag = 0;
            } while (0);
        }
        value5 = *(int*)((char*)(int)value + 0x74);
        if (value5 != 0) {
            value5 = (int)((C_001a0210*)(int)value)->sub_001A0210((unsigned int)value2);
            if ((unsigned char)value5 == 0) {
                return;
            }
        }
        if (flag != 0) {
            value5 = ((VObject*)(int)value)->Unk_25(0, 0);
        }
    }
    return;
}
