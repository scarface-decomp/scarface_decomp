// bin: xb
// va: 0x001CB980
// what: Runs the other base pause page step, announces the selected item with event 209 and refreshes the home page.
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
    virtual int Unk_07();
};

extern "C" int __stdcall sub_000EB680(unsigned int, unsigned int, unsigned int);
struct C_000ec0f0 { void sub_000EC0F0(); };
struct C_001ca8f0 { void sub_001CA8F0(); };
struct C_001cb860 { void sub_001CB860(); };

extern "C" void __fastcall sub_001CB980(char* value, int unused)
{
    ((C_001ca8f0*)(int)value)->sub_001CA8F0();
    int ptr = *(int*)((char*)(int)value + 0x68);
    int value2 = *(int*)((char*)((VObject*)ptr)->Unk_07() + 8);
    ((C_000ec0f0*)(int)sub_000EB680(209, value2, 0))->sub_000EC0F0();
    ((C_001cb860*)(int)value)->sub_001CB860();
    return;
}
