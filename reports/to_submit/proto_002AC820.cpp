// bin: proto
// va: 0x002AC820
// what: Notifies its linked owner when that owner is of type 3, then sets its own state to 4.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03(int);
};

extern "C" int __fastcall sub_002AC820(char* value, int unused)
{
    int ptr;
    int value2 = *(int*)((char*)(int)value + 0x18);
    if (value2 != 0) {
        ptr = value2 + -12;
        if (ptr != 0) {
            if (*(int*)((char*)ptr + 8) == 3) {
                ((VObject*)ptr)->Unk_03((int)value);
            }
        }
    }
    if (*(int*)((char*)(int)value + 0x2c) != 4) {
        *(int*)((char*)(int)value + 0x2c) = 4;
    }
    return 4;
}
