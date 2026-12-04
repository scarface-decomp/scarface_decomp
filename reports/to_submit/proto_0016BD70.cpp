// bin: proto
// va: 0x0016BD70
// what: Counts down the timers of up to eight hit markers on the HUD, hiding each when it runs out, and updates whether any are still shown.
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
    virtual int Unk_12(int);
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
    virtual int Unk_12(int);
};

extern "C" void __fastcall sub_0016BD70(char* value, int unused, int obj)
{
    unsigned char flag;
    int cursor;
    int count;
    int ptr;
    int value2;
    float f;
    float f2;
    unsigned char flag2;
    unsigned char flag3;
    if ((*(unsigned char*)((char*)(int)value + 0x3c) & 1) != 0) {
        flag = 0;
        cursor = (int)value + 72;
        count = 8;
        do {
            ptr = *(int*)cursor;
            if (ptr != 0) {
                value2 = ((VObject*)ptr)->Unk_12(0);
                f = *(float*)((char*)cursor - 4);
                ptr = obj;
                f2 = f - *(float*)((char*)ptr + 8);
                *(float*)((char*)cursor - 4) = f2;
                if ((float)0 >= f2) {
                    *(float*)((char*)cursor - 4) = (float)0;
                } else {
                    value2 = ((VObject2*)*(int*)cursor)->Unk_12(1);
                    flag = 1;
                }
            }
            cursor += 8;
            --count;
        } while (count != 0);
        flag2 = *(unsigned char*)((char*)(int)value + 0x3c);
        flag3 = *(unsigned char*)((char*)(int)value + 0x3c);
        *(unsigned char*)&value2 = (unsigned char)((unsigned char)(flag2 ^ flag) & 1);
        *(unsigned char*)((char*)(int)value + 0x3c) = (unsigned char)(flag3 ^ (unsigned char)value2);
    }
    return;
}
