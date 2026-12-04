// bin: proto
// va: 0x0003E2A0
// what: Calls a per-entry method on every 16-byte entry of the display list, passing the two given values.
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
    virtual int Unk_08(int, int, int, int);
};

extern "C" void __fastcall sub_0003E2A0(char* value, int unused, int obj, int value2, int value3)
{
    int value4 = (*(int*)((char*)obj + 0x48) - *(int*)((char*)obj + 0x44)) >> 4;
    int index = 0;
    if ((unsigned int)value4 > 0) {
        do {
            ((VObject*)(int)value)->Unk_08(obj, index, value2, value3);
            ++index;
        } while ((unsigned int)index < (unsigned int)value4);
    }
    return;
}
