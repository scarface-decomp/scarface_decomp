// bin: xb
// va: 0x002D5840
// what: Checks the type in the low bits of a virtual call's result and sends types 4 and 6 to their own handlers, otherwise returns the object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02();
};

extern "C" int __cdecl sub_002D8450(...);
extern "C" int __cdecl sub_002E0D30(...);

extern "C" int __cdecl sub_002D5840(int obj, int value)
{
    int value2 = *(int*)((VObject*)obj)->Unk_02() & 15;
    if (value2 == 4) {
        return (int)sub_002E0D30((unsigned int)obj);
    }
    if (value2 == 6) {
        return (int)sub_002D8450((unsigned int)obj, (unsigned int)value);
    }
    return obj;
}
