// bin: proto
// va: 0x00175640
// what: Updates the screen-effects HUD while it is shown, and tells it to hide once its effects have finished.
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
    virtual int Unk_21(int, int);
};

struct C_00174e20 { int sub_00174E20(unsigned int); };
struct C_00174e80 { int sub_00174E80(unsigned int); };
struct C_00175470 { int sub_00175470(unsigned int); };
struct C_0021af00 { void sub_0021AF00(unsigned int); };

extern "C" void __fastcall sub_00175640(char* value, int unused, int value2)
{
    unsigned char flag;
    int value3;
    int value4;
    if ((*(unsigned char*)((char*)(int)value + 0x3c) & 1) != 0) {
        ((C_0021af00*)(int)value)->sub_0021AF00((unsigned int)value2);
        flag = 1;
        if (*(int*)((char*)(int)value + 0x4c) != 8) {
            flag = (unsigned char)(int)((C_00174e80*)(int)value)->sub_00174E80((unsigned int)value2);
        }
        if (*(int*)((char*)(int)value + 0x44) != 4) {
            value3 = (int)((C_00175470*)(int)value)->sub_00175470((unsigned int)value2);
            do {
                if ((unsigned char)value3 != 0) {
                    if (flag != 0) {
                        flag = 1;
                        break;
                    }
                }
                flag = 0;
            } while (0);
        }
        value4 = *(int*)((char*)(int)value + 0x48);
        if (value4 != 0) {
            value4 = (int)((C_00174e20*)(int)value)->sub_00174E20((unsigned int)value2);
            if ((unsigned char)value4 == 0) {
                return;
            }
        }
        if (flag != 0) {
            value4 = ((VObject*)(int)value)->Unk_21(0, 0);
        }
    }
    return;
}
