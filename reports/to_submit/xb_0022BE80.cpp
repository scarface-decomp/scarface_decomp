// bin: xb
// va: 0x0022BE80
// what: Calls a second handler with the given value on each member of the object's list that is not marked inactive, walking backwards.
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
    virtual void Unk_09(int);
};

extern "C" void __stdcall sub_0022BE80(int value, int obj, int unused)
{
    int ptr;
    int value2;
    int ptr2;
    int count = *(short*)((char*)obj + 0x38);
    if (count != 0) {
        do {
            ptr = *(int*)((char*)obj + 0x30);
            --count;
            value2 = (short)count;
            ptr2 = *(int*)((char*)ptr + value2 * 4);
            if ((*(unsigned char*)((char*)ptr2 + 0x1e) & 1) == 0) {
                ((VObject*)ptr2)->Unk_09(value);
                value2 = *(short*)((char*)obj + 0x38);
                if (count >= value2) {
                    count = value2;
                }
            }
        } while (count != 0);
    }
    return;
}
