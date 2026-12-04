// bin: proto
// va: 0x00225240
// what: Sets the frame controller's second mode value and, when it changes, refreshes its frame and whether it is playing.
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

extern "C" unsigned char DAT_003AFAD0[];

extern "C" int __fastcall sub_00225240(char* value, int unused, int value2)
{
    int result;
    int ptr;
    int ptr2;
    double f;
    int value3;
    int result2;
    result = value2;
    ptr = (int)value;
    if (*(int*)((char*)ptr + 0x18) != result) {
        *(int*)((char*)ptr + 0x18) = result;
        ptr2 = ptr;
        f = ((VObject*)ptr2)->Unk_16();
        *(float*)((char*)ptr + 0x1c) = (float)f;
        value3 = *(int*)((char*)ptr + 0x14);
        if (value3 == 0) {
            if (!(f != *(float*)DAT_003AFAD0)) {
                *(int*)((char*)ptr + 0x18) = value3;
            }
        }
        if (value3 != 3) {
            if (value3 != 5) {
                result2 = 1;
                *(unsigned char*)((char*)ptr + 0x2c) = (unsigned char)result2;
                return result2;
            }
        }
        result = 0;
        *(unsigned char*)((char*)ptr + 0x2c) = (unsigned char)result;
    }
    return result;
}
