// bin: proto
// va: 0x002B8510
// what: Finds the physics broad phase's overlapping pairs for a temporary group, then clears that group's references from the found pairs.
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
    virtual void Unk_0B(int, int, int);
};

extern "C" int __cdecl sub_002C3C90(...);
extern "C" int __cdecl sub_002C3D30(...);

extern "C" void __fastcall sub_002B8510(char* value, int unused, int value2, int value3, int obj, int value4)
{
    int value6;
    int cursor = *(int*)((char*)obj + 4);
    int value5 = (int)sub_002C3D30((unsigned int)value2, (unsigned int)value3);
    ((VObject*)(int)value)->Unk_0B(value5, obj, value4);
    if (cursor != *(int*)((char*)obj + 4)) {
        do {
            if (*(int*)cursor == value5) {
                *(int*)cursor = 0;
            } else {
                *(int*)((char*)cursor + 0x18) = 0;
            }
            value6 = *(int*)((char*)obj + 4);
            cursor += 72;
        } while (cursor != value6);
    }
    sub_002C3C90();
    return;
}
