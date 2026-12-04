// bin: proto
// va: 0x002064C0
// what: Copies the given text into the object's own buffer, growing the buffer when it is too small, then refreshes the object.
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
    virtual int Unk_0E();
};

extern "C" int __cdecl sub_00025120(...);
extern "C" void __cdecl sub_00025160(...);
extern "C" int __cdecl sub_00206FE0(...);
extern "C" void __cdecl sub_00207000(...);

extern "C" void __fastcall sub_002064C0(char* value, int unused, int value2)
{
    int value4;
    int value5;
    int value8;
    int value3 = (int)sub_00206FE0((unsigned int)value2);
    unsigned char flag = (unsigned char)(*(unsigned char*)((char*)(int)value + 0x53) & 2);
    do {
        value8 = 0;
        if (flag != 0) {
            value4 = *(int*)((char*)(int)value + 0x4c);
            if (value4 != 0) {
                if ((int)sub_00206FE0((unsigned int)value4) > value3) {
                    break;
                }
                sub_00025160((unsigned int)*(int*)((char*)(int)value + 0x4c));
                value5 = (int)sub_00025120((unsigned int)(value3 + value3 + 2));
                value8 = 1;
            }
        }
        if (value8 == 0) {
            value5 = (int)sub_00025120((unsigned int)(value3 + value3 + 2));
        }
        *(int*)((char*)(int)value + 0x4c) = value5;
    } while (0);
    unsigned char flag2 = *(unsigned char*)((char*)(int)value + 0x53);
    int value6 = *(int*)((char*)(int)value + 0x4c);
    unsigned char flag3 = (unsigned char)(flag2 | 2);
    int value7 = value3 + 1;
    *(unsigned char*)((char*)(int)value + 0x53) = flag3;
    sub_00207000((unsigned int)value2, (unsigned int)value6, (unsigned int)value7);
    ((VObject*)(int)value)->Unk_0E();
    return;
}
