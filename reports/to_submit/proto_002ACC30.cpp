// bin: proto
// va: 0x002ACC30
// what: Adds the given object to its list, counts it and tells the object it was added.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int, int);
};

struct C_00296dc0 { void sub_00296DC0(unsigned int); };

extern "C" void __fastcall sub_002ACC30(char* value, int unused, int obj)
{
    int value2;
    if (obj != 0) {
        value2 = obj + 12;
    } else {
        value2 = 0;
    }
    ((C_00296dc0*)((int)value + 24))->sub_00296DC0((unsigned int)value2);
    *(int*)((char*)(int)value + 0x20) = *(int*)((char*)(int)value + 0x20) + 1;
    ((VObject*)obj)->Unk_02((int)value, 1);
    return;
}
