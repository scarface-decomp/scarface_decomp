// bin: proto
// va: 0x002ACC00
// what: Removes the given object from one of its lists and deletes it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual int Unk_01(int);
};

struct C_00296df0 { int sub_00296DF0(unsigned int); };

extern "C" void __fastcall sub_002ACC00(char* value, int unused, int obj)
{
    int value2;
    if (obj != 0) {
        value2 = obj + 4;
    } else {
        value2 = 0;
    }
    ((C_00296df0*)((int)value + 36))->sub_00296DF0((unsigned int)value2);
    if (obj != 0) {
        ((VObject*)obj)->Unk_01(1);
    }
    return;
}
