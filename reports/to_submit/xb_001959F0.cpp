// bin: xb
// va: 0x001959F0
// what: HUD manager: passes the update time to every HUD element, and to the second list of elements when enabled; returns 4.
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
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20(int);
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
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20(int);
};

extern "C" void __cdecl sub_002A9290(...);

extern "C" int __fastcall sub_001959F0(char* value, int unused, int value2, int unused2)
{
    int ptr;
    int value4;
    int index2;
    int ptr2;
    sub_002A9290((unsigned int)6);
    int value3 = (*(int*)((char*)(int)value + 0x1c) - *(int*)((char*)(int)value + 0x18)) >> 2;
    int index = 0;
    if (value3 > 0) {
        do {
            ptr = *(int*)((char*)*(int*)((char*)(int)value + 0x18) + index * 4);
            if (ptr != 0) {
                ((VObject*)ptr)->Unk_20(value2);
            }
            ++index;
        } while (index < value3);
    }
    if ((*(unsigned char*)((char*)(int)value + 0x58) & 1) != 0) {
        value4 = (*(int*)((char*)(int)value + 0xc) - *(int*)((char*)(int)value + 8)) >> 2;
        index2 = 0;
        if (value4 > 0) {
            do {
                ptr2 = *(int*)((char*)*(int*)((char*)(int)value + 8) + index2 * 4);
                if (ptr2 != 0) {
                    ((VObject2*)ptr2)->Unk_20(value2);
                }
                ++index2;
            } while (index2 < value4);
        }
    }
    sub_002A9290();
    return 4;
}
