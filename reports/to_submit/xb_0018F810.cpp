// bin: xb
// va: 0x0018F810
// what: Stores a set of display settings (values, flags and a float) and resets the current item of the object's list.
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
    virtual int Unk_1D(int);
};

extern "C" void __fastcall sub_0018F810(char* value, int unused, int unused2, int value2, int value3, int value4, float x, int value5)
{
    *(int*)((char*)(int)value + 0x3c) = value2;
    *(unsigned char*)((char*)(int)value + 0x52) = (unsigned char)value4;
    *(unsigned char*)((char*)(int)value + 0x53) = (unsigned char)value4;
    *(unsigned short*)((char*)(int)value + 0x44) = (unsigned short)value3;
    int value6 = *(int*)((char*)(int)value + 0x38);
    *(unsigned short*)((char*)(int)value + 0x50) = (unsigned short)value5;
    int ptr = *(int*)((char*)(int)value + 4);
    *(float*)((char*)(int)value + 0x48) = x;
    *(int*)((char*)(int)value + 0x34) = 0;
    int ptr2 = *(int*)((char*)ptr + value6 * 4 - 4);
    ((VObject*)ptr2)->Unk_1D(0);
    return;
}
