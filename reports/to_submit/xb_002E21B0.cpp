// bin: xb
// va: 0x002E21B0
// what: Adds the given item to one of the object's lists, counts it, and tells the item it now belongs to this object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int, int);
};

struct C_002d3400 { void sub_002D3400(unsigned int); };

extern "C" void __fastcall sub_002E21B0(char* value, int unused, int obj)
{
    int value2;
    if (obj != 0) {
        value2 = obj + 8;
    } else {
        value2 = 0;
    }
    ((C_002d3400*)((int)value + 24))->sub_002D3400((unsigned int)value2);
    *(int*)((char*)(int)value + 0x20) = *(int*)((char*)(int)value + 0x20) + 1;
    ((VObject*)obj)->Unk_02((int)value, 1);
    return;
}
