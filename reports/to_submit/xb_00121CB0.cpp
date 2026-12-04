// bin: xb
// va: 0x00121CB0
// what: AI condition cache: checks the inner condition at most once per frame and returns the stored answer.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04();
};

extern "C" int DAT_004879E8;

extern "C" bool __fastcall sub_00121CB0(char* value, int unused)
{
    int ptr = DAT_004879E8;
    int value2 = *(int*)((char*)ptr + 0x2c);
    if (value2 != *(int*)((char*)(int)value + 0xc)) {
        ptr = ((VObject*)*(int*)((char*)(int)value + 8))->Unk_04();
        *(unsigned char*)((char*)(int)value + 0x10) = (unsigned char)ptr;
        *(int*)((char*)(int)value + 0xc) = value2;
    }
    return *(bool*)((char*)(int)value + 0x10);
}
