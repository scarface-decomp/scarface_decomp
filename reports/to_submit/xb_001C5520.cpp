// bin: xb
// va: 0x001C5520
// what: Restarts the colour fade, starting from the target element's current colour when asked.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
};
struct VObject2 {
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
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20(int, int, int);
};
struct VObject3 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04();
};

extern "C" void __fastcall sub_001C5520(char* value, int unused, int value2)
{
    float f;
    int ptr;
    int ptr2;
    int value3;
    int value4;
    int ptr3;
    *(float*)((char*)(int)value + 0x18) = (float)0;
    if ((unsigned char)value2 != 0) {
        f = *(float*)((char*)(int)value + 8);
    } else {
        f = *(float*)((char*)(int)value + 0xc);
    }
    *(float*)((char*)(int)value + 0xc) = f;
    *(float*)((char*)(int)value + 8) = f;
    ((VObject*)(int)value)->Unk_04();
    *(unsigned char*)((char*)(int)value + 0x1c) = 1;
    if ((unsigned char)value2 != 0) {
        ptr = *(int*)((char*)(int)value + 4);
        if (ptr != 0) {
            if (*(int*)((char*)ptr + 0x10) != 0) {
                ptr2 = *(int*)*(int*)ptr;
                value3 = (int)value + 38;
                value4 = (int)value + 37;
                ptr3 = (int)value + 36;
                ((VObject2*)ptr2)->Unk_20(ptr3, value4, value3);
                *(float*)((char*)(int)value + 0xc) = (float)(int)*(unsigned char*)ptr3;
            }
        }
    }
    *(int*)((char*)(int)value + 8) = *(int*)((char*)(int)value + 0xc);
    ((VObject3*)(int)value)->Unk_04();
    *(unsigned char*)((char*)(int)value + 0x1c) = 1;
    return;
}
