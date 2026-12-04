// bin: proto
// va: 0x002240C0
// what: Sets the animation controller's mode and, when it changes, refreshes its frame and whether it is playing.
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
    virtual double Unk_16();
};

extern "C" int __fastcall sub_002240C0(char* value, int unused, int value2)
{
    int value3;
    int result = value2;
    if (*(int*)((char*)(int)value + 0x30) != result) {
        *(int*)((char*)(int)value + 0x30) = result;
        *(float*)((char*)(int)value + 0x2c) = (float)((VObject*)(int)value)->Unk_16();
        value3 = *(int*)((char*)(int)value + 0x34);
        if (value3 != 3) {
            if (value3 != 5) {
                *(unsigned char*)((char*)(int)value + 0x38) = 1;
                return 1;
            }
        }
        result = 0;
        *(unsigned char*)((char*)(int)value + 0x38) = (unsigned char)result;
    }
    return result;
}
