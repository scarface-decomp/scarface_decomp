// bin: xb
// va: 0x001C4A20
// what: Restarts the animation from its start or end value, depending on the flag, and marks it as running.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04();
};

extern "C" void __fastcall sub_001C4A20(char* value, int unused, int value2)
{
    float f;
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
    return;
}
