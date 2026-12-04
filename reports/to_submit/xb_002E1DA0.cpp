// bin: xb
// va: 0x002E1DA0
// what: Notifies the object's linked owner when that owner is in state 3, then sets the object's state to 4 and returns 4.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03(int);
};

extern "C" int __fastcall sub_002E1DA0(char* value, int unused)
{
    int ptr;
    int value2 = *(int*)((char*)(int)value + 0x18);
    if (value2 != 0) {
        ptr = value2 + -8;
        if (ptr != 0) {
            if (*(int*)((char*)ptr + 0xc) == 3) {
                ((VObject*)ptr)->Unk_03((int)value);
            }
        }
    }
    if (*(int*)((char*)(int)value + 0x2c) != 4) {
        *(int*)((char*)(int)value + 0x2c) = 4;
    }
    return 4;
}
