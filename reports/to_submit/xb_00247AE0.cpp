// bin: xb
// va: 0x00247AE0
// what: Updates the Xbox controller's device and then passes the given value to each of its 52-byte input entries.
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
    virtual void Unk_0E(int);
};

extern "C" int __fastcall sub_00247AE0(char* value, int unused, int value2)
{
    int cursor;
    ((VObject*)*(int*)((char*)(int)value + 0x454))->Unk_09();
    int result = *(int*)((char*)(int)value + 0x14);
    int index = 0;
    if ((unsigned int)result > 0) {
        cursor = (int)value + 24;
        do {
            ((VObject2*)cursor)->Unk_0E(value2);
            result = *(int*)((char*)(int)value + 0x14);
            ++index;
            cursor += 52;
        } while ((unsigned int)index < (unsigned int)result);
    }
    return result;
}
