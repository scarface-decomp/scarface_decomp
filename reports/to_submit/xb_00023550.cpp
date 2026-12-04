// bin: xb
// va: 0x00023550
// what: When the element's list holds at most one entry, adds the given item to it using a chosen memory heap and refreshes when flagged.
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
};

struct C_00026ec0 { void sub_00026EC0(unsigned int); };
struct C_00026ee0 { int sub_00026EE0(); };
struct C_002491c0 { int sub_002491C0(unsigned int); };

extern "C" int __fastcall sub_00023550(char* value, int unused, int value2, int unused2)
{
    int value3;
    int result = *(int*)((char*)(int)value + 0x28) + 56;
    if (((*(int*)((char*)result + 4) - *(int*)result) & -4) <= 4) {
        ((C_00026ec0*)(int)&value3)->sub_00026EC0((unsigned int)7);
        ((C_002491c0*)*(int*)((char*)(int)value + 0x28))->sub_002491C0((unsigned int)value2);
        if (*(unsigned char*)((char*)(int)value + 0x24) != 0) {
            ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_08();
        }
        result = (int)((C_00026ee0*)(int)&value3)->sub_00026EE0();
    }
    return result;
}
