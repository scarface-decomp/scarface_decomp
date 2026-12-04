// bin: proto
// va: 0x0015E2D0
// what: Cues the cutscene sequence: sets its start time and two linked values on the global cutscene player, then starts it; returns true.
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
    virtual double Unk_17();
};

extern "C" int DAT_00459818;
struct C_0008d490 { void sub_0008D490(unsigned int); };
struct C_000bbeb0 { int sub_000BBEB0(); };
struct C_000bbf10 { void sub_000BBF10(float); };

extern "C" bool __fastcall sub_0015E2D0(char* value, int unused, int unused2)
{
    int ptr = *(int*)((char*)(int)value + 8);
    int ptr2 = DAT_00459818;
    ((C_000bbf10*)ptr2)->sub_000BBF10((float)((VObject*)ptr)->Unk_17());
    ((C_0008d490*)(ptr2 + 216))->sub_0008D490((unsigned int)(*(int*)((char*)(int)value + 8) + 24));
    ((C_0008d490*)(ptr2 + 220))->sub_0008D490((unsigned int)(*(int*)((char*)(int)value + 8) + 20));
    ((C_000bbeb0*)ptr2)->sub_000BBEB0();
    *(int*)((char*)(int)value + 0xc) = 0;
    return (bool)true;
}
