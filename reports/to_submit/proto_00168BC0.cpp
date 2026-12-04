// bin: proto
// va: 0x00168BC0
// what: Updates two linked display items: one with a value from this object and one with the sum of three global counters.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual int Unk_03(int);
};

extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int);
struct C_000d8fb0 { int sub_000D8FB0(); };
struct C_000d9f00 { int sub_000D9F00(); };

extern "C" int __fastcall sub_00168BC0(char* value, int unused)
{
    int value2;
    int ptr;
    int value3;
    int index;
    int ptr2;
    if (*(int*)((char*)(int)value + 0x7c) != 0) {
        value2 = (int)((C_000d9f00*)(int)value)->sub_000D9F00();
        ptr = *(int*)((char*)(int)value + 0x7c);
        ((VObject*)ptr)->Unk_03(value2);
    }
    int result = *(int*)((char*)(int)value + 0x80);
    if (result != 0) {
        value3 = 0;
        index = 0;
        do {
            value3 += (int)((C_000d8fb0*)(int)sub_000D8FA0(75, index))->sub_000D8FB0();
            ++index;
        } while (index < 3);
        ptr2 = *(int*)((char*)(int)value + 0x80);
        result = ((VObject2*)ptr2)->Unk_03(value3);
    }
    return result;
}
