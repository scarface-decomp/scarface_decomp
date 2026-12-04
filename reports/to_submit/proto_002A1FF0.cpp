// bin: proto
// va: 0x002A1FF0
// what: Removes the given object from its list and deletes it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00(int);
};

extern "C" int __stdcall sub_00296DF0(unsigned int);

extern "C" void __stdcall sub_002A1FF0(int obj)
{
    int value;
    if (obj != 0) {
        value = obj + 4;
    } else {
        value = 0;
    }
    sub_00296DF0(value);
    if (obj != 0) {
        ((VObject*)obj)->Unk_00(1);
    }
    return;
}
