// bin: proto
// va: 0x00195AA0
// what: Sets every character of a text entry list to the given character, then refreshes the list.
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
    virtual int Unk_08(int);
};

struct C_0016fdd0 { int sub_0016FDD0(); };
struct C_001701f0 { int sub_001701F0(); };

extern "C" void __fastcall sub_00195AA0(char* value, int unused, int value2)
{
    int index;
    int ptr2;
    int ptr = *(int*)((char*)(int)value + 0x58);
    if (ptr != 0) {
        index = 0;
        if ((int)((C_0016fdd0*)ptr)->sub_0016FDD0() > 0) {
            do {
                *(int*)((char*)((VObject*)*(int*)((char*)(int)value + 0x58))->Unk_08(index) + 8) = (char)value2;
                ptr2 = *(int*)((char*)(int)value + 0x58);
                ++index;
            } while (index < (int)((C_0016fdd0*)ptr2)->sub_0016FDD0());
        }
        ((C_001701f0*)*(int*)((char*)(int)value + 0x58))->sub_001701F0();
    }
    return;
}
