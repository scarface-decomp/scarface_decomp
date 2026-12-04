// bin: xb
// va: 0x00225A40
// what: Sets or clears the given bits in the object's mask and copies the on or off state to every member that matches those bits.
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
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual int Unk_2D();
};

extern "C" int __fastcall sub_00225A40(int obj, int unused, int value, int value2)
{
    int value4;
    int ptr2;
    int ptr3;
    int ptr4;
    int value3 = value;
    int ptr = obj;
    if ((unsigned char)value2 != 0) {
        obj = *(int*)((char*)ptr + 0xa0) & ~value3;
        *(int*)((char*)ptr + 0xa0) = obj;
    } else {
        *(int*)((char*)ptr + 0xa0) |= value3;
    }
    int result = *(short*)((char*)ptr + 0x84);
    int index = 0;
    value = result;
    if (result > 0) {
        do {
            value4 = *(int*)((char*)ptr + 0x7c);
            ptr2 = (int)(short)index << 2;
            ptr3 = *(int*)((char*)ptr2 + value4);
            if ((value3 & ((VObject*)ptr3)->Unk_2D()) != 0) {
                ptr4 = *(int*)((char*)ptr2 + *(int*)((char*)ptr + 0x7c));
                *(unsigned char*)((char*)ptr4 + 0x77) = (unsigned char)(*(unsigned char*)((char*)ptr4 + 0x77) ^ ((unsigned char)(*(unsigned char*)((char*)ptr4 + 0x77) ^ (unsigned char)value2) & 1));
            }
            result = value;
            ++index;
        } while (index < result);
    }
    return result;
}
