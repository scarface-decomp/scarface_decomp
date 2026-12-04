// bin: xb
// va: 0x0018EF10
// what: 3D meter: finds its model by name, keeps its animation and stores the animation's length; returns whether all were found.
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
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual double Unk_0D();
};

extern "C" int __cdecl sub_00023EC0(...);

extern "C" bool __fastcall sub_0018EF10(char* value, int unused, int obj)
{
    int ptr2;
    int ptr = obj;
    if (ptr != 0) {
        ptr = (int)sub_00023EC0((unsigned int)ptr);
        *(int*)((char*)(int)value + 0x10) = ptr;
        if (ptr != 0) {
            ptr = *(int*)((char*)ptr + 0x2c);
            ptr2 = *(int*)((char*)ptr + 0x38);
            *(int*)((char*)(int)value + 0xc) = ptr2;
            if (ptr2 != 0) {
                *(float*)((char*)(int)value + 0x14) = (float)((VObject*)ptr2)->Unk_0D();
                return (bool)true;
            }
        }
    }
    return (bool)false;
}
