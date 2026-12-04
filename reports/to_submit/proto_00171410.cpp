// bin: proto
// va: 0x00171410
// what: Hides a linked display item and sets a flag when a global value reaches the stored limit, otherwise shows it and clears the flag.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};

struct C_000d8fa0 { int sub_000D8FA0(unsigned int, unsigned int); };
struct C_000d8fc0 { double sub_000D8FC0(); };

extern "C" void __fastcall sub_00171410(char* value, int unused)
{
    double f = (double)((C_000d8fc0*)(int)((C_000d8fa0*)(int)value)->sub_000D8FA0((unsigned int)65, (unsigned int)0))->sub_000D8FC0();
    int ptr = *(int*)((char*)(int)value + 0x78);
    if (f >= *(float*)((char*)(int)value + 0x80)) {
        *(unsigned char*)((char*)(int)value + 0x7c) = 1;
        ((VObject*)ptr)->Unk_02(0);
        return;
    }
    *(unsigned char*)((char*)(int)value + 0x7c) = 0;
    ((VObject2*)ptr)->Unk_02(1);
    return;
}
