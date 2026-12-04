// bin: xb
// va: 0x001CC870
// what: Fills every character slot of the object's text list with the given character and refreshes it.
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
    virtual int Unk_08(int);
};

struct C_001975d0 { int sub_001975D0(); };
struct C_00197b90 { int sub_00197B90(); };

extern "C" void __fastcall sub_001CC870(char* value, int unused, int value2)
{
    int index;
    int ptr2;
    int ptr = *(int*)((char*)(int)value + 0x7c);
    if (ptr != 0) {
        index = 0;
        if ((int)((C_001975d0*)ptr)->sub_001975D0() > 0) {
            do {
                *(int*)((char*)((VObject*)*(int*)((char*)(int)value + 0x7c))->Unk_08(index) + 8) = (char)value2;
                ptr2 = *(int*)((char*)(int)value + 0x7c);
                ++index;
            } while (index < (int)((C_001975d0*)ptr2)->sub_001975D0());
        }
        ((C_00197b90*)*(int*)((char*)(int)value + 0x7c))->sub_00197B90();
    }
    return;
}
