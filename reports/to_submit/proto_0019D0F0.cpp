// bin: proto
// va: 0x0019D0F0
// what: Resets the trace-fire object: clears its counters, releases its sound and stored data, and removes it from a global list.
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
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C(int);
};

extern "C" int DAT_00462F6C;
extern "C" void __cdecl sub_00012600(...);
extern "C" void __cdecl sub_00041790(...);
struct C_0019cdf0 { void sub_0019CDF0(); };

extern "C" void __fastcall sub_0019D0F0(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0xa4);
    *(int*)((char*)(int)value + 0xb0) = 0;
    *(unsigned short*)((char*)(int)value + 0x104) = 0;
    if (value2 != 0) {
        sub_00012600((unsigned int)value2, (unsigned int)0);
    }
    if ((unsigned int)*(int*)((char*)(int)value + 0xa8) > 0) {
        ((VObject*)(int)value)->Unk_12(0);
        sub_00041790((unsigned int)*(int*)((char*)(int)value + 0xa0), (unsigned int)*(int*)((char*)(int)value + 0xa8));
    }
    ((VObject2*)*(int*)((char*)DAT_00462F6C + 0x20))->Unk_1C((int)value);
    ((C_0019cdf0*)(int)value)->sub_0019CDF0();
    return;
}
