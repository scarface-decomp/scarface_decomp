// bin: proto
// va: 0x0018F560
// what: Closes a HUD item when a flag is set: picks a result, frees a global script object, hides itself and reports the result.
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
    virtual void Unk_20(int, int);
};

extern "C" unsigned char DAT_0045A0F0;
extern "C" int DAT_0045FF58;
struct C_00029460 { void sub_00029460(); };
extern "C" int __cdecl sub_000F79D0(...);
struct C_0016fbb0 { void sub_0016FBB0(); };
struct C_0018f210 { int sub_0018F210(unsigned int, unsigned int); };

extern "C" void __fastcall sub_0018F560(char* value, int unused, int value2)
{
    int value3;
    int value4;
    int value5;
    int ptr;
    int ptr2;
    if ((*(unsigned char*)((char*)(int)value + 0x3c) & 4) != 0) {
        value3 = *(int*)((char*)(int)value + 0x40);
        value4 = 0;
        if (value3 != 0) {
            value4 = *((char*)*(int*)((char*)*(int*)((char*)(int)value + 0x58) + 0x44) + 0x28);
            *(int*)((char*)(int)value + 0x40) = (int)sub_000F79D0((unsigned int)2, (unsigned int)(value4 + 1));
        }
        value5 = *(int*)((char*)(int)value + 0x40);
        ptr = (int)value + 112;
        *(int*)((char*)(int)value + 0x44) = value5;
        ((C_0016fbb0*)ptr)->sub_0016FBB0();
        ptr2 = DAT_0045FF58;
        if (ptr2 != 0) {
            ((C_00029460*)ptr2)->sub_00029460();
            DAT_0045FF58 = 0;
        }
        ((VObject*)(int)value)->Unk_20(0, 1);
        if (*(unsigned char*)((char*)(int)value + 0x6c) != 0) {
            *(unsigned char*)((char*)(int)value + 0x6c) = 0;
            DAT_0045A0F0 = 0;
        }
        ((C_0018f210*)(int)value)->sub_0018F210((unsigned int)value4, (unsigned int)value2);
        *(unsigned char*)((char*)(int)value + 0x6d) = 0;
        return;
    }
    *(unsigned char*)((char*)(int)value + 0x6d) = 0;
    return;
}
