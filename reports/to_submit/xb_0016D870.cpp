// bin: xb
// va: 0x0016D870
// what: Resets the global main character: clears its effects, cameras and animation state and optionally resets it completely.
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
    virtual int Unk_27();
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
    virtual int Unk_1F(int);
};

extern "C" int DAT_0048A9D8;
extern "C" void __cdecl sub_00048EB0(...);
extern "C" int __cdecl sub_000683E0(...);
struct C_000cf520 { void sub_000CF520(unsigned int, unsigned int); };
struct C_000d0420 { void sub_000D0420(unsigned int); };
struct C_000d88c0 { void sub_000D88C0(unsigned int); };
extern "C" int __cdecl sub_0015DDB0(...);
struct C_0015eb20 { void sub_0015EB20(); };
struct C_00160ff0 { void sub_00160FF0(); };
extern "C" int __cdecl sub_001611A0(...);
struct C_00163350 { void sub_00163350(unsigned int); };
struct C_00166860 { void sub_00166860(); };
struct C_0016d710 { void sub_0016D710(); };
struct C_00170ab0 { void sub_00170AB0(); };
struct C_00171d20 { int sub_00171D20(); };
extern "C" int __cdecl sub_00177540(...);
struct C_00177750 { void sub_00177750(); };
extern "C" int __cdecl sub_00177840(...);
struct C_0017ad00 { void sub_0017AD00(); };
extern "C" int __cdecl sub_0017AEC0(...);

extern "C" void __cdecl sub_0016D870(int value)
{
    int value2;
    int ptr2;
    int ptr3;
    int value3;
    int ptr4;
    int ptr5;
    int ptr6;
    int ptr7;
    int ptr8;
    int ptr9;
    int value4;
    int ptr = DAT_0048A9D8;
    if (ptr != 0) {
        value2 = ((VObject*)ptr)->Unk_27();
        if (value2 != 0) {
            sub_00048EB0((unsigned int)value2);
        }
        *(unsigned char*)((char*)ptr + 0x3c8) = 255;
        ptr2 = (int)sub_00177840();
        if (ptr2 != 0) {
            if ((unsigned char)(int)sub_00177540() != 0) {
                ((C_00177750*)ptr2)->sub_00177750();
            }
        }
        ptr3 = (int)sub_0015DDB0();
        if (ptr3 != 0) {
            ((C_0015eb20*)ptr3)->sub_0015EB20();
        }
        value3 = DAT_0048A9D8;
        if (value3 != 0) {
            if (ptr == value3) {
                ptr4 = (int)sub_0017AEC0();
                if (ptr4 != 0) {
                    ((C_0017ad00*)ptr4)->sub_0017AD00();
                }
            }
        }
        ((C_00166860*)ptr)->sub_00166860();
        ptr5 = *(int*)((char*)ptr + 0x1ac);
        if (ptr5 != 0) {
            ptr6 = *(int*)((char*)ptr5 + 0x178);
            if (ptr6 != 0) {
                ((C_000d88c0*)ptr6)->sub_000D88C0((unsigned int)0);
            }
        }
        ((C_00170ab0*)(ptr + 672))->sub_00170AB0();
        if ((unsigned char)(int)((C_00171d20*)(ptr + 744))->sub_00171D20() == 0) {
            if (*(int*)((char*)ptr + 0xac) != 0) {
                if (*(int*)((char*)ptr + 0x15c) > 0) {
                    ptr7 = *(int*)((char*)ptr + 0x1ac);
                    if (ptr7 != 0) {
                        ((C_000d0420*)ptr7)->sub_000D0420((unsigned int)0);
                    }
                }
            }
            ((C_00163350*)ptr)->sub_00163350((unsigned int)1);
        }
        ptr8 = *(int*)((char*)ptr + 0x1ac);
        if (ptr8 != 0) {
            ((C_000cf520*)ptr8)->sub_000CF520((unsigned int)15, (unsigned int)1);
        }
        ((VObject2*)ptr)->Unk_1F(0);
        if ((unsigned char)value != 0) {
            ((C_0016d710*)ptr)->sub_0016D710();
        }
        ptr9 = (int)sub_001611A0();
        if (ptr9 != 0) {
            ((C_00160ff0*)ptr9)->sub_00160FF0();
        }
        value4 = *(int*)((char*)ptr + 0x18c);
        if (value4 != 0) {
            value4 = (int)sub_000683E0((unsigned int)value4);
            *(int*)((char*)ptr + 0x18c) = 0;
        }
    }
    return;
}
