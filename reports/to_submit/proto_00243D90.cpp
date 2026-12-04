// bin: proto
// va: 0x00243D90
// what: Combines a channel's values at two times into one result, going through the last key when the first time is later than the second.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05(int, int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual int Unk_05(int, int);
};
struct VObject3 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05(int, int);
};
struct VObject4 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05(float, int);
};

extern "C" int __cdecl sub_0023FC10(...);
struct C_0023ff20 { int sub_0023FF20(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00243D90(char* value, int unused, float x, float x2, int obj)
{
    int v_l64[4];
    int v_l80[4];
    int v_l48[4];
    int v_l32[4];
    int v_l16[4];
    ((VObject*)(int)value)->Unk_05(*(int*)&x, (int)&v_l64);
    ((VObject2*)(int)value)->Unk_05(*(int*)&x2, (int)&v_l80);
    if (x <= x2) {
        ((C_0023ff20*)obj)->sub_0023FF20((unsigned int)(int)&v_l80, (unsigned int)(int)&v_l64);
        return;
    }
    ((VObject3*)(int)value)->Unk_05(0, (int)&v_l48);
    int value2 = *(int*)((char*)(int)value + 0x10);
    int value3 = (int)&v_l32;
    *(int*)&x = *(short*)((char*)*(int*)((char*)(int)value + 0x14) + value2 * 2 - 2);
    ((VObject4*)(int)value)->Unk_05((float)*(int*)&x, value3);
    ((C_0023ff20*)(int)&v_l16)->sub_0023FF20((unsigned int)(int)&v_l80, (unsigned int)(int)&v_l48);
    ((C_0023ff20*)obj)->sub_0023FF20((unsigned int)(int)&v_l32, (unsigned int)(int)&v_l64);
    sub_0023FC10((unsigned int)obj, (unsigned int)obj, (unsigned int)(int)&v_l16);
    return;
}
