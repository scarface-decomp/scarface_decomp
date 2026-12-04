// bin: xb
// va: 0x001CB900
// what: Starts the inventory menu item's embedded animation the other way, using its preset values.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};

extern "C" int DAT_003BBB68;
extern "C" int DAT_003BBB6C;
extern "C" int DAT_003BBB70;
struct C_001c4ac0 { void sub_001C4AC0(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall sub_001CB900(char* value, int unused)
{
    int value2 = DAT_003BBB70;
    int value3 = DAT_003BBB6C;
    int ptr = (int)value + 12;
    ((C_001c4ac0*)ptr)->sub_001C4AC0((unsigned int)value3, (unsigned int)DAT_003BBB68, (unsigned int)value2, (unsigned int)0);
    ((VObject*)ptr)->Unk_02(1);
    return;
}
