// bin: xb
// va: 0x001CA360
// what: On event 208, switches the pause menu from its current page to the page named in the event.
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
    virtual void Unk_24(int, int);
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
    virtual int Unk_24(int, int);
};

struct C_001ca310 { int sub_001CA310(unsigned int); };

extern "C" void __fastcall sub_001CA360(char* value, int unused, int value2, int obj)
{
    int value3;
    int ptr;
    int ptr2;
    int ptr3;
    int value4;
    int ptr4;
    if (value2 == 208) {
        value3 = *(int*)((char*)(int)value + 0x14);
        ptr = (int)value + -100;
        ptr2 = (int)((C_001ca310*)ptr)->sub_001CA310((unsigned int)value3);
        if (ptr2 != 0) {
            ((VObject*)ptr2)->Unk_24(0, 1);
        }
        ptr3 = obj;
        if (ptr3 != 0) {
            value4 = *(int*)((char*)ptr3 + 8);
            ptr4 = ptr;
            *(int*)((char*)(int)value + 0x14) = value4;
            ptr3 = (int)((C_001ca310*)ptr4)->sub_001CA310((unsigned int)value4);
            if (ptr3 != 0) {
                ptr3 = ((VObject2*)ptr3)->Unk_24(1, 1);
            }
            *(unsigned char*)((char*)(int)value + 0x3c) = 0;
        }
    }
    return;
}
