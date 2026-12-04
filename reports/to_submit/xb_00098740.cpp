// bin: xb
// va: 0x00098740
// what: Adds a new key and value entry to the object's hash table, using its own memory heap.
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
    virtual int Unk_10();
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
    virtual int Unk_12(int);
};

extern "C" int DAT_00481BB4;
extern "C" int DAT_00481BBC;
struct C_00026ec0 { void sub_00026EC0(unsigned int); };
struct C_00026ee0 { int sub_00026EE0(); };

extern "C" void __fastcall sub_00098740(char* value, int unused, int value2, int value3)
{
    int value4;
    unsigned int value5;
    int value6;
    ((C_00026ec0*)(int)&value4)->sub_00026EC0((unsigned int)*(int*)(int)value);
    if (value2 == 0) {
        ((C_00026ee0*)(int)&value4)->sub_00026EE0();
        return;
    }
    int ptr = ((VObject*)DAT_00481BB4)->Unk_10();
    if (ptr != 0) {
        *(int*)((char*)ptr + 4) = value2;
        *(int*)ptr = value3;
        *(unsigned short*)((char*)ptr + 8) = 65535;
        value5 = value3 % (unsigned int)(int)*(unsigned short*)((char*)(int)value + 4);
        *(unsigned short*)((char*)(int)value + 6) += (unsigned short)1;
        value6 = value5;
        *(unsigned short*)((char*)ptr + 8) = *(unsigned short*)((char*)*(int*)((char*)(int)value + 8) + value6 * 2);
        *(unsigned short*)((char*)*(int*)((char*)(int)value + 8) + value6 * 2) = (unsigned short)((VObject2*)DAT_00481BB4)->Unk_12(ptr);
        if (value6 == 5031) {
            DAT_00481BBC = *(unsigned short*)((char*)*(int*)((char*)(int)value + 8) + 0x274e);
        }
    }
    ((C_00026ee0*)(int)&value4)->sub_00026EE0();
    return;
}
