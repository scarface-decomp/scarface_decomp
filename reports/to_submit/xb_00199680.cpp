// bin: xb
// va: 0x00199680
// what: Heat meter HUD: compares the current level with a threshold and switches the warning display on or off.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual double Unk_03();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};
struct VObject3 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};

extern "C" void __fastcall sub_00199680(char* value, int unused)
{
    double f = ((VObject*)*(int*)((char*)(int)value + 0x68))->Unk_03();
    int ptr = *(int*)((char*)(int)value + 0x9c);
    if (f >= *(float*)((char*)(int)value + 0xa4)) {
        *(unsigned char*)((char*)(int)value + 0xa0) = 1;
        ((VObject2*)ptr)->Unk_02(0);
        return;
    }
    *(unsigned char*)((char*)(int)value + 0xa0) = 0;
    ((VObject3*)ptr)->Unk_02(1);
    return;
}
