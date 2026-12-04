// bin: proto
// va: 0x00221BA0
// what: Returns true when any of the object's entries answers true to a check with the given value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04(int);
};

extern "C" bool __fastcall sub_00221BA0(char* value, int unused, int value2)
{
    int cursor;
    int value3 = *(int*)((char*)(int)value + 8);
    int index = 0;
    if ((unsigned int)value3 > 0) {
        cursor = (int)value + 12;
        do {
            if ((unsigned char)((VObject*)*(int*)cursor)->Unk_04(value2) == 1) {
                return (bool)true;
            }
            value3 = *(int*)((char*)(int)value + 8);
            ++index;
            cursor += 4;
        } while ((unsigned int)index < (unsigned int)value3);
    }
    return (bool)false;
}
